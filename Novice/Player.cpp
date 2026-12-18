#include "Player.h"

void Player::Init() {
	//input_ = InputManager::GetInstance();
	//pos_ = {100.0f, 100.0f};
	//width_ = height_ = 32.0f;
	//isAlive_ = true;

	pos_ = {640.0f, 360.0f};
}

void Player::Update() {
	//if (!isAlive_) return;
	//
	//velocity_ = {0.0f, 0.0f};
	//
	//if (input_->GetKeys()[DIK_W])
	//	velocity_.y = -1.0f;
	//if (input_->GetKeys()[DIK_S])
	//	velocity_.y = 1.0f;
	//if (input_->GetKeys()[DIK_A])
	//	velocity_.x = -1.0f;
	//if (input_->GetKeys()[DIK_D])
	//	velocity_.x = 1.0f;
	//
	//// Normalize diagonal movement
	//float length = sqrtf(velocity_.x * velocity_.x + velocity_.y * velocity_.y);
	//if (length > 0.0f) {
	//	velocity_.x /= length;
	//	velocity_.y /= length;
	//}
	//
	//pos_.x += velocity_.x * speed_;
	//pos_.y += velocity_.y * speed_;

	
}

void Player::Draw() {
	//if (!isAlive_) return;
	//
	//// draw player
	Novice::DrawBox((int)pos_.x - (int)size_.x / 2, (int)pos_.y - (int)size_.y / 2, (int)size_.x, (int)size_.y, 0.0f, WHITE, kFillModeSolid);
}

void Player::MoveRight() { 
	this->pos_.x += this->speed_; 
}

void Player::MoveLeft() { 
	this->pos_.x -= this->speed_; 
}

void Player::MoveUp() { 
	this->pos_.y -= this->speed_; 
}

void Player::MoveDown() { 
	this->pos_.y += this->speed_; 
}

//void Player::Shoot(Bullet* bullets, int bulletCount) { 
//	
//	for (int i = 0; i < bulletCount; ++i) {
//		if (!bullets[i].IsActive()) {
//			bullets[i].Activate({pos_.x + width_, pos_.y + height_ / 2.0f}, {10.0f, 0});
//			break;
//		}
//	}
//}
