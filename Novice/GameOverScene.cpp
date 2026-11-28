#include "GameOverScene.h"

void GameOverScene::Init() {

}

void GameOverScene::Update() {
	if (inputManager_->GetPreKeys()[DIK_SPACE] == 0 && inputManager_->GetKeys()[DIK_SPACE]) {
		sceneNo = TITLE;
	}
}

void GameOverScene::Draw() {}
