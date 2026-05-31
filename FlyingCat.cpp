#include "FlyingCat.hpp"

FlyingCat::FlyingCat(std::string name, int age, double weight, std::string habitat,
	double wingSpan, bool canSing, int maxFlightHeight, std::string featherColor,
	std::string color, int livesLeft, bool likesHeight, std::string mood,
	int magicPower, int successfulFlights, bool likesClouds)
	: Bird(name, age, weight, habitat, wingSpan, canSing, maxFlightHeight, featherColor),
	Cat(name, age, weight, habitat, color, livesLeft, likesHeight, mood)
{
	SetMagicPower(magicPower);
	SetSuccessfulFlights(successfulFlights);
	SetLikesClouds(likesClouds);
}

void FlyingCat::SetMagicPower(int magicPower)
{
	if (magicPower < 0)
	{
		magicPower = 0;
	}

	this->magicPower = magicPower;
}

void FlyingCat::SetSuccessfulFlights(int successfulFlights)
{
	if (successfulFlights < 0)
	{
		successfulFlights = 0;
	}

	this->successfulFlights = successfulFlights;
}

void FlyingCat::SetLikesClouds(bool likesClouds)
{
	this->likesClouds = likesClouds;
}

int FlyingCat::GetMagicPower() const
{
	return magicPower;
}

int FlyingCat::GetSuccessfulFlights() const
{
	return successfulFlights;
}

bool FlyingCat::GetLikesClouds() const
{
	return likesClouds;
}

void FlyingCat::StartAirPatrol() const
{
	std::cout << Bird::GetName() << " начинает воздушное патрулирование." << std::endl;
}

void FlyingCat::TrainWings() const
{
	Bird::Fly();
	std::cout << Bird::GetName() << " тренирует крылья. Магическая сила: " << magicPower << "." << std::endl;
}

void FlyingCat::CatchBirdDream() const
{
	Cat::Purr();
	std::cout << Cat::GetName() << " ловит мечту в небе." << std::endl;
}

void FlyingCat::ShowFlyingCatInfo() const
{
	std::cout << "Информация о FlyingCat:\n";
	std::cout << "Имя: " << Bird::GetName() << "\n";
	std::cout << "Магическая сила: " << magicPower << "\n";
	std::cout << "Удачных полетов: " << successfulFlights << "\n";
	std::cout << "Любит облака: " << (likesClouds ? "да" : "нет") << "\n";
}
