#include<iostream>
using namespace std;
//测试构造 析构的先后顺序 ！ 

class A{ 
	public:
		A(){
			cout<<"A  ";
		}
		~A(){
			cout<<"~A ";
		}
};

class B{
	public:
		B(){
			cout<<"B ";
		}
		~B(){
			cout<<"~B ";
		}
};


class C{
	A aaa;
	B bbb;
	
	public:
		C(){
			cout<<"C ";
		}
		~C(){
			cout<<"~C ";
		}
};


int main()
{
	C ccc;
}

