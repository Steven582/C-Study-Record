#include<iostream>
using namespace std;
class Intlist{
	struct Node{
		int data;
		Node* next;
		Node(int val) : data(val), next(nullptr) {}
	};
	Node* head;
	
	public:
		Intlist() : head(nullptr){}
		~Intlist() {
			while (head){
				Node* cur = head->next;
				delete head;
				head = cur;
			}
		}
		
		Intlist (const Intlist& o){						//copy
			Node **tail = &head;						//double pointer
			for (Node *p = o.head; p ; p= p->next){
				*tail = new Node(p->data);
				tail = &( (*tail)->next );
			}
		}
		
		Intlist operator+(const Intlist& o){
			Intlist res;								//establish a new one
			Node **tail = &( res.head );
			
			for (Node *p = head; p ; p = p->next){		//copy origin
				*tail = new Node(p->data);
				tail = &( (*tail)->next );
			}
			
			for (Node *p = o.head; p ;p = p->next){		//copy o
				*tail = new Node(p->data);
				tail = &( (*tail)-> next );
			}
			
			return res;			//return type of "Intlist"
		}
		
		bool operator==(const Intlist& o){
			Node* cur1 = head;
			Node* cur2 = o.head;
			
			while (cur1 || cur2){
				if (cur1->data != cur2->data) return false;
				
				cur1 = cur1->next;
				cur2 = cur2->next;
			}
			return cur1 == nullptr && cur2 == nullptr;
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
		
		friend ostream& operator<<(ostream& os,const Intlist& o);			//friend
};

ostream& operator<<(ostream& os,const Intlist& o){		//out of class
	Intlist::Node* cur = o.head;
	while (cur){
		os<<cur->data<<"->";
		cur = cur->next;
	}
	os<<"nullptr";					//use "os" now
	return os;
}


int main()
{
	Intlist l1;
	l1.pushback(12);
	l1.pushback(43);
	l1.pushback(79);
	l1.pushback(87);
	
	Intlist l2 = l1;
	cout<<l2<<endl;
	
	if (l2 == l1) cout<<"true"<<endl;
	
	Intlist l3 = l1 + l2;
	cout<<l3<<endl;
	

}
