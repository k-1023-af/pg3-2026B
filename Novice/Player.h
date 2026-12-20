#pragma once
#include "Entity.h"
#include "ICommand.h"
#include "Bullet.h"

class Player : public Entity {
public:
	void Init() override;
	void Update() override;
	void Draw() override;

	void Move(float x, float y);
	void Shoot();
	bool CheckBulletCollision(Entity& target);

private:
	float speed_ = 3.0f;

	static const int kMaxBullets = 10;
	Bullet bullets_[kMaxBullets];
};

//=========================================================================
// SELECT MOVE
//=========================================================================
class MoveCommand : public ICommand {
public:
	MoveCommand(Player* player, float x, float y);
	void Execute() override;

private:
	Player* player_;
	float x_;
	float y_;
};
