#include<iostream>
using namespace std;
struct Node{
	int data;
	Node *next;
};


Node* Reverse(Node *head){
	Node *cur = head;
	Node *prev = nullptr;
	
	while (cur != nullptr){
		Node *nextTemp = cur->next;		//
		cur->next = prev;				//
		prev = cur;						//
		cur = nextTemp;					//
	}
	return prev;						//
}


Node *Merge(Node *list1,Node *list2){
	Node dummy{0,nullptr};
	Node *tail = &dummy;
	
	while (list1 && list2){
		if (list1->data <= list2->data){
			tail->next = list1;
			list1 = list1->next;
		}else{
			tail->next = list2;
			list2 = list2->next;
		}
		tail = tail->next;
	}
	
	tail->next = list1 ? list1 : list2;
	return dummy.next;
}


bool fast_and_slow(Node *dummy){
	Node *fast = dummy;
	Node *slow = dummy;
	
	while (fast && fast->next){
		fast = fast->next->next;
		slow = slow->next;
		
		if (fast == slow){
			return true;
		}
	}
	return false;
}

Node *build(int a[],int n){
	Node dummy{0,nullptr};
	Node *tail = &dummy;
	for (int i=0;i<n;i++){
		tail->next = new Node{a[i],nullptr};
		tail = tail->next;
	}
	return dummy.next;
}


void print(Node *dummy){
	for (Node *p = dummy; p ; p = p->next){
		cout<<p->data<<" ";
	}
	cout<<endl;
}


int main()
{
	int a[] = {0,1,4,6,9};
	int n = sizeof(a) / sizeof(a[0]);
	
	int b[] = {1,3,7,8};
	int m = sizeof(b) / sizeof(a[0]);
	
	Node *dummy1 = build(a,n); print(dummy1);
	Node *dummy2 = build(b,m); print(dummy2);
	
	Node *dummy = Merge(dummy1,dummy2); print(dummy);

}
