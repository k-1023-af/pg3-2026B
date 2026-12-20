#include "Player.h"

void Player::Init() {
	pos_ = {150.0f, 200.0f};
	width_ = height_ = 32.0f;
	isAlive_ = true;

	for (int i = 0; i < kMaxBullets; ++i) {
		bullets_[i].Init();
	}
}

void Player::Update() {
	if (!isAlive_) return;

	for (int i = 0; i < kMaxBullets; ++i) {
		bullets_[i].Update();
	}
}

void Player::Draw() {
	if (!isAlive_) return;

	// draw player
	Novice::DrawBox((int)pos_.x - (int)width_ / 2, (int)pos_.y - (int)height_ / 2, (int)width_, (int)height_, 0.0f, WHITE, kFillModeSolid);

	// Draw bullets
	for (int i = 0; i < kMaxBullets; ++i) {
		bullets_[i].Draw();
	}
}

MoveCommand::MoveCommand(Player* player, float x, float y) 
	:player_(player), x_(x), y_(y) {}
void MoveCommand::Execute() { 
	player_->Move(x_, y_); 
}

void Player::Move(float x, float y) {
	// Normalize diagonal movement
	 float length = sqrtf(x * x + y * y);
	 if (length > 0.0f) {
		x /= length;
		y /= length;
	 }
	
	pos_.x += x * speed_;
	pos_.y += y * speed_;
}

void Player::Shoot() { 
	for (int i = 0; i < kMaxBullets; ++i) {
		if (!bullets_[i].IsActive()) {
			bullets_[i].Activate({pos_.x + width_, pos_.y + height_ / 2.0f}, {10.0f, 0});
			break;
		}
	}
}

bool Player::CheckBulletCollision(Entity& target) { 
	for (int i = 0; i < kMaxBullets; ++i) {
		if (bullets_[i].IsActive() && bullets_[i].CheckCollision(target)) {
			bullets_[i].isAlive_ = false;
			return true;
		}
	}
	return false;
}

