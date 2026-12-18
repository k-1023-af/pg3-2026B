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
		return	pos_.x < other.pos_.x + other.width_ && 
				pos_.x + width_ > other.pos_.x && 
				pos_.y < other.pos_.y + other.height_ && 
				pos_.y + height_ > other.pos_.y;
	}
};
