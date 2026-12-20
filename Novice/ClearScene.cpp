#include "ClearScene.h"
#include <Novice.h>

ClearScene::~ClearScene() { delete inputManager_; }

void ClearScene::Init() {
	textureHandle_ = KamataEngine::TextureManager::Load("./Resources/Clear.png");
	sprite_ = KamataEngine::Sprite::Create(textureHandle_, {0.0f, 0.0f});
	
	inputManager_ = new InputManager();
	inputManager_->UpdateKeyState();
	inputManager_->ConsumeAllKeys();
}

void ClearScene::Update() {
	inputManager_->UpdateKeyState();
	if (inputManager_->isReturnKeyTriggered()) {
		sceneNo = TITLE;
	}
}

void ClearScene::Draw() {
	//draw clear scene
	KamataEngine::Sprite::PreDraw();
	sprite_->Draw();
	KamataEngine::Sprite::PostDraw();

	Novice::ScreenPrintf(0, 0, "Current Scene : CLEAR");
	Novice::ScreenPrintf(0, 30, "Push ENTER : Next Scene");
}
