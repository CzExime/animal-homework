#ifndef _DOG_HPP_
#define _DOG_HPP_

#include "Animal.hpp"

class Dog : public Animal
{
public:
	Dog(std::string name, int age, double weight, std::string habitat, std::string breed, bool hasOwner, std::string favoriteToy, int energy);

	void SetBreed(std::string breed);
	void SetHasOwner(bool hasOwner);
	void SetFavoriteToy(std::string favoriteToy);
	void SetEnergy(int energy);

	std::string GetBreed() const;
	bool GetHasOwner() const;
	std::string GetFavoriteToy() const;
	int GetEnergy() const;

	void Run() const;
	void GuardHouse() const;
	void BringToy() const;
	void WagTail() const;

private:
	std::string breed{};
	bool hasOwner = false;
	std::string favoriteToy{};
	int energy = 0;
};

#endif // !_DOG_HPP_
