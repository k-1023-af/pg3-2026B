#include "StageScene.h"
//#include <Novice.h>

StageScene::~StageScene() {
	delete inputManager_;
	delete player_;
	delete enemy_;
}

void StageScene::Init() {
	//textureHandle_ = KamataEngine::TextureManager::Load("./Resources/Stage.png");
	//sprite_ = KamataEngine::Sprite::Create(textureHandle_, {0.0f, 0.0f});
	
	inputManager_ = new InputManager();
	inputManager_->UpdateKeyState();
	inputManager_->ConsumeAllKeys();
	player_ = new Player();
	player_->Init();
	enemy_ = new Enemy();
	enemy_->Init();
}

void StageScene::Update() {
	inputManager_->UpdateKeyState();
	inputManager_->PlayerInput(player_);
	if (inputManager_->isReturnKeyTriggered()) {
		sceneNo = CLEAR;
	}

	player_->Update();
	enemy_->Update();

	// Collision
	if (player_->isAlive_ && enemy_->isAlive_ && player_->CheckCollision(*enemy_)) {
		player_->isAlive_ = false;
		sceneNo = TITLE;
	}

	if (enemy_->isAlive_ && player_->CheckBulletCollision(*enemy_)) {
		enemy_->isAlive_ = false;
		sceneNo = CLEAR;
	}
}

void StageScene::Draw() {
	// Background Draw
	//KamataEngine::Sprite::PreDraw();
	//sprite_->Draw();
	//KamataEngine::Sprite::PostDraw();
	

	for (int i = 0; i <= 40; ++i) {
		int posX = i * 32;
		Novice::DrawLine(posX, 0, posX, 24 * 32, 0x444444AA);
	}
	for (int j = 0; j <= 24; ++j) {
		int posY = j * 32;
		Novice::DrawLine(0, posY, 40 * 32, posY, 0x444444AA);
	}


	//// Entity Draw
	player_->Draw();
	enemy_->Draw();

	Novice::ScreenPrintf(0, 0, "Current Scene : STAGE");
	Novice::ScreenPrintf(0, 30, "Push ENTER : Next Scene");
	Novice::ScreenPrintf(0, 60, "Push WASD : MOVE");
	Novice::ScreenPrintf(0, 78, "Push SPACE : SHOOT");
}
