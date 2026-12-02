#include<iostream>
using namespace std;

class date{
	int x,y,z;
	public:
		//date() : x(2),y(6),z(8){}
		date(int a, int b, int c) : x(a) , y(b) , z(c){}
		//date(int t) : x(t), y(7) , z(3){}
		/*date(int a,int b,int c){
			x = a;
			y = b;
			z = c;
		}*/
		
		void print() const{ cout<<x<<" "<<y<<" "<<z<<endl;}
		
};

int main()
{
	date test(2,7,3);
	test.print();
}
