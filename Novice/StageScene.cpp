#include "StageScene.h"
#include <Novice.h>

StageScene::~StageScene() {
	delete inputManager_;
	delete player_;
}

void StageScene::Init() {
	//textureHandle_ = KamataEngine::TextureManager::Load("./Resources/Stage.png");
	//sprite_ = KamataEngine::Sprite::Create(textureHandle_, {0.0f, 0.0f});
	//
	//inputManager_ = InputManager::GetInstance();
	
	inputManager_ = new InputManager();
	player_ = new Player();
	player_->Init();
	//enemy_.Init();

	//for (auto& bullets : playerBullets_) {
	//	bullets.Init();
	//}
}

void StageScene::Update(char* keys, char* preKeys) {
	if (preKeys[DIK_SPACE] == 0 && keys[DIK_SPACE]) {
		sceneNo = CLEAR;
	}

	inputManager_->UpdateKeyState();
	inputManager_->PlayerInput(player_);

	player_->Update();

	//if (inputManager_->GetPreKeys()[DIK_SPACE] == 0 && inputManager_->GetKeys()[DIK_SPACE]) {
	//	player_.Shoot(playerBullets_, 5);
	//}

	//enemy_.Update();
	//
	//for (auto& bullets : playerBullets_) {
	//	bullets.Update();
	//}

	// Collision
	//if (player_.isAlive_ && enemy_.isAlive_ && player_.CheckCollision(enemy_)) {
	//	player_.isAlive_ = false;
	//	sceneNo = TITLE;
	//}

	//for (auto& bullets : playerBullets_) {
	//	if (bullets.IsActive() && enemy_.isAlive_ && bullets.CheckCollision(enemy_)) {
	//		enemy_.isAlive_ = false;
	//		sceneNo = CLEAR;
	//	}
	//}

}

void StageScene::Draw() {
	// Background Draw
	//KamataEngine::Sprite::PreDraw();
	//sprite_->Draw();
	//KamataEngine::Sprite::PostDraw();
	//
	//// Entity Draw
	player_->Draw();
	//enemy_.Draw();
	//for (auto& bullets : playerBullets_) {
	//	bullets.Draw();
	//}

	Novice::ScreenPrintf(0, 0, "Curernt Scene : Stage");
	Novice::ScreenPrintf(0, 30, "Push Space : Next Scene");

}
