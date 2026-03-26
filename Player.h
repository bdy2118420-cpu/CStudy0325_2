#pragma once
#include "Actor.h"

class APlayer : public AActor
{
public:
	APlayer(int InX = 2, int InY = 2, char InMesh = 'P');
	virtual ~APlayer();

	virtual void BeginPlay() override;

	virtual void Tick() override;

	virtual void Render() override;
};


