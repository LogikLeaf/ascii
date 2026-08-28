#pragma once

// ----- Headers -----
#include "Destructible.h"
// -------------------

class Character : public Destructible
{

public:
	// ----- Constructeur/Destructeur -----
	Character(int x, int y);
	~Character();
	// ------------------------------------


	// ----- Méthodes -----
	void tick(float deltaTime);
	// --------------------

	// Getters and setters
	int getHealth() const { return m_health; }
	void setHealth(int health) { m_health = health; }

	int getFuel() const { return m_fuel; }
	void setFuel(int fuel) { m_fuel = fuel; }
	// --------------------

protected:
	// ----- Attributs -----
	int m_health = 100;
	int m_fuel = 100;
	// ---------------------


};

