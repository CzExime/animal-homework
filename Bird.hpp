#ifndef _BIRD_HPP_
#define _BIRD_HPP_

#include "Animal.hpp"

class Bird : public Animal
{
public:
	Bird(std::string name, int age, double weight, std::string habitat, double wingSpan, bool canSing, int maxFlightHeight, std::string featherColor);

	void SetWingSpan(double wingSpan);
	void SetCanSing(bool canSing);
	void SetMaxFlightHeight(int maxFlightHeight);
	void SetFeatherColor(std::string featherColor);

	double GetWingSpan() const;
	bool GetCanSing() const;
	int GetMaxFlightHeight() const;
	std::string GetFeatherColor() const;

	void Fly() const;
	void Sing() const;
	void BuildNest() const;
	void Peck() const;

private:
	double wingSpan = 0.0;
	bool canSing = false;
	int maxFlightHeight = 0;
	std::string featherColor{};
};

#endif // !_BIRD_HPP_
