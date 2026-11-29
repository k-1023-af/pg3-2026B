#include "TitleScene.h"

void TitleScene::Init() { 
	textureHandle_ = KamataEngine::TextureManager::Load("./Resources/Title.png");
	sprite_ = KamataEngine::Sprite::Create(textureHandle_, {0.0f, 0.0f});

	inputManager_ = InputManager::GetInstance();
}

void TitleScene::Update() {
	if (inputManager_->GetPreKeys()[DIK_SPACE] == 0 && inputManager_->GetKeys()[DIK_SPACE]) {
		sceneNo = STAGE;
	}
}

void TitleScene::Draw() {
	// draw title 
	KamataEngine::Sprite::PreDraw();
	sprite_->Draw();
	KamataEngine::Sprite::PostDraw();
}
