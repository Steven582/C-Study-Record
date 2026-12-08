#include<iostream>
using namespace std;
class date{
	int y,m,d;
	
	public:
		date(int y_,int m_,int d_) : y(y_), m(m_), d(d_) {}
		
		
		friend ostream& operator<<(ostream &os, const date &t);
		friend istream& operator>>(istream &is, date &s);
};

ostream& operator<<(ostream &os, const date &t){		//redefine "<<"   
	os << t.y <<"-"<< t.m <<"-"<< t.d <<endl;			//os -> cout   date -> 
	return os;
}

istream& operator>>(istream &is, date &s){
	is >> s.y >> s.m >> s.d;
	return is;
}


int main()
{
	date a(2026,12,7);
	cout<<a;
	
	date b(2026,12,8);
	cout<<b;
	
	
}
