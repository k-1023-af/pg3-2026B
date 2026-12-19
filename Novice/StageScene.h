#pragma once
#include <list>
#include <vector>
#include "IScene.h"
#include "StageSceneInputHandler.h"
#include "Selector.h"
#include "Unit.h"

class StageScene : public IScene {
public:
	StageScene();
	~StageScene();
	void Init() override;
	void Update() override;
	void Draw() override;

private:
	StageSceneInputHandler* inputHandler_ = nullptr;
	IStageSceneCommand* command_ = nullptr;
	std::list<IStageSceneCommand*> commandHistory_;
	std::list<IStageSceneCommand*>::iterator commandHistoryItr_;

	Selector* selector_;
	std::vector<Unit*> units_;

	//Grid
	static const int kTileSize = 32;
	static const int kGridColumns = 40;
	static const int kGridRows = 24;
};

