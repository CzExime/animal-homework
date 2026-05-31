#ifndef _CAT_HPP_
#define _CAT_HPP_

#include "Animal.hpp"

class Cat : public Animal
{
public:
	Cat(std::string name, int age, double weight, std::string habitat, std::string color, int livesLeft, bool likesHeight, std::string mood);

	void SetColor(std::string color);
	void SetLivesLeft(int livesLeft);
	void SetLikesHeight(bool likesHeight);
	void SetMood(std::string mood);

	std::string GetColor() const;
	int GetLivesLeft() const;
	bool GetLikesHeight() const;
	std::string GetMood() const;

	void Purr() const;
	void CatchMouse() const;
	void IgnoreOwner() const;
	void JumpOnWardrobe() const;

private:
	std::string color{};
	int livesLeft = 9;
	bool likesHeight = false;
	std::string mood{};
};

#endif // !_CAT_HPP_
