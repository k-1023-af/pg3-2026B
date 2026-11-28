#include "TitleScene.h"

void TitleScene::Init() { 

}

void TitleScene::Update() {
	if (inputManager_->GetPreKeys()[DIK_SPACE] == 0 && inputManager_->GetKeys()[DIK_SPACE]) {
		sceneNo = STAGE;
	}

}

void TitleScene::Draw() {}
