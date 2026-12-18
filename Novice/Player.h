#pragma once
#include "InputHandler.h"
#include <Novice.h>

struct Vector2 {
	float x;
	float y;
};

class Player {
public:
	void Init();
	void Update();
	void Draw();

	void MoveRight();
	void MoveLeft();
	void MoveUp();
	void MoveDown();

private:
	InputHandler* input_ = nullptr;

	Vector2 size_ = {32.0f, 32.0f};
	Vector2 pos_ = {0.0f, 0.0f};
	float speed_ = 3.0f;
};
