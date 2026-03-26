#pragma once
#include "Actor.h"
class ADestination : public AActor
{
public:
	ADestination(int InX = 0, int InY = 0, char InMesh = 'G');
	virtual ~ADestination();

	virtual void BeginPlay() override;//필요없을듯

	//override
	virtual void Tick() override;

	virtual void Render() override;
};

