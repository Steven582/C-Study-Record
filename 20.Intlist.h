#ifndef INTLIST_H			//if not define 
#define INTLIST_H			//define

#include<iostream>			//dont write using namespace std;

class Intlist{
	struct Node{
		int data;
		Node* next;
		Node(int val) : data(val), next(nullptr) {}
	};
	
	Node* head;
	int n;
	
	public:
		Intlist();									//just announce
		Intlist(const Intlist& o);
		~Intlist();
		Intlist& operator=(const Intlist& o);
		
		void pushback(int v);
		int size() const { return n;}				//short formula can be written in head file
		void print() ;
};

#endif

