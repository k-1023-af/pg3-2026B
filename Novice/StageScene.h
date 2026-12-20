#pragma once
#include "IScene.h"
#include "InputManager.h"
#include "Player.h"
#include "Enemy.h"

class StageScene : public IScene {
public:

	~StageScene();

	void Init() override;
	void Update() override;
	void Draw() override;

private:
	InputManager* inputManager_ = nullptr;

	//uint32_t textureHandle_;
	//KamataEngine::Sprite* sprite_;

	Player* player_;
	Enemy* enemy_;
};

