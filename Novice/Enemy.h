#pragma once
#include "Entity.h"

class Enemy : public Entity {
public:
	void Init() override;
	void Update() override;
	void Draw() override;

	

};
