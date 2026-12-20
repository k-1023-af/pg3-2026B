#include "ClearScene.h"
#include <Novice.h>

void ClearScene::Init() {
	//textureHandle_ = KamataEngine::TextureManager::Load("./Resources/Clear.png");
	//sprite_ = KamataEngine::Sprite::Create(textureHandle_, {0.0f, 0.0f});
	//
	//inputManager_ = InputManager::GetInstance();
}

void ClearScene::Update(char* keys, char* preKeys) {
	if (preKeys[DIK_SPACE] == 0 && keys[DIK_SPACE]) {
		sceneNo = TITLE;
	}
}

void ClearScene::Draw() {
	//draw clear scene
	//KamataEngine::Sprite::PreDraw();
	//sprite_->Draw();
	//KamataEngine::Sprite::PostDraw();

	Novice::ScreenPrintf(0, 0, "Curernt Scene : Clear");
	Novice::ScreenPrintf(0, 30, "Push Space : Next Scene");
}
