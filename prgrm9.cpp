9. Definee three classes Vehicle, FourWheeler and Car. The class Vehicle is the base class, the class FourWheeler is derived from it and the class Car is derived from the class FourWheeler. Class Vehicle has a method 'Vehicle' that prints 'I am a vehicle', class FourWheeler has a method 'FourWheeler' that prints 'I have four wheels', and class Car has a method 'Car' that prints 'I am a car'. Create objects of different classes to illustarte execution of constructors of different classes.

#include <iostream>
using namespace std;
�
// Base class
class Vehicle
{
public:
	Vehicle()
    {
        cout << "I am a vehicle" << endl;
    }
};
�
// Derived class from Vehicle
class FourWheeler : public Vehicle
{
public:
	FourWheeler()
    {
        cout << "I have four wheels" << endl;
    }
};

// Derived class from FourWheeler
class Car : public FourWheeler
{
public:
	Car()
    {
        cout << "I am a car" << endl;
    }
};
�
int main()
{
    // Creating objects of differentclass Car
      Car C;
�    return 0;
}
