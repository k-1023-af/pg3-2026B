#pragma once

class Selector;

class Unit {
public:
	Unit() = default;
	
	void Init(int idref);
	void Update();
	void Draw();

	void Move(int x, int y);
	void MoveEnd(Selector* selector);

	//==========================================
	//  Getter
	//==========================================
	int GetMapX() const { return mapX_; }
	int GetMapY() const { return mapY_; }
	int GetMapSize() const { return mapSize_; }
	bool IsSelected() const { return isSelected_; }

	//==========================================
	//  Setter
	//==========================================

	void SetSelected(bool selected) { isSelected_ = selected; }

private:
	int mapX_ = 0;
	int mapY_ = 0;
	int mapSize_ = 32;
	int id = 0;

	bool isSelected_ = false;
};
