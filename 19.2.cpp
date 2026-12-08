#include<iostream>
using namespace std;
class V{
	int x,y;
	
	public:
		V(int x_, int y_) : x(x_) , y(y_) {}
		
		V operator+(const V& o) const { return V(x + o.x , y + o.y ); }
		
		bool operator==(const V& o) const { return x == o.x && y == o.y ; }
		
		V& operator+=(const V& o) {
			x += o.x;
			y += o.y;
			return *this;
		}
		
		V& operator++() { ++x; ++y; return *this; }
		
		V operator++(int) { V t = *this; ++(*this); return t; }
		
		int getx() const { return x; }
		int gety() const { return y; }
};

int main()
{
	V v1(23,74);
	V v2(1,2);
	
	v2 += v1;
	cout<<v2.getx()<<","<<v2.gety()<<endl;
	
	
	
	/*
	V v3 = v1 + v2;
	cout<<v3.getx()<<","<<v3.gety()<<endl;
	
	v3++;
	cout<<v3.getx()<<","<<v3.gety()<<endl;
	
	++v3;
	cout<<v3.getx()<<","<<v3.gety()<<endl;
	*/
	
	/*
	if (v3 == v2){
		cout<<"true";
	}else{
		cout<<"false";
	}
	*/
	
}
