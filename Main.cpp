#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "Bird.hpp"
#include "FlyingCat.hpp"
#include <Windows.h>

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	Animal animal("Лис", 3, 12.5, "Лес");
	Dog dog("Рекс", 5, 24.3, "Дом", "Овчарка", true, "Мяч", 90);
	Cat cat("Мурка", 2, 4.8, "Квартира", "Черная", 9, true, "Веселая");
	Bird bird("Кеша", 1, 0.9, "Дерево", 0.45, true, 120, "Зеленый");
	FlyingCat flyingCat("Скай", 4, 5.2, "Крыша", 1.10, true, 300, "Серебристый", "Белая", 8, true, "Храбрая", 75, 12, true);

	animal.PrintInfo();
	animal.Eat();
	animal.Sleep();
	animal.MakeSound();

	std::cout << "\n";

	dog.PrintInfo();
	dog.Run();
	dog.GuardHouse();
	dog.BringToy();
	dog.WagTail();

	std::cout << "\n";

	cat.PrintInfo();
	cat.Purr();
	cat.CatchMouse();
	cat.IgnoreOwner();
	cat.JumpOnWardrobe();

	std::cout << "\n";

	bird.PrintInfo();
	bird.Fly();
	bird.Sing();
	bird.BuildNest();
	bird.Peck();

	std::cout << "\n";

	flyingCat.ShowFlyingCatInfo();
	flyingCat.StartAirPatrol();
	flyingCat.TrainWings();
	flyingCat.CatchBirdDream();

	std::cout << "\n";
	std::cout << "Доступ к Animal через Bird:\n";
	flyingCat.Bird::PrintInfo();
	flyingCat.Bird::Sleep();

	std::cout << "\n";
	std::cout << "Доступ к Animal через Cat:\n";
	flyingCat.Cat::PrintInfo();
	flyingCat.Cat::Sleep();

	return 0;
}
