#pragma once
#include "IScene.h"
#include "InputManager.h"

class TitleScene : public IScene {
public:
	~TitleScene();
	void Init() override;
    void Update() override;
    void Draw() override;

private:
	InputManager* inputManager_ = nullptr;

    //uint32_t textureHandle_;
    //KamataEngine::Sprite* sprite_;
};

