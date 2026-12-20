#pragma once
#include "Entity.h"
#include "ICommand.h"
//#include "InputManager.h"
#include "Bullet.h"

class Player : public Entity {
public:
	void Init() override;
	void Update() override;
	void Draw() override;

	void Move(int x, int y);
	void Shoot(Bullet* bullets, int bulletCount);

private:
	//InputManager* input_ = nullptr;

	float speed_ = 3.0f;
};

//=========================================================================
// SELECT MOVE
//=========================================================================
class MoveCommand : public ICommand {
public:
	MoveCommand(Player* player, int x, int y);
	void Execute() override;

private:
	Player* player_;
	int x_;
	int y_;
};
