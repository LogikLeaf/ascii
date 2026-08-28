#pragma once

#include "GameLogic.h"
#include "Pickable.h"


class PFuel  : public Pickable
{
public:
	// ----- Constructor / Destructor -----
	PFuel(int x, int y);
	~PFuel();
	// ------------------------------------

	// ----- Methods -----
	void tick(float deltaTime);
	// -------------------

private:
	GameLogic* m_mainGameLogic;
	Character* m_mainCharacter;
};

