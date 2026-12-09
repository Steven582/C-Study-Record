#include "Intlist.h"

int main()
{
	Intlist l1;
	l1.pushback(322);
	l1.pushback(892);
	l1.pushback(108);
	l1.pushback(264);
	
	l1.print();
	std::cout<<l1.size()<<std::endl;
	
	Intlist l2 = l1;
	l2.pushback(1212);
	l2.print();
	std::cout<<l2.size()<<std::endl;
}
