#include "StageScene.h"

StageScene::StageScene() {}

void StageScene::Init() {

	inputHandler_ = new InputHandler();

	// Assign Command
	inputHandler_->AssignMoveRightCommand2PressKeyD();
	inputHandler_->AssignMoveLeftCommand2PressKeyA();
	inputHandler_->AssignMoveUpCommand2PressKeyW();
	inputHandler_->AssignMoveDownCommand2PressKeyS();

	player_ = new Player();
	player_->Init();

	//inputManager_ = InputManager::GetInstance();
	
}

void StageScene::Update() {
	//if (inputManager_->GetPreKeys()[DIK_SPACE] == 0 && inputManager_->GetKeys()[DIK_SPACE]) {
	//	sceneNo = CLEAR;
	//}

	iCommand_ = inputHandler_->HandleInput();

	if (this->iCommand_) {
		iCommand_->Exec(*player_);
	}

	player_->Update();
}

void StageScene::Draw() {
	player_->Draw();
}
