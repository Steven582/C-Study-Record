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
		Intlist() : head(nullptr) {}
		~Intlist(){							//
			while (head){
				Node* cur = head->next;
				delete head;
				head = cur;
			}
		}
		
		Intlist(const Intlist& o) : head(nullptr) {			//copy
			Node **tail = &head;			
			for (Node *p = o.head ; p ; p = p->next){
				*tail = new Node(p->data);					//head = new ....
				tail = &( (*tail)->next );					//tail -> new ...
			}
		}
		
		void pushback(int val){
			Node* newNode = new Node(val);
			if (head == nullptr){
				head = newNode;
			}else{
				Node* cur = head;
				while (cur->next) cur = cur->next;
				cur->next = newNode;
			}
		}
		
		void print() const {
			Node* cur = head;
			while (cur) {
				cout<<cur->data<<" "<<cur<<endl;
				cur = cur->next;
			}
			cout<<"nullptr"<<endl;
		}
		
};


int main()
{
	Intlist list1;
	list1.pushback(8 21);
	list1.pushback(123);
	list1.pushback(485);
	list1.pushback(374);
	
	list1.print();
	
	Intlist list2 = list1;
	
	list2.print();
	
}
