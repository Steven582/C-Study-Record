#include<iostream>
using namespace std;
class Intlist{
	struct Node{
		int data;
		Node* next;
		Node(int val) : data(val) , next(nullptr) {}
	};
	
	Node* head;
	public:
		Intlist() : head(nullptr) {}
		~Intlist(){
			Node* cur = head;
			while (cur){
				cur = head->next;
				delete head;
				head = cur;
			}
		}
		
		Intlist(const Intlist& o){
			Node **tail = &head;
			for (Node *p = o.head; p ; p = p->next){
				*tail = new Node(p->data);
				tail = &( (*tail)->next );
				
			}
		}
};
