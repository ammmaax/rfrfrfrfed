#include "Header.h"
int main()
{
	Transport obj1("audi a5", new ElectricEngine(), new Robot());
	obj1.Print();
	obj1.SetEngine(new CombustionEngine("model1"));
	obj1.Print();
	Transport obj2("Kamaz", new CombustionEngine(), new Human("Ivan", 18));
	obj2.Print();
	Transport obj3("Aidu Q7", new DiselEngine(), new Human("Ivan Zolo", 2004));
	obj3.Print();
}

