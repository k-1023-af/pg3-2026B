#pragma once
#include "IStageSceneCommand.h"
#include "Selector.h"

class SelectMoveCommand : public IStageSceneCommand {
public:
	SelectMoveCommand(Selector* selector, int x, int y);
	void Exec() override;
	
private:
	Selector* selector_;
	int x_;
	int y_;
};


class SelectUnitCommand  : IStageSceneCommand {
public:
	SelectUnitCommand(Selector* selector);
	void Exec() override;

private:
	Selector* selector_;
};

class UnitMoveCommand : IStageSceneCommand {
public:
	UnitMoveCommand(Unit* unit, int x, int y);
	void Exec() override;

private:
	Unit* unit_;
	int x_;
	int y_;
};

class UnitMoveEndCommand : public IStageSceneCommand {
public:
	UnitMoveEndCommand(Unit* unit, Selector* selector);
	void Exec() override;

private:
	Unit* unit_;
	Selector selector_;

};