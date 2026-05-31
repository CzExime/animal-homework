#include "Animal.hpp"

Animal::Animal(std::string name, int age, double weight, std::string habitat)
{
	SetName(name);
	SetAge(age);
	SetWeight(weight);
	SetHabitat(habitat);
}

void Animal::SetName(std::string name)
{
	if (name.size() < 2)
	{
		name = "Безимени";
	}

	this->name = name;
}

void Animal::SetAge(int age)
{
	if (age < 0)
	{
		age = 0;
	}

	this->age = age;
}

void Animal::SetWeight(double weight)
{
	if (weight < 0.0)
	{
		weight = 0.0;
	}

	this->weight = weight;
}

void Animal::SetHabitat(std::string habitat)
{
	if (habitat.size() < 2)
	{
		habitat = "Неизвестно";
	}

	this->habitat = habitat;
}

std::string Animal::GetName() const
{
	return name;
}

int Animal::GetAge() const
{
	return age;
}

double Animal::GetWeight() const
{
	return weight;
}

std::string Animal::GetHabitat() const
{
	return habitat;
}

void Animal::Eat() const
{
	std::cout << name << " ест." << std::endl;
}

void Animal::Sleep() const
{
	std::cout << name << " спит." << std::endl;
}

void Animal::MakeSound() const
{
	std::cout << name << " издает звук." << std::endl;
}

void Animal::PrintInfo() const
{
	std::cout << "Имя: " << name << "\n";
	std::cout << "Возраст: " << age << "\n";
	std::cout << "Вес: " << weight << "\n";
	std::cout << "Среда обитания: " << habitat << "\n";
}
