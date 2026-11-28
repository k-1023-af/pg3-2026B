#include "ClearScene.h"

void ClearScene::Init() {

}

void ClearScene::Update() {
	if (inputManager_->GetPreKeys()[DIK_SPACE] == 0 && inputManager_->GetKeys()[DIK_SPACE]) {
		sceneNo = TITLE;
	}
}

void ClearScene::Draw() {}
