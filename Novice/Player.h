#pragma once
//#include "Entity.h"
#include "InputManager.h"
#include "Bullet.h"

class Player {
public:
	void Init();
	void Update();
	void Draw();

	void MoveRight();
	void MoveLeft();

	//void Shoot(Bullet* bullets, int bulletCount);

private:
	//InputManager* input_ = nullptr;

	//float speed_ = 3.0f;
};
