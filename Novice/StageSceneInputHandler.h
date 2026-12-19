#pragma once
#include "IStageSceneCommand.h"
#include "Selector.h"

class StageSceneInputHandler {

public:
	StageSceneInputHandler();
	
	void UpdateKeyState();

	IStageSceneCommand* SelectorHandleInput(Selector* selector);
	IStageSceneCommand* UnitHandlerInput(Unit* unit);
};
