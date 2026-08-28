#pragma once

#include "GameLogic.h"
#include "Pickable.h"


class PLife : public Pickable
{
public:
	// ----- Constructor / Destructor -----
	PLife(int x, int y);
	~PLife();
	// ------------------------------------

	// ----- Methods -----
	void tick(float deltaTime);
	// -------------------

private:
	GameLogic* m_mainGameLogic;
	Character* m_mainCharacter;
};

