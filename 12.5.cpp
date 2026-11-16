#include<iostream>
using namespace std;
struct Node{
	int data;
	Node *prev,*next;
};

Node* build(int a[],int n){
	Node *dummy = new Node{0,nullptr,nullptr};
	Node *tail = dummy;
	for (int i=0;i<n;i++){
		tail->next = new Node{a[i],tail,nullptr};
		tail = tail->next;
	}
	tail->next = dummy;
	dummy->prev = tail;
	return dummy;
}

void insertAfter(Node *p,int v){
	Node *q = new Node{v,p,p->next};
	p->next->prev = q;
	p->next = q;
}

void remove(Node *p){
	p->prev->next = p->next;
	p->next->prev = p->prev;
	delete p;
}

void print(Node *dummy){
	for (Node *p = dummy->next; p != dummy; p = p->next) cout<<p->data<<" ";
	cout<<endl;
}

void print_cycle(Node *dummy,int times){
	for (int i = 0; i< times ; i++){
		Node *p = dummy->next;
		for (p ; p != dummy ; p = p->next) cout<<p->data<<" ";
	}
	cout<<endl;
}

int main()
{
	int a[] = {0,1,2,3,4,5,6,7,8,9};
	int n = sizeof(a) / sizeof(a[0]);
	
	Node *dummy = build(a,n);
	print(dummy);
	print_cycle(dummy,3);
	
	insertAfter(dummy,9);
	print(dummy);
	
	remove(dummy->next);
	print(dummy);
	
	
	
	
	
	
	
	
}
