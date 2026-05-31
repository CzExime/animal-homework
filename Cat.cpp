#include "Cat.hpp"

Cat::Cat(std::string name, int age, double weight, std::string habitat, std::string color, int livesLeft, bool likesHeight, std::string mood)
	: Animal(name, age, weight, habitat)
{
	SetColor(color);
	SetLivesLeft(livesLeft);
	SetLikesHeight(likesHeight);
	SetMood(mood);
}

void Cat::SetColor(std::string color)
{
	if (color.size() < 2)
	{
		color = "Серый";
	}

	this->color = color;
}

void Cat::SetLivesLeft(int livesLeft)
{
	if (livesLeft < 0)
	{
		livesLeft = 0;
	}
	if (livesLeft > 9)
	{
		livesLeft = 9;
	}

	this->livesLeft = livesLeft;
}

void Cat::SetLikesHeight(bool likesHeight)
{
	this->likesHeight = likesHeight;
}

void Cat::SetMood(std::string mood)
{
	if (mood.size() < 2)
	{
		mood = "Спокойное";
	}

	this->mood = mood;
}

std::string Cat::GetColor() const
{
	return color;
}

int Cat::GetLivesLeft() const
{
	return livesLeft;
}

bool Cat::GetLikesHeight() const
{
	return likesHeight;
}

std::string Cat::GetMood() const
{
	return mood;
}

void Cat::Purr() const
{
	std::cout << name << " мурлычет." << std::endl;
}

void Cat::CatchMouse() const
{
	std::cout << name << " ловит мышь." << std::endl;
}

void Cat::IgnoreOwner() const
{
	std::cout << name << " игнорирует хозяина." << std::endl;
}

void Cat::JumpOnWardrobe() const
{
	if (likesHeight)
	{
		std::cout << name << " прыгает на шкаф." << std::endl;
	}
	else
	{
		std::cout << name << " остается на полу." << std::endl;
	}
}
