#include<iostream>
using namespace std;
class com{
	static int c;
	
	public:
		com() {c++;}
		~com() {c--;}
		
		static int get () {return c;}			//no this pointer
		
};

int com::c = 0;							//out class define

int main()
{
	com a,b;
	cout<<com::get()<<endl;					//using by classname+::
	
	
	cout<<com::get()<<endl;
	
}
