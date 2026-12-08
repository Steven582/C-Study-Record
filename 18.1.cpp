#include<iostream>
using namespace std;
class date{
	int y,m,d;
	
	public:
		date(int d_) : y(2026) , m(12), d(d_) {}
		
		int getd() const {return d;}
		
		void setday(int c){
			d = c;
		}
};


int main()
{
	const date a(34);
	
	cout<<a.getd();
	a.setday();
}
