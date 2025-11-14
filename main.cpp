#include <iostream>
#include "clasa.h"

int main(void)
{
	MyClass a;
	a.set(2);
	std::cout << a.get() << std::endl;
	return 0;
}