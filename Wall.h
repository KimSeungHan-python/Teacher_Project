#pragma once
#include "Actor.h"
class AWall : public AActor
{
public:
	AWall(int InX = 0, int InY = 0, char InMesh = 'W');
	virtual ~AWall();

	virtual void BeginPlay() override;

	//override
	virtual void Tick() override;

	virtual void Render() override;


};

