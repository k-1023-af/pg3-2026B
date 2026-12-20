#include "GameManager.h"
#include "IScene.h"
#include "StageScene.h"
#include "TitleScene.h"
#include "ClearScene.h"
//#include <Novice.h>

GameManager::GameManager()
{
	sceneArr_[TITLE] = std::make_unique<TitleScene>();
	sceneArr_[STAGE] = std::make_unique<StageScene>();
	sceneArr_[CLEAR] = std::make_unique<ClearScene>();

	currentSceneNo_ = TITLE;
	prevSceneNo_ = currentSceneNo_;

	sceneArr_[currentSceneNo_]->Init();

	inputManager_ = new InputManager();
}

GameManager::~GameManager() {
}

int GameManager::Run()
{
	inputManager_->UpdateKeyState();
	inputManager_->ConsumeAllKeys();

	while (Novice::ProcessMessage() == 0) {
		Novice::BeginFrame();

		inputManager_->UpdateKeyState();

		prevSceneNo_ = currentSceneNo_;
		currentSceneNo_ = sceneArr_[currentSceneNo_]->GetSceneNo();

		if (prevSceneNo_ != currentSceneNo_) {
			sceneArr_[currentSceneNo_]->Init();
		}

		sceneArr_[currentSceneNo_]->Update();
		sceneArr_[currentSceneNo_]->Draw();

		Novice::EndFrame();

		if (inputManager_->isEscKeyTriggered()) {
			break;
		}
	}
	Novice::Finalize();
	return 0;
}
