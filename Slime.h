#pragma once
#include "Monster.h"
class IGold;

class MSlime : public AMonster
{
public:
	MSlime();
	~MSlime();

	void Die() override;
	void Attack() override;
	int Move(int x, int y) override;

	IGold DropGold(IGold gold) override;
	
private:
	int X, Y;
};

 