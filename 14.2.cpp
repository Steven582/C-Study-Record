#include<iostream>
using namespace std;
class Intlist{
	private:
		
		struct Node{
			int data;
			Node* next;
			Node(int val) : data(val) , next(nullptr){}			
		};
		
		Node *head;
		int n;							//n is used to compute,not data
		
	public:
		Intlist() : head(nullptr), n(0) {}
		
		~Intlist() {					//how to use?
			Node *cur = head;
			while (cur){
				Node *temp = cur;
				cur = cur->next;
				delete temp;
			}
		}
		
		void pushback(int val){
			Node *newNode = new Node(val);		//{val,nullptr} ?
			if (head == nullptr){
				head = newNode;
			}else{
				Node *cur = head;
				while (cur->next) cur = cur->next;
				cur->next = newNode;
			}
			n++;
		}
		
		
		void remove(int val){
			if (head == nullptr) return;
			if (head->data == val){
				Node *temp = head;
				head = head->next;
				delete temp;
				n--;
				return;
			}
			
			Node *cur = head;
			while (cur->next && cur->next->data != val) cur = cur->next;
			
			if (cur->next){
				Node *temp = cur->next;
				cur->next = temp->next;
				delete temp;
				n--;
			}
		}
		
		void print() const{
			Node *cur = head;
			while (cur){
				cout<<cur->data<<"->";
				cur = cur->next;
			}
			cout<<"nullptr"<<endl;
		}
		
		int size() const{
			return n;
		}
};


int main()
{
	Intlist list;
	
	list.pushback(12);
	list.pushback(34);
	list.pushback(237);
	list.pushback(378);
	
	list.remove(34);
	
	list.print();
	cout<<list.size();
}
