#include "Actor.h"
#include <iostream>

using namespace std;

AActor::AActor()
{
	X = 0;
	Y = 0;
}

AActor::~AActor()
{

}

int AActor::Move(int x, int y)
{
	X = x;
	Y = y;
	cout << "Move: " << X << " " << Y;
	return X, Y;
}

void AActor::Attack()
{
	cout << "Attack" << endl;
}

void AActor::Die()
{
	cout << "Die" << endl;
}

int AActor::GetX()
{
	return X;
}

void AActor::SetX(int InX)
{
	if (InX < 0)
	{
		return;
	}

	X = InX;
}

int AActor::GetY()
{
	return Y;
}

void AActor::SetY(int InY)
{

}
