#include "PLife.h"

PLife::PLife(int x, int y) : Pickable(x, y, "H")
{
	m_mainGameLogic = GameLogic::getGameLogic();
	m_mainCharacter = m_mainGameLogic->getCharacter();
}

PLife::~PLife()
{

}

void PLife::tick(float deltaTime)
{
	if (m_positionX == m_mainCharacter->getPositionX() && m_positionY == m_mainCharacter->getPositionY())
	{
		m_mainCharacter->setHealth((m_mainCharacter->getHealth() + 10));
		if ((m_mainCharacter->getHealth()) > 100) { m_mainCharacter->setHealth(100); }
		m_mainGameLogic->removeActor(*this);
	}
}