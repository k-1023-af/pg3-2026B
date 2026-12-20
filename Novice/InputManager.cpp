#include "InputManager.h"
#include <Windows.h>
#include <cstring>
#include <cctype>

//InputManager* InputManager::GetInstance() { /// <-- Singleton Pattern
//	static InputManager instance;
//
//	return &instance;
//}

//void InputManager::Update() {
//	preKeys_ = keys_;
//	//Novice::GetHitKeyStateAll(reinterpret_cast<char*>(keys_.data()));
//	keys_ = KamataEngine::Input::GetInstance()->GetAllKey();
//
//	preMouseNumber_ = mouseNumber_;
//	mouseNumber_ = KamataEngine::Input::GetInstance()->GetAllMouse();
//}
//
//bool InputManager::isPress(GameAction action) { return IsPressedRaw(keys_, action); }
//
//bool InputManager::IsPressMouse(GameAction action) { return IsPressedRawMouse(mouseNumber_, action); }
//
//bool InputManager::IsTrigger(GameAction action) {
//	bool nowKey = IsPressedRaw(keys_, action);
//	bool preKey = IsPressedRaw(preKeys_, action);
//	bool nowMouse = IsPressedRawMouse(mouseNumber_, action);
//	bool preMouse = IsPressedRawMouse(preMouseNumber_, action);
//
//	return nowKey && !preKey || nowMouse && !preMouse;
//}
//
//bool InputManager::IsRelease(GameAction action) { 
//	bool nowKey = IsPressedRaw(keys_, action);
//	bool preKey = IsPressedRaw(preKeys_, action);
//
//	return !nowKey && preKey;
//}
//
//bool InputManager::IsPressedRaw(std::array<BYTE, 256> keys, GameAction action) {
//	switch (action) {
//	// ゲーム
//	case GameAction::kMoveLeft:
//		return keys[DIK_A];
//
//	case GameAction::kMoveRight:
//		return keys[DIK_D];
//		/*
//	case GameAction::kMoveUp:
//		return keys[DIK_W];
//		*/
//	case GameAction::kMoveDown:
//		return keys[DIK_S];
//
//	case GameAction::kAttack:
//		return keys[DIK_SPACE];
//
//	//case GameAction::kJump:
//	//	return keys[DIK_SPACE];
//	//
//	//	/*
//	//case GameAction::kDash:
//	//	return keys[DIK_LSHIFT];
//	//	*/
//	// UI
//	//case GameAction::kUIUp:
//	//	return keys[DIK_UP];
//	//
//	//case GameAction::kUIDown:
//	//	return keys[DIK_DOWN];
//	//
//	//case GameAction::kUIRight:
//	//	return keys[DIK_RIGHT];
//	//
//	//case GameAction::kUILeft:
//	//	return keys[DIK_LEFT];
//
//	default:
//		return false;
//	}
//}

//bool InputManager::IsPressedRawMouse(DIMOUSESTATE2 mouseButton, GameAction action) { 
//	switch (action) {
//		case GameAction::kAttack:
//			return mouseButton.rgbButtons[0] & 0x80;
//
//		default:
//			return false;
//	}
//}

InputManager::InputManager() {}

void InputManager::UpdateKeyState() {
	std::memcpy(preKeys_, keys_, sizeof(keys_));

	for (int i = 0; i < 256; ++i) { //(0x8000 for when key is held down)
		keys_[i] = (GetAsyncKeyState(i) & 0x8000) ? 1 : 0;
	}
}
Entity* InputManager::PlayerInput(Player* player) { 
	if (IsKeyPressed("D")) {
		player->Move(1, 0);
	}
	if (IsKeyPressed("A")) {
		player->Move(-1, 0);
	}
	if (IsKeyPressed("W")) {
		player->Move(0, -1);
	}
	if (IsKeyPressed("S")) {
		player->Move(0, 1);
	}
	//if (IsKeyTriggered("SPACE")) {
	//	//return new SelectUnitCommand(selector);
	//}
	return nullptr;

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
	if (keyName == "CTRL")
		return VK_CONTROL;
	if (keyName == "LCTRL")
		return VK_LCONTROL;
	if (keyName == "RCTRL")
		return VK_RCONTROL;
	if (keyName == "SHIFT")
		return VK_SHIFT;
	if (keyName == "ALT")
		return VK_MENU;
	if (keyName == "SPACE")
		return VK_SPACE;
	if (keyName == "ENTER")
		return VK_RETURN;
	if (keyName == "UP")
		return VK_UP;
	if (keyName == "DOWN")
		return VK_DOWN;
	if (keyName == "LEFT")
		return VK_LEFT;
	if (keyName == "RIGHT")
		return VK_RIGHT;

	return 0;
}
