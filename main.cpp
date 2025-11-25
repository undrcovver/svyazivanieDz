#include <iostream>
#include <string>
using namespace std;


class Animal
{
protected:
	string type;
	int year;
	double weight;
	string food;
public:
	Animal() { year = 0; weight = 0; }
	Animal(string t, int y, double w, string f)
	{
		type = t;
		year = y;
		weight = w;
		food = f;
	}
	void Eat()
	{
		cout << "Eat animal\n";
	}
	void Move()
	{
		cout << "Move animal\n";
	}

	void Print()
	{
		cout << "Type:\t" << type << "Year:\t" << year << "Weight:\t" << weight << "Food:\t" << food << endl;
	}
};



class Elephant : public Animal
{
	string materic;
public:
	Elephant() {}
	Elephant(string t, int y, double w, string f, string m) : Animal(t, y, w, f)
	{
		materic = m;
	}
	void Eat()
	{
		cout << "Eat grass\n";
	}
	void Move()
	{
		cout << "Move walkibg, run\n";
	}
	void Print()
	{
		cout << "Type:\t" << type << "Year:\t" << year << "Weight:\t" << weight << "Food:\t" << food << "Materic:\t" << materic << endl;
	}
};











class Pinguin : public Animal
{
	string materic;
public:
	Pinguin() {}
	Pinguin(string t, int y, double w, string f, string m) : Animal(t, y, w, f)
	{
		materic = m;
	}
	void Eat()
	{
		cout << "Eat fish\n";
	}
	void Move()
	{
		cout << "Move walkibg, run, swiming\n";
	}
	void Print()
	{
		cout << "Type:\t" << type << "Year:\t" << year << "Weight:\t" << weight << "Food:\t" << food << "Materic:\t" << materic << endl;
	}
};





class Shark : public Animal
{
	int BiteForce;
public:
	Shark() {}
	Shark(string t, int y, double w, string f, int bf) : Animal(t, y, w, f)
	{
		BiteForce = bf;
	}
	void Eat()
	{
		cout << "Eat fish\n";
	}
	void Move()
	{
		cout << "Move swiming\n";
	}
	void Print()
	{
		cout << "Type:\t" << type << "Year:\t" << year << "Weight:\t" << weight << "Food:\t" << food << "Bite force:\t" << BiteForce << endl;
	}
};







class Parrot : public Animal
{
	bool speaking;
public:
	Parrot() {}
	Parrot(string t, int y, double w, string f, bool s) : Animal(t, y, w, f)
	{
		speaking = s;
	}
	void Eat()
	{
		cout << "Eat seed\n";
	}
	void Move()
	{
		cout << "Move walking, fly and run\n";
	}
	void Print()
	{
		cout << "Type:\t" << type << "Year:\t" << year << "Weight:\t" << weight << "Food:\t" << food << "Speaking:\t" << speaking << endl;
	}
};

int main()
{
	Animal* animal = nullptr;
	int choice = 0;

	cout << "1. Square Elephant" << endl;
	cout << "2. Square Pinguin" << endl;
	cout << "3. Square Shark" << endl;
	cout << "4. Square Parrot" << endl;
	cout << "Make your choice: ";

	cin >> choice;

	switch (choice)
	{
	case 1:
		animal = new Elephant;
		break;
	case 2:
		animal = new Pinguin;
		break;
	case 3:
		animal = new Shark;
		break;
	case 4:
		animal = new Parrot;
		break;
	}
	animal->Move();
	animal->Eat();
	animal->Print();
}