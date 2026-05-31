#ifndef _FLYING_CAT_HPP_
#define _FLYING_CAT_HPP_

#include "Bird.hpp"
#include "Cat.hpp"

class FlyingCat : public Bird, public Cat
{
public:
	FlyingCat(std::string name, int age, double weight, std::string habitat,
		double wingSpan, bool canSing, int maxFlightHeight, std::string featherColor,
		std::string color, int livesLeft, bool likesHeight, std::string mood,
		int magicPower, int successfulFlights, bool likesClouds);

	void SetMagicPower(int magicPower);
	void SetSuccessfulFlights(int successfulFlights);
	void SetLikesClouds(bool likesClouds);

	int GetMagicPower() const;
	int GetSuccessfulFlights() const;
	bool GetLikesClouds() const;

	void StartAirPatrol() const;
	void TrainWings() const;
	void CatchBirdDream() const;
	void ShowFlyingCatInfo() const;

private:
	int magicPower = 0;
	int successfulFlights = 0;
	bool likesClouds = false;
};

#endif // !_FLYING_CAT_HPP_
