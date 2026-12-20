#pragma once
#include <memory>	//std::unique_ptr
#include "IScene.h"
//#include "InputManager.h"

class GameManager {
private:
	std::unique_ptr<IScene> sceneArr_[3];

	int currentSceneNo_;
	int prevSceneNo_;

	//InputManager* inputManager_;

public:
	GameManager();
	~GameManager();

	int Run();	//call game loop
};

