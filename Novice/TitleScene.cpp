#include "TitleScene.h"
#include <Novice.h>

void TitleScene::Init() { 
	//textureHandle_ = KamataEngine::TextureManager::Load("./Resources/Title.png");
	//sprite_ = KamataEngine::Sprite::Create(textureHandle_, {0.0f, 0.0f});
	//
	//inputManager_ = InputManager::GetInstance();
}

void TitleScene::Update(char* keys, char* preKeys) {
	if (preKeys[DIK_SPACE] == 0 && keys[DIK_SPACE]) {
		sceneNo = STAGE;
	}
}

void TitleScene::Draw() {
	// draw title 
	//KamataEngine::Sprite::PreDraw();
	//sprite_->Draw();
	//KamataEngine::Sprite::PostDraw();

	Novice::ScreenPrintf(0, 0, "Curernt Scene : Title");
	Novice::ScreenPrintf(0, 30, "Push Space : Next Scene");
}
