#pragma once

class AActor
{
public:
	AActor();
	~AActor();


	virtual int Move(int x, int y);
	virtual void Attack();
	virtual void Die();

private:

	int X;
	int Y;

public:
	int GetX();
	void SetX(int InX);

	int GetY();
	void SetY(int InY);

	virtual void BeginPlay();
	virtual void Tick();
	virtual void Render();
};

