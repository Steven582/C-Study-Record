#include<iostream>
#include<cstring>
using namespace std;
class Mystring{
	private:
		char *buf;
		int len;
	
	public:
		Mystring() : buf(new char[1]) , len(0) {
			buf[0] = '\0';
		}
		
		Mystring(const char* str){
			len = strlen(str);
			buf = new char[len + 1];
			strcpy(buf , str);
		}
		
		Mystring(const Mystring& o){
			len = o.len;
			buf = new char[len+1];
			strcpy(buf, o.buf);
		}
		
		~Mystring (){
			delete[] buf;
		}
		
		Mystring& operator=(const Mystring &o){
			if (this == &o) return *this;
			
			delete[] buf;
			
			len = o.len;
			buf = new char[len+1];
			strcpy(buf, o.buf);				//copy 
			return *this;
		}
		
		void set(int num,char a){
			if (num >= 0 && num < len){
				buf[num] = a;
			}
		}
		
		void print() const {
			cout<<buf<<endl;
		}
};

int main()
{
	Mystring a("hello");
	a.print();
	
	Mystring b;
	b = a;
	b.print();
	
	
	Mystring c = a;
	c.print(); 
}
