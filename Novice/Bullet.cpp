#include "Bullet.h"

void Bullet::Init() { 
	
	isAlive_ = false; 
	width_ = height_ = radius_ * 2.0f;

	velocity_ = {5.0f, 0.0f};
}

void Bullet::Update() {
	if (!isAlive_) return;

	pos_.x += velocity_.x;
	pos_.y += velocity_.y;

	// Out of screen → deactivate
	if (pos_.x < 0 || pos_.x > 1280 || pos_.y < 0 || pos_.y > 720) {
		isAlive_ = false;
	}
}

void Bullet::Draw() {
	if (!isAlive_) return;
	// Draw bullet (circle or small box) (offset position to spawn in front of player)
	Novice::DrawEllipse((int)pos_.x, (int)pos_.y - 16, (int)radius_, (int)radius_, 0.0f, WHITE, kFillModeSolid);

}

void Bullet::Activate(const KamataEngine::Vector2& startPos, const KamataEngine::Vector2& vel) {
	pos_ = startPos;
	velocity_ = vel;
	isAlive_ = true;
}
