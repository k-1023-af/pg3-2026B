#include "StageScene.h"

void StageScene::Init() {

}

void StageScene::Update() {
	if (inputManager_->GetPreKeys()[DIK_SPACE] == 0 && inputManager_->GetKeys()[DIK_SPACE]) {
		sceneNo = GAMEOVER;
	}

}

void StageScene::Draw() {}
