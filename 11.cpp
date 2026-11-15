#include<iostream>
using namespace std;
struct Node{
	int data;
	Node *next;
};

Node *reverse(Node *head){
	Node *prev = nullptr;
	
	while (head){
		Node *nxt = head->next;		//记录当前位置 
		head->next = prev;			//反转 
		prev = head;				//prev前移 
		head = nxt;					//head前移 
	}
	return prev;					//新表头 
}


Node *merge(Node *a,Node *b){
	Node dummy{0,nullptr};			//哨兵 
	Node *tail = &dummy;			//尾指针 
	
	while (a != nullptr && b != nullptr){
		if (a->data <= b->data) {tail->next = a; a = a->next;}			//向后进位 
		else {tail->next = b; b = b->next;}
		
		tail = tail->next;
	}
	tail->next = a? a:b;
	return dummy.next;
}


Node* middle(Node *h){
	Node *s = h;
	Node *f = h;
	
	while (f && f->next){
		s = s->next;
		f = f->next->next;
	}
	return s;
	
}
