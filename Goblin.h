#pragma once
#include "Monster.h"
class IGold;
class MGoblin : public AMonster
{
public:
	MGoblin();
	~MGoblin();

	void Die() override;
	void Attack() override;
	int Move(int x, int y) override;

	IGold DropGold(IGold gold) override;
private:
	int X, Y;
};

