#include "PFuel.h"

PFuel::PFuel(int x, int y) : Pickable(x, y, "F")
{
	m_mainGameLogic = GameLogic::getGameLogic();
	m_mainCharacter = m_mainGameLogic->getCharacter();
}

PFuel::~PFuel()
{

}

void PFuel::tick(float deltaTime)
{
	if (m_positionX == m_mainCharacter->getPositionX() && m_positionY == m_mainCharacter->getPositionY())
	{
		m_mainCharacter->setFuel((m_mainCharacter->getFuel() + 100));
		if ((m_mainCharacter->getFuel()) > 100) { m_mainCharacter->setFuel(100); }
		m_mainGameLogic->removeActor(*this);
	}
}