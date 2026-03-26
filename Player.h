#pragma once
#include "Actor.h"

class APlayer : public AActor
{
public:
	APlayer(int InX = 1, int InY = 1, char InMesh = 'P');
	virtual ~APlayer();

	virtual void BeginPlay() override;

	virtual void Tick() override;

	virtual void Render() override;


	//int X;// <- 변수 이름은 부모꺼라 동일하게 못만듬 
	// 그리고 만약에 X,Y로 받는게 아니라 x,y로 APlayer()에서 x = InX하면 
	//__super::Render()했을때 아무것도 안나옴.
};