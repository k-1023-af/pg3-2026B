#pragma once
#include <string>
#include "IStageSceneCommand.h"
#include "Selector.h"

class StageSceneInputHandler {

public:
	StageSceneInputHandler();
	
	void UpdateKeyState();

	IStageSceneCommand* SelectorHandleInput(Selector* selector);
	IStageSceneCommand* UnitHandlerInput(Unit* unit, Selector* selector);

	bool CheckUndoStatus();

private:
	char keys_[256] = {0};
	char preKeys_[256] = {0};

	Selector* selector_;
	Unit* selectedUnit_;

	bool IsKeyPressed(const std::string& keyName) const;
	bool IsKeyTriggered(const std::string& keyName) const;
	int StringToVirtualKey(const std::string& keyName) const;
};
