#include "Selector.h"
#include <Novice.h>

Selector::Selector() 
: mapX_(0), mapY_(0), mapSize_(32), selectMode_(0),
unit_(nullptr), selectUnit_(nullptr) {}

void Selector::Init() {
	mapX_ = 0;
	mapY_ = 0;
	mapSize_ = 32;
	selectMode_ = 0;	// 0 = moving selector, 1 = moving unit
	selectUnit_ = nullptr;
}

void Selector::Update() {

}

void Selector::Draw() { 
	Novice::DrawBox(mapX_, mapY_, mapSize_, mapSize_, 0, RED, kFillModeWireFrame); 
}
void Selector::Move(int x, int y) { 
	mapX_ += x * mapSize_; 
	mapY_ += y * mapSize_;
}

void Selector::SelectUnit() {
	if (!units_) return;
	for (Unit* unit : *units_) {
		if (unit->GetMapX() == mapX_ && unit->GetMapY() == mapY_) {
			selectUnit_ = unit;
			selectUnit_->SetSelected(true);
			selectMode_ = 1; // moving unit
			return;
		}
	}
}