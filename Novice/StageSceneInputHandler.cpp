#include "StageSceneInputHandler.h"
#include "SelectorCommand.h"
#include <Windows.h>
#include <cstring>
#include <cctype>

StageSceneInputHandler::StageSceneInputHandler() {}

void StageSceneInputHandler::UpdateKeyState() { 
	std::memcpy(preKeys_, keys_, sizeof(keys_));

	for (int i = 0; i < 256; ++i) {		//(0x8000 for when key is held down)
		keys_[i] = (GetAsyncKeyState(i) & 0x8000) ? 1 : 0;
	}
}
//=================================================================================
// INPUT COMMANDS
//=================================================================================
IStageSceneCommand* StageSceneInputHandler::SelectorHandleInput(Selector* selector) { 
	if (IsKeyTriggered("D")) {
		return new SelectMoveCommand(selector, 1, 0);
	}
	if (IsKeyTriggered("A")) {
		return new SelectMoveCommand(selector, -1, 0);
	}
	if (IsKeyTriggered("W")) {
		return new SelectMoveCommand(selector, 0, -1);
	}
	if (IsKeyTriggered("S")) {
		return new SelectMoveCommand(selector, 0, 1);
	}
	if (IsKeyTriggered("SPACE")) {
		return new SelectUnitCommand(selector);
	}
	return nullptr;
}

IStageSceneCommand* StageSceneInputHandler::UnitHandlerInput(Unit* unit, Selector* selector) { 
	if (IsKeyTriggered("D")) {
		return new UnitMoveCommand(unit, selector, 1, 0);
	}
	if (IsKeyTriggered("A")) {
		return new UnitMoveCommand(unit, selector, -1, 0);
	}
	if (IsKeyTriggered("W")) {
		return new UnitMoveCommand(unit, selector, 0, -1);
	}
	if (IsKeyTriggered("S")) {
		return new UnitMoveCommand(unit, selector, 0, 1);
	}
	if (IsKeyTriggered("SPACE")) {
		return new UnitMoveEndCommand(unit, selector);
	}
	return nullptr;
}

bool StageSceneInputHandler::CheckUndoStatus() { 
	return /*IsKeyPressed("CTRL") &&*/ IsKeyTriggered("Z"); 
}
//=================================================================================
// STRING FUNCTIONS
//=================================================================================
bool StageSceneInputHandler::IsKeyPressed(const std::string& keyName) const { 
	int vk = StringToVirtualKey(keyName);
	return vk != 0 && keys_[vk] != 0;
}

bool StageSceneInputHandler::IsKeyTriggered(const std::string& keyName) const { 
	int vk = StringToVirtualKey(keyName);
	return vk != 0 && preKeys_[vk] == 0 && keys_[vk] != 0;
}

int StageSceneInputHandler::StringToVirtualKey(const std::string& keyName) const { 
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
	if (keyName == "UP")	return VK_UP;
	if (keyName == "DOWN")	return VK_DOWN;
	if (keyName == "LEFT")	return VK_LEFT;
	if (keyName == "RIGHT") return VK_RIGHT;

	return 0; 
}
