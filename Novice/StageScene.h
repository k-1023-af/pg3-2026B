#pragma once
#include "IScene.h"
#include "Player.h"
#include "ICommand.h"
#include "InputHandler.h"
    //#include "Enemy.h"
//#include "Bullet.h"

class StageScene : public IScene {
public:
	StageScene();
	void Init() override;
	void Update() override;
	void Draw() override;

private:
	//InputManager* inputManager_ = nullptr;

	InputHandler* inputHandler_ = nullptr;
	ICommand* iCommand_ = nullptr;
	Player* player_;

	//uint32_t textureHandle_;
	//KamataEngine::Sprite* sprite_;

	
	//Enemy enemy_;
	//Bullet playerBullets_[5];
};

