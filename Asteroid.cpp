#include "Asteroid.h"


// ----- Constructor / Destructor -----
Asteroid::Asteroid(int x, int y) : Destructible(x, y, 100, "A", 3){ }

Asteroid::~Asteroid()
{
}
// ------------------------------------

void Asteroid::tick(float deltaTime)
{
}
