#pragma once
#include "Unit.h"
#include <vector>

class Selector {
public:
	Selector();

	void Init();
	void Update();
	void Draw();

	void Move(int x, int y);
	void SelectUnit();

	//==========================================
	//  Getter
	//==========================================

	Unit* GetSelectedUnit() const { return selectUnit_; }
	int GetMapX() const { return mapX_; }
	int GetMapY() const { return mapY_; }

	int GetSelectMode() const { return selectMode_; }
	//==========================================
	//  Setter
	//==========================================

	void SetUnits(std::vector<Unit*>* units) { units_ = units; }
	void SetSelectMode(const int& selectMode) { selectMode_ = selectMode; }

private:
	int mapX_;
	int mapY_;
	int mapSize_;

	int selectMode_;

	Unit* unit_;
	Unit* selectUnit_;
	std::vector<Unit*>* units_;
};
