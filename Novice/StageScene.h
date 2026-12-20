#pragma once
#include "IScene.h"
#include "InputManager.h"
#include "Player.h"
//#include "Enemy.h"
//#include "Bullet.h"

class StageScene : public IScene {
public:

	~StageScene();

	void Init() override;
	void Update(char* keys, char* preKeys) override;
	void Draw() override;

private:
	InputManager* inputManager_;

	//uint32_t textureHandle_;
	//KamataEngine::Sprite* sprite_;

	Player* player_;
	//Enemy enemy_;
	//Bullet playerBullets_[5];
};

