#pragma once
#include "Actor.h"
class AFloor : public AActor
{
public:
	AFloor(int InX = 0, int InY = 0, char InMesh = 'F');
	virtual ~AFloor();

	virtual void BeginPlay() override;

	virtual void Tick() override;

	virtual void Render() override;
};

