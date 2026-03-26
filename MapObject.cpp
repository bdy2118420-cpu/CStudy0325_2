#include "MapObject.h"

AMapObject::AMapObject(int InX, int InY, char InMesh)
{
	X = InX;
	Y = InY;
	Mesh = InMesh;
}

AMapObject::~AMapObject()
{

}

void AMapObject::BeginPlay()
{
	__super::BeginPlay();

}

void AMapObject::Tick()
{
	__super::Tick();
}

void AMapObject::Render()
{
	__super::Render();
}

void AMapObject::SetX(int i)
{
	X = i;
}

void AMapObject::SetY(int i)
{
	Y = i;
}

void AMapObject::SetBlank()
{
	Mesh = ' ';
}

