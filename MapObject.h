#pragma once
#include "Actor.h"

class AMapObject : public AActor
{
public:
	AMapObject(int InX = 1, int InY = 5, char InMesh = '*');
	virtual ~AMapObject();
	virtual void BeginPlay() override;
	virtual void Tick() override;
	virtual void Render() override;

	virtual void SetX(int i) override;

	virtual void SetY(int i) override;
	virtual void SetBlank() override;

};

