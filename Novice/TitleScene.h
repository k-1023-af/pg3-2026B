#pragma once
#include "IScene.h"

class TitleScene : public IScene {
public:
	void Init() override;
    void Update(char* keys, char* preKeys) override;
    void Draw() override;

private:
    ///InputManager* inputManager_;

    //uint32_t textureHandle_;
    //KamataEngine::Sprite* sprite_;
};

