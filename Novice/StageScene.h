#pragma once
#include "IScene.h"
#include "Player.h"
#include "ICommand.h"
#include "InputHandler.h"

class StageScene : public IScene {
public:
	StageScene();
	void Init() override;
	void Update() override;
	void Draw() override;

private:
	//InputManager* inputManager_ = nullptr;

	InputHandler* inputHandler_ = nullptr;
	ICommand* iCommand_ = nullptr;
	Player* player_;
};

