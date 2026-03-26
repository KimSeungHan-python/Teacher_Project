#include "Destination.h"

ADestination::ADestination(int InX, int InY, char InMesh)
{
	X = InX;
	Y = InY;
	Mesh = InMesh;
}

ADestination::~ADestination()
{

}

void ADestination::BeginPlay()
{

}

void ADestination::Tick()
{

}

void ADestination::Render()
{
	__super::Render();
}
