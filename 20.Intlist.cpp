#include "Intlist.h"

Intlist::Intlist() : head(nullptr), n(0) {}

Intlist::Intlist(const Intlist& o) : head(nullptr), n(o.n) {
	Node **tail = &head;
	for (Node* p = o.head; p ;p = p->next){
		*tail = new Node(p->data);
		tail = &( (*tail)->next );
	}
}

Intlist::~Intlist() {
	Node* cur = head;
	while(cur){
		Node* temp = head;
		head = temp->next;
		delete temp;
	}
}

Intlist& Intlist::operator=(const Intlist& o){				//copy : double pointer
	if (this == &o) return *this;
	
	while(head) {
		Node *temp = head;
		head = temp->next;
		delete temp;
	}
	
	n = o.n;
	
	Node **tail = &head;
	for (Node *p = o.head; p ; p = p->next){
		*tail = new Node(p->data);
		tail = &( (*tail)->next );
	}
	return *this;
}

void Intlist::pushback(int val){
	Node* newNode = new Node(val);
	
	if (head == nullptr){
		head = newNode;
	}else{
		Node* cur = head;
		while (cur->next) cur = cur->next;
		cur->next = newNode;
	}
	n++;
}

void Intlist::print() {
	Node* cur = head;
	while(cur) {
		std::cout<<cur->data<<"->";
		cur = cur->next;
	}
	std::cout<<"nullptr"<<std::endl;
}

