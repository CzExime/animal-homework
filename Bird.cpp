#include "Bird.hpp"

Bird::Bird(std::string name, int age, double weight, std::string habitat, double wingSpan, bool canSing, int maxFlightHeight, std::string featherColor)
	: Animal(name, age, weight, habitat)
{
	SetWingSpan(wingSpan);
	SetCanSing(canSing);
	SetMaxFlightHeight(maxFlightHeight);
	SetFeatherColor(featherColor);
}

void Bird::SetWingSpan(double wingSpan)
{
	if (wingSpan < 0.0)
	{
		wingSpan = 0.0;
	}

	this->wingSpan = wingSpan;
}

void Bird::SetCanSing(bool canSing)
{
	this->canSing = canSing;
}

void Bird::SetMaxFlightHeight(int maxFlightHeight)
{
	if (maxFlightHeight < 0)
	{
		maxFlightHeight = 0;
	}

	this->maxFlightHeight = maxFlightHeight;
}

void Bird::SetFeatherColor(std::string featherColor)
{
	if (featherColor.size() < 2)
	{
		featherColor = "Белый";
	}

	this->featherColor = featherColor;
}

double Bird::GetWingSpan() const
{
	return wingSpan;
}

bool Bird::GetCanSing() const
{
	return canSing;
}

int Bird::GetMaxFlightHeight() const
{
	return maxFlightHeight;
}

std::string Bird::GetFeatherColor() const
{
	return featherColor;
}

void Bird::Fly() const
{
	std::cout << name << " летает на высоте " << maxFlightHeight << "." << std::endl;
}

void Bird::Sing() const
{
	if (canSing)
	{
		std::cout << name << " громко поет." << std::endl;
	}
	else
	{
		std::cout << name << " не умеет петь." << std::endl;
	}
}

void Bird::BuildNest() const
{
	std::cout << name << " строит гнездо." << std::endl;
}

void Bird::Peck() const
{
	std::cout << name << " клюет еду." << std::endl;
}
