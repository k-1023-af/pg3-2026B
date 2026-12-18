#include "ClearScene.h"

void ClearScene::Init() {
	textureHandle_ = KamataEngine::TextureManager::Load("./Resources/Clear.png");
	sprite_ = KamataEngine::Sprite::Create(textureHandle_, {0.0f, 0.0f});

	inputManager_ = InputManager::GetInstance();
}

void ClearScene::Update() {
	if (inputManager_->GetPreKeys()[DIK_SPACE] == 0 && inputManager_->GetKeys()[DIK_SPACE]) {
		sceneNo = TITLE;
	}
}

void ClearScene::Draw() {
	//draw clear scene
	KamataEngine::Sprite::PreDraw();
	sprite_->Draw();
	KamataEngine::Sprite::PostDraw();
}
