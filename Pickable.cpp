#include "Pickable.h"



Pickable::Pickable(int x, int y, std::string visualAspect) : Actor(x, y, visualAspect, 10)
{
}

Pickable::~Pickable(){}

void Pickable::tick(float deltaTime)
{

}