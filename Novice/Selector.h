#pragma once
#include "Unit.h"


class Selector {
public:
	Selector();

	void Init();
	void Update();
	void Draw();

	void Move();
	void SelectUnit();

	//==========================================
	//  Getter
	//==========================================



	//==========================================
	//  Setter
	//==========================================


private:
	int mapX_;
	int mapY_;
	int mapSize_;

	int selectMode_;

	Unit* unit_;
	Unit* selectUnit_;
};
