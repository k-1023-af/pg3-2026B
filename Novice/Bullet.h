#pragma once
#include "Entity.h"

class Bullet : public Entity {
public:
	void Init() override;
	void Update() override;
	void Draw() override;

	void Activate(const KamataEngine::Vector2& startPos, const KamataEngine::Vector2& vel);
	bool IsActive() const { return isAlive_; }

private:
	float radius_ = 4.0f;
};
