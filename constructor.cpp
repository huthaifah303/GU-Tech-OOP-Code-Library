#include<iostream>
#include<string>
using namespace std;

class school {
public:
	//A constructor has a name same as the class it has no return type it is used to call attributes automatically when the object if called
	//their are two types of constructors
	string name;
	//parameterized constructor
	school(string n)
	{
	name = n;
	}
	//default constructor
	school()
	{
		name = "GUTECH";
	}
	
};

