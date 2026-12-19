#pragma once
#include "IStageSceneCommand.h"
#include "Selector.h"
//=========================================================================
// SELECT MOVE
//=========================================================================
class SelectMoveCommand : public IStageSceneCommand {
public:
	SelectMoveCommand(Selector* selector, int x, int y);
	void Exec() override;
	void Undo() override;
	
private:
	Selector* selector_;
	int x_;
	int y_;
};
//=========================================================================
// SELECT UNIT
//=========================================================================
class SelectUnitCommand  : public IStageSceneCommand {
public:
	SelectUnitCommand(Selector* selector);
	void Exec() override;
	void Undo() override;

private:
	Selector* selector_;
};
//=========================================================================
// MOVE UNIT
//=========================================================================
class UnitMoveCommand : public IStageSceneCommand {
public:
	UnitMoveCommand(Unit* unit, Selector* selector, int x, int y);
	void Exec() override;
	void Undo() override;

private:
	Unit* unit_;
	Selector* selector_;
	int x_;
	int y_;
};
//=========================================================================
// MOVE UNIT END
//=========================================================================
class UnitMoveEndCommand : public IStageSceneCommand {
public:
	UnitMoveEndCommand(Unit* unit, Selector* selector);
	void Exec() override;
	void Undo() override;

private:
	Unit* unit_;
	Selector* selector_;
};