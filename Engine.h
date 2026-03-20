#pragma once
class UWolrd;

class UEngine
{
public:
	UEngine();
	~UEngine();

	void Initialize();
	void Run();
	void Terminate();

	void Input();
	void Tick();
	void Render();

	UWolrd* World;
	bool bIsRunning;
};

