#include<iostream>
using namespace std;
class Date{
	private:
		int y,m,d;
		
		bool isleap(int y) const{
			return ( (y % 4 == 0 && y % 100 != 0) || (y % 400 == 0) );
		}
		
		int getmaxday(int y,int m) const{
			if (m == 2) return isleap(y) ? 29 : 28;
			if (m == 4 || m == 6 || m == 9 || m == 11) return 30;
			return 31;
		}
		
	public:
		Date(int y_, int m_, int d_) : y(y_), m(m_), d(d_) {
			
			if (m < 1) m = 1;
			if (m >12) m = 12;
			
			int maxday = getmaxday(y,m);
			if (d < 1) d = 1;
			if (d > maxday) d = maxday;
		}
		
		void print() const {
			cout<<y<<" "<<m<<" "<<d<<endl;
		}
};



int main()
{
	Date d1(2023,2,30);
	Date d2(2024,2,30);
	Date d3(2026,6,31);
	
	d1.print();
	d2.print();
	d3.print();
}
