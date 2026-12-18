#pragma once
#include "Entity.h"
#include "InputManager.h"
#include "Bullet.h"

class Player : public Entity {
public:
	void Init() override;
	void Update() override;
	void Draw() override;

	void Shoot(Bullet* bullets, int bulletCount);

private:
	InputManager* input_ = nullptr;

	float speed_ = 3.0f;
};
