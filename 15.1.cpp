#include<iostream>
using namespace std;


class Intlist{
	struct Node{
		int data;
		Node* next;
	};
	
	Node *head;
	
	public:
		Intlist() : head(nullptr){}
		
		~Intlist(){
			cout<<"~"<<endl;
			while (head) {
				Node* cur = head->next;
				delete head;
				head = cur;
			}
		}
};

void f(){
	Intlist a;						//构造 
	Intlist *p = new Intlist;		//构造 
	delete p;
}									//a自动析构，p不会 

int main()
{
	f();
}
