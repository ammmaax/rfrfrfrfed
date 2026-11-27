#pragma once
#include <iostream>
using namespace std;

struct IDriver
{
	virtual void Navigate() = 0;
};
class IEngine
{
public:
	virtual void Move() = 0;
};
class CombustionEngine : public IEngine
{
	string model;
public:
	CombustionEngine(){}
	CombustionEngine(string s) { model = s; }
	virtual void Move()
	{
		cout << model << endl;
	}
};

class DiselEngine: public IEngine
{
	string model;
public:
	DiselEngine() {}
	DiselEngine(string s) { model = s; }
	virtual void Move()
	{
		cout << model << endl;
	}
};

class ElectricEngine : public IEngine
{
	string model;
public:
	ElectricEngine() {}
	ElectricEngine(string s) { model = s; }
	virtual void Move()
	{
		cout << "Electric Engine" << model << endl;
	}
};

class Human : public IDriver 
{
	string name;
	int age;
public:
	Human(string n, int a) : name(n), age(a) {}
	void Navigate()
	{
		cout << "" << endl;
	}
};

class Robot : public IDriver
{
	int id;
public:
	Robot() {}
	Robot(int i) : id(i){}
	void Navigate()
	{
		cout << "Navigate " << id << endl;
	}
};

class Transport
{
	string model;
	IEngine* engine;
	IDriver* driver;
public:
	Transport() {}
	Transport (string mod, IEngine* eng, IDriver* driv)
	{
		model = mod;
		engine = eng;
		driver = driv;
	}
	void SetEngine(IEngine* eng)
	{
		engine = eng;
	}
	void SetDriver(IDriver* driv)
	{
		driver = driv;
	}
	void Print()
	{
		cout << model << endl;
		engine->Move();
		driver->Navigate();
	}
};

