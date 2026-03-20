#pragma once
#include "Item.h"
class IGold : AItem
{
public:
	IGold();
	~IGold();

	int *Price; // 가격 넣어줌
};

