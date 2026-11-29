#include "Enemy.h"

void Enemy::Init() {
	pos_ = {600.0f, 360.0f};
	velocity_ = {0.0f, 3.0f};
	width_ = height_ = 64.0f;
	isAlive_ = true;
}

void Enemy::Update() {
	if (!isAlive_) return;

	pos_.x += velocity_.x;
	pos_.y += velocity_.y;

	// Bounce on screen edges
	if (pos_.y <= 0.0f || pos_.y + height_ >= 720.0f) {
		velocity_.y *= -1.0f;
	}
}

void Enemy::Draw() {
	if (!isAlive_) return;
	// Draw enemy
	Novice::DrawBox((int)pos_.x - (int)width_ / 2, (int)pos_.y - (int)height_ / 2, (int)width_, (int)height_, 0.0f, RED, kFillModeSolid);
}
