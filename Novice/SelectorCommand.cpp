#include "SelectorCommand.h"

//=========================================================================
// SELECT MOVE
//=========================================================================
SelectMoveCommand::SelectMoveCommand(Selector* selector, int x, int y) 
	: selector_(selector), x_(x), y_(y) {}

void SelectMoveCommand::Exec() { 
	if (selector_) {
		selector_->Move(x_, y_);
	}
}
void SelectMoveCommand::Undo() {
	if (selector_) {
		selector_->Move(-x_, -y_);
	}
}
//=========================================================================
// SELECT UNIT
//=========================================================================
SelectUnitCommand::SelectUnitCommand(Selector* selector) 
	: selector_(selector){}

void SelectUnitCommand::Exec() {
	if (selector_) {
		selector_->SelectUnit();
	}
}
void SelectUnitCommand::Undo() {
	if (selector_) {
		Unit* selected = selector_->GetSelectedUnit();
		if (selected) {
			selected->SetSelected(false);
		}
		selector_->SetSelectMode(0);
	}
}
//=========================================================================
// MOVE UNIT
//=========================================================================
UnitMoveCommand::UnitMoveCommand(Unit* unit, Selector* selector, int x, int y) 
	: unit_(unit), selector_(selector), x_(x), y_(y) {}

void UnitMoveCommand::Exec() { 
	if (unit_) {
		unit_->Move(x_, y_);
	}
	if (selector_) {
		selector_->Move(x_, y_);
	}
}
void UnitMoveCommand::Undo() {
	if (unit_) {
		unit_->Move(-x_, -y_);
	}
	if (selector_) {
		selector_->Move(-x_, -y_);
	}
}
//=========================================================================
// MOVE UNIT END
//=========================================================================
UnitMoveEndCommand::UnitMoveEndCommand(Unit* unit, Selector* selector) 
: unit_(unit), selector_(selector) {}

void UnitMoveEndCommand::Exec() { 
	if (unit_ && selector_) {
		unit_->MoveEnd(selector_);
	}
}
void UnitMoveEndCommand::Undo() {
	if (unit_ && selector_) {
		unit_->SetSelected(true);
		selector_->SetSelectMode(1);
	}
}
