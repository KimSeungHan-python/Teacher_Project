#include "Wall.h"

AWall::AWall(int InX, int InY, char InMesh)
{
	X = InX;
	Y = InY;
	Mesh = InMesh;
}

AWall::~AWall()
{

}

void AWall::BeginPlay()
{

}

void AWall::Tick()
{
	//충돌 처리 용
 //따로 충돌 Component로 처리함
 // 따로 큰 박스 컴포넌트 이용하고 캐릭터의 작은 팔,다리 ,몸통 충돌체를 이용함.
}

void AWall::Render()
{
	__super::Render();
}
