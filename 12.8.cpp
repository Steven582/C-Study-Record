#include<iostream>
using namespace std;
struct Node{
	int data;
	Node *prev,*next;
};

Node* build(int a[],int n){
	Node *dummy = new Node{0,nullptr};
	Node *tail = dummy;
	for (int i=0;i<n;i++){
		tail->next = new Node{a[i],tail,nullptr};
		tail = tail->next;
	}
	tail->next = dummy;
	dummy->prev = tail;
	return dummy;
}

void remove(Node *dummy,int v){
	Node *p = dummy->next;
	while (p != dummy){
		Node *nextNode = p->next; 
		if (p->data == v){
			p->next->prev = p->prev;
			p->prev->next = p->next;
			delete p;
			p = nextNode;
		}else{
			p = p->next;
		}
	}
}

void print(Node *dummy){
	for(Node *p = dummy->next; p != dummy ; p = p->next) cout<<p->data<<" ";
	cout<<endl;
}


int main()
{
	int a[] = {1,5,7,2,3,5,9,1,3,5};
	int n  =sizeof(a) / sizeof(a[0]);
	
	Node *dummy = build(a,n);  print(dummy);
	remove(dummy,5);  print(dummy);
	
	
	
}
