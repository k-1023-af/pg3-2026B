#include "TitleScene.h"
#include <Novice.h>

TitleScene::~TitleScene() { delete inputManager_; }

void TitleScene::Init() { 
	//textureHandle_ = KamataEngine::TextureManager::Load("./Resources/Title.png");
	//sprite_ = KamataEngine::Sprite::Create(textureHandle_, {0.0f, 0.0f});
	inputManager_ = new InputManager();
	inputManager_->UpdateKeyState();
	inputManager_->ConsumeAllKeys();
}

void TitleScene::Update() {
	inputManager_->UpdateKeyState();
	if (inputManager_->isReturnKeyTriggered()) {
		sceneNo = STAGE;
	}
}

void TitleScene::Draw() {
	// draw title 
	//KamataEngine::Sprite::PreDraw();
	//sprite_->Draw();
	//KamataEngine::Sprite::PostDraw();

	Novice::ScreenPrintf(0, 0, "Current Scene : TITLE");
	Novice::ScreenPrintf(0, 30, "Push ENTER : Next Scene");
}
