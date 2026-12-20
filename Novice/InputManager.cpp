#include "InputManager.h"
#include <Windows.h>
#include <cstring>
#include <cctype>

InputManager::InputManager() {}

void InputManager::UpdateKeyState() {
	std::memcpy(preKeys_, keys_, sizeof(keys_));

	for (int i = 0; i < 256; ++i) { //(0x8000 for when key is held down)
		keys_[i] = (GetAsyncKeyState(i) & 0x8000) ? 1 : 0;
	}
}
void InputManager::ConsumeAllKeys() {
	memcpy(preKeys_, keys_, sizeof(keys_)); 
}
Entity* InputManager::PlayerInput(Player* player) { 
	float x = 0.0f;
	float y = 0.0f;

	if (IsKeyPressed("D")) x += 1.0f;
	if (IsKeyPressed("A")) x -= 1.0f;
	if (IsKeyPressed("W")) y -= 1.0f;
	if (IsKeyPressed("S")) y += 1.0f;

	// Only move when there is input
	if (x != 0.0f || y != 0.0f) {
		player->Move(x, y);
	}

	if (IsKeyTriggered("SPACE")) {
		player->Shoot();
	}
	return nullptr;
}

bool InputManager::isReturnKeyTriggered() { 
	return IsKeyTriggered("ENTER"); 
}
bool InputManager::isEscKeyTriggered() { 
	return IsKeyTriggered("ESCAPE"); 
}
//=================================================================================
// STRING FUNCTIONS
//=================================================================================
bool InputManager::IsKeyPressed(const std::string& keyName) const { 
	int vk = StringToVirtualKey(keyName);
	return vk != 0 && keys_[vk] != 0;
}

bool InputManager::IsKeyTriggered(const std::string& keyName) const { 
	int vk = StringToVirtualKey(keyName);
	return vk != 0 && preKeys_[vk] == 0 && keys_[vk] != 0;
}

int InputManager::StringToVirtualKey(const std::string& keyName) const { 
	// Single char keys: A-Z, 0-9
	if (keyName.size() == 1) {
		return std::toupper(static_cast<unsigned char>(keyName[0]));
	}
	// Special keys and Modifiers
	if (keyName == "CTRL")	return VK_CONTROL;
	if (keyName == "LCTRL") return VK_LCONTROL;
	if (keyName == "RCTRL") return VK_RCONTROL;
	if (keyName == "SHIFT") return VK_SHIFT;
	if (keyName == "ALT")	return VK_MENU;
	if (keyName == "SPACE") return VK_SPACE;
	if (keyName == "ENTER") return VK_RETURN;
	if (keyName == "ESCAPE")return VK_ESCAPE;
	if (keyName == "UP")	return VK_UP;
	if (keyName == "DOWN")	return VK_DOWN;
	if (keyName == "LEFT")	return VK_LEFT;
	if (keyName == "RIGHT") return VK_RIGHT;

	return 0;
}
