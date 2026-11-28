#pragma once
#include "IScene.h"

class StageScene : public IScene {
public:
	void Init() override;
	void Update() override;
	void Draw() override;

private:
	InputManager* inputManager_;

	uint32_t textureHandle_;
	KamataEngine::Sprite* sprite_;

	KamataEngine::Vector2 player_ = {5.0f, 5.0f};
	KamataEngine::Vector2 enemy_ = {8.0f, 8.0f};
	float playerBullet_ = 4.0f;
};

