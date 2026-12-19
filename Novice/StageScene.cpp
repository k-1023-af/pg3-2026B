#include "StageScene.h"
#include <Novice.h>

StageScene::StageScene() {}

StageScene::~StageScene() {
	delete inputHandler_;
	delete selector_;
	for (Unit* unit : units_) {
		delete unit;
	}
	for (IStageSceneCommand* undo : commandHistory_) {
		delete undo;
	}
}

void StageScene::Init() {
	inputHandler_ = new StageSceneInputHandler();

	selector_ = new Selector();
	selector_->Init();
	selector_->SetUnits(&units_);
	
	for (int i = 0; i < 3; ++i) {
		Unit* unit = new Unit();
		unit->Init(i);
		// alternatively, manually set positions
		unit->Move(i * 2 + 2, 3);
		units_.push_back(unit);
	}

	commandHistoryItr_ = commandHistory_.end();
}

void StageScene::Update() {
	this->inputHandler_->UpdateKeyState();

	this->command_ = nullptr;

	if (selector_->GetSelectMode() == 0) { //SELECTOR
		this->command_ = inputHandler_->SelectorHandleInput(this->selector_);
	} else if (selector_->GetSelectMode() == 1){ //UNIT
		this->command_ = inputHandler_->UnitHandlerInput(selector_->GetSelectedUnit(), this->selector_);
	}

	if (this->command_) {
		this->command_->Exec();
		if (commandHistory_.empty()) {
			commandHistory_.push_back(this->command_);
			commandHistoryItr_ = commandHistory_.end();
		} else if (commandHistoryItr_ == commandHistory_.end()) {
			commandHistory_.push_back(this->command_);
			commandHistoryItr_ = commandHistory_.end();
		} else {
			*commandHistoryItr_ = this->command_;
			commandHistoryItr_++;
		}
	}

	if (this->inputHandler_->CheckUndoStatus() && selector_->GetSelectMode() == 1) {
		if (commandHistoryItr_ != commandHistory_.begin()) {
			--commandHistoryItr_;
			(*commandHistoryItr_)->Undo();
		}
		return;
	}


	selector_->Update();
	for (Unit* unit : units_) {
		unit->Update();
	}
}

void StageScene::Draw() {

	for (int i = 0; i <= kGridColumns; ++i) {
		int posX = i * kTileSize;
		Novice::DrawLine(posX, 0, posX, kGridRows * kTileSize, 0x444444FF);
	}
	for (int j = 0; j <= kGridRows; ++j) {
		int posY = j * kTileSize;
		Novice::DrawLine(0, posY, kGridColumns * kTileSize, posY, 0x444444FF);
	}

	for (Unit* unit : units_) {
		unit->Draw();
	}
	selector_->Draw();
}

