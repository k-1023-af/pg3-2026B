#include "Unit.h"
#include "Selector.h"
#include <Novice.h>

void Unit::Init(int idref) { 
	id = idref;
	mapX_ = 0;
	mapY_ = 0;
	mapSize_ = 32;
	isSelected_ = false;
}

void Unit::Update() {}

void Unit::Draw() { 
	if (!isSelected_) {
		Novice::DrawBox(mapX_, mapY_, mapSize_, mapSize_, 0, WHITE, kFillModeSolid); 
	} else {
		Novice::DrawBox(mapX_, mapY_, mapSize_, mapSize_, 0, RED, kFillModeSolid); 
	}
}

void Unit::Move(int x, int y) { 
	mapX_ += x * mapSize_;
	mapY_ += y * mapSize_;
}

void Unit::MoveEnd(Selector* selector) { 
	isSelected_ = false; 
	if (selector) {
		selector->SetSelectMode(0);
	}
}
