#ifndef _ANIMAL_HPP_
#define _ANIMAL_HPP_

#include <iostream>
#include <string>

class Animal
{
public:
	Animal(std::string name, int age, double weight, std::string habitat);

	void SetName(std::string name);
	void SetAge(int age);
	void SetWeight(double weight);
	void SetHabitat(std::string habitat);

	std::string GetName() const;
	int GetAge() const;
	double GetWeight() const;
	std::string GetHabitat() const;

	void Eat() const;
	void Sleep() const;
	void MakeSound() const;
	void PrintInfo() const;

protected:
	std::string name{};
	int age = 0;
	double weight = 0.0;
	std::string habitat{};
};

#endif // !_ANIMAL_HPP_
