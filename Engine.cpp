#include "Engine.h"
#include "Wolrd.h"

UEngine::UEngine()
{
	Initialize();
}

UEngine::~UEngine()
{
	Terminate();
}

void UEngine::Initialize()
{
	World = new UWolrd;
	bIsRunning = true;

}
void UEngine::Run()
{
	while (bIsRunning);
	{
		Input();
		Tick();
		Render();
	}


}
void UEngine::Terminate()
{
	delete World;
}

void UEngine::Input()
{

}
void UEngine::Tick()
{

}
void UEngine::Render()
{

}

