#include <iostream>
#include "Engine.h"
#include "World.h"

#include "Actor.h"
#include "Player.h"

#include <fstream>

using namespace std;




int main()
{
	GEngine->GetInstance();

	GEngine->GetWorld()->Load("level01.umap");

	GEngine->Run();

	return 0;
}