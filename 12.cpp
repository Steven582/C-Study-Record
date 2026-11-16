#include<iostream>
using namespace std;
struct Node{
	int data;
	Node *prev,*next;
};


Node* build(int a[],int n){
	Node dummy{0,nullptr,nullptr};
	Node *tail = &dummy;
	for (int i=0;i<n;i++){
		tail->next = new Node{a[i],tail,nullptr};
		tail = tail->next;
	}
	if (dummy.next != nullptr) dummy.next->prev = nullptr;
	return dummy.next;
}


void insertAfter(Node *p,int v){					//pÖ®ºó 
	Node *q = new Node{v,p,p->next};
	if (p->next) p->next->prev = q;
	p->next = q;
}

Node* remove(Node *p,Node *head){								//É¾³ýp 
	if (p == nullptr) return head;
	if (p->prev == nullptr){
		head = p->next;
	}else{
		p->prev->next = p->next;
	}
	
	if (p->next) p->next->prev = p->prev;
	delete p;
	return head;
}

void print(Node *head){
	for (Node *p = head; p ;p = p->next) cout<<p->data<<" ";
	cout<<endl;
}

int main()
{
	int a[] = {0,1,2,3,4,5,6,7,8,9};
	int n = sizeof(a) / sizeof(a[0]);
	Node *head = build(a,n);
	print(head);
	
	int m = 9;
	insertAfter(head,m);
	print(head);
	
	Node *head2 = remove(head,head);
	print(head2);
	
	
	
}
