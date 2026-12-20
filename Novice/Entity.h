#pragma once
#include "KamataEngine.h"
#include <Novice.h>

class Entity { /// is Entity.cpp needed??
public:
	Entity() = default;
	virtual ~Entity() = default;

	virtual void Init() {}
	virtual void Update() {}
	virtual void Draw() {}

	// Common data
	KamataEngine::Vector2 pos_{};
	KamataEngine::Vector2 velocity_{};
	float width_ = 0.0f;
	float height_ = 0.0f;
	bool isAlive_ = false;

	bool CheckCollision(const Entity& other) const {
		return	pos_.x - width_ / 2.0f < other.pos_.x + other.width_ / 2.0f && 
				pos_.x + width_ / 2.0f > other.pos_.x - other.width_ / 2.0f && 
				pos_.y - height_ / 2.0f < other.pos_.y + other.height_ / 2.0f && 
				pos_.y + height_ / 2.0f > other.pos_.y - other.height_ / 2.0f;
	}
};
