#pragma once
#include <string>
#include "Entity.h"
#include "Player.h"
#include "Bullet.h"

class InputManager {
public:
	InputManager();

	void UpdateKeyState();
	void ConsumeAllKeys();

	Entity* PlayerInput(Player* player);

	bool isReturnKeyTriggered();
	bool isEscKeyTriggered();

private:
	char keys_[256] = {0};
	char preKeys_[256] = {0};

	bool IsKeyPressed(const std::string& keyName) const;
	bool IsKeyTriggered(const std::string& keyName) const;
	int StringToVirtualKey(const std::string& keyName) const;
};
