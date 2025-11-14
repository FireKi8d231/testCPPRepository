#include <iostream>
#include "clasa.h"

int MyClass::get(void)
{
	return digs;
}

void MyClass::set(int value)
{
	digs = value;
}

void swap(int& a, int& b)
{
	int aux = a;
	a = b;
	b = aux;
}