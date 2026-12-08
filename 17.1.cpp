#include<iostream>
using namespace std;
class Intlist{
	struct Node{
		int data;
		Node* next;
		Node(int val) : data(val), next(nullptr){}
	};
	
	Node* head;
	
	public:
		Intlist() : head(nullptr){}
		Intlist(const Intlist& o) : head(nullptr){
			Node **tail = &head;
			for (Node *p = o.head; p ; p = p->next){
				*tail = new Node(p->data);
				tail = &( (*tail) ->next );
			}
		}
		
		~Intlist(){
			while (head){
				Node *cur = head->next;
				delete head;
				head = cur;
			}
		}
		
		Intlist& operator=(const Intlist &o){
			if (this == &o) return *this;
			
			while (head){
				Node *cur = head->next;
				delete head;
				head = cur;
			}
			
			Node **tail = &head;
			for (Node *p = o.head; p ;p = p->next){
				*tail = new Node(p->data);
				tail = &( (*tail)->next );
			}
			return *this;
		}
		
		
		void pushback(int val){
			Node *newNode = new Node(val);
			
			if (head == nullptr){
				head = newNode;
				return;
			}
			
			Node *cur = head;
			while (cur->next) cur = cur->next;
			cur->next = newNode;
		}
		
		void print()const {
			Node *cur = head;
			while (cur) {
				cout<<cur->data<<"->";
				cur = cur->next;
			}
			cout<<"nullptr"<<endl;
		}
};

int main()
{
	Intlist list1;
	list1.pushback(345);
	list1.pushback(986);
	list1.pushback(625);
	list1.print();
	
	Intlist list2;
	list2 = list1;
	
	list2.print();
	
	Intlist list3 = list1;
	list3.print();
}
