#include <iostream>
#include "UEngine.h"
#include "World.h"

#include "Actor.h"
#include "Player.h"
using namespace std;

int main()
{
	//AActor* Actor = new APlayer();
	//Actor->Render();

	UEngine* MyEngine = UEngine::GetInstance();

	//UEngine A;

	MyEngine->GetWorld()->Load("level01.umap");//<-액터를 생성하는 건 여기서 함

	MyEngine->Run();//<-액터 배치도 여기서 하게됨.Render

	delete MyEngine;

	return 0;
}