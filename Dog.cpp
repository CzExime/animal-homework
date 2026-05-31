#include "Dog.hpp"

Dog::Dog(std::string name, int age, double weight, std::string habitat, std::string breed, bool hasOwner, std::string favoriteToy, int energy)
	: Animal(name, age, weight, habitat)
{
	SetBreed(breed);
	SetHasOwner(hasOwner);
	SetFavoriteToy(favoriteToy);
	SetEnergy(energy);
}

void Dog::SetBreed(std::string breed)
{
	if (breed.size() < 2)
	{
		breed = "Дворняга";
	}

	this->breed = breed;
}

void Dog::SetHasOwner(bool hasOwner)
{
	this->hasOwner = hasOwner;
}

void Dog::SetFavoriteToy(std::string favoriteToy)
{
	if (favoriteToy.size() < 2)
	{
		favoriteToy = "Мяч";
	}

	this->favoriteToy = favoriteToy;
}

void Dog::SetEnergy(int energy)
{
	if (energy < 0)
	{
		energy = 0;
	}

	this->energy = energy;
}

std::string Dog::GetBreed() const
{
	return breed;
}

bool Dog::GetHasOwner() const
{
	return hasOwner;
}

std::string Dog::GetFavoriteToy() const
{
	return favoriteToy;
}

int Dog::GetEnergy() const
{
	return energy;
}

void Dog::Run() const
{
	std::cout << name << " быстро бегает." << std::endl;
}

void Dog::GuardHouse() const
{
	std::cout << name << " охраняет дом." << std::endl;
}

void Dog::BringToy() const
{
	std::cout << name << " приносит игрушку: " << favoriteToy << "." << std::endl;
}

void Dog::WagTail() const
{
	std::cout << name << " виляет хвостом. Энергия: " << energy << "." << std::endl;
}
