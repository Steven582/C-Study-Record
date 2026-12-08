#include<iostream>
using namespace std;
class Intlist{
	int x;
	int y;
	int z;
	
	public:
		Intlist(int x_, int y_, int z_) : x(x_), y(y_), z(z_) {}
		
		Intlist operator+(const Intlist& o){ return Intlist(x + o.x, y+ o.y, z + o.z); }
		
		Intlist& operator++() { x++; y++; z++; return *this; }
		Intlist operator++(int) { Intlist t = *this; ++(*this); return *this; }
		
		bool operator==(const Intlist& o) { return x == o.x && y == o.y && z == o.z; }
		
		int getx() const { return x; }
		int gety() const { return y; }
		int getz() const { return z; }
		
		void print() const { cout<<x<<"-"<<y<<"-"<<z<<endl; }
};

int main()
{
	Intlist l1(2026,12,8);
	Intlist l2(2026,12,9);
	
	if (l1 == l2) cout<<"same"<<endl;
	
	l1++;
	l1.print();
	
	++l1;
	l1.print();
	
	l1 = l1 + l2;
	l1.print();
	
}



