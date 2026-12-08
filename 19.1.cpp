#include<iostream>
using namespace std;
class Date{
	int y,m,d;
	
	public:
		Date(int y_,int m_,int d_) : y(y_),m(m_),d(d_) {}
		
		void print() const{
			cout<<y<<"-"<<m<<"-"<<d<<endl;
		}
		
		Date operator+(int a){
			return Date(y , m , d + a );
		}
};

int main()
{
	Date d1(2026,12,8);
	Date d2(2018,7,23);
	
	Date d3 = d2 + 1;
	d3.print();
}
