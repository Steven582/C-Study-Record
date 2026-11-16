#include<iostream>
using namespace std;

int main()
{
	int a[] = {1,5,7,2,3,5,9,1,3,5};
	int n = sizeof(a) / sizeof(a[0]);
	int v = 5;
	
	int slow = 0;
	
	for (int fast = 0; fast < n; fast++){		//¿ìÂýÖ¸Õë 
		if (a[fast] != v){
			a[slow] = a[fast];
			slow++;
		}
	}
	
	for (int i=0; i<slow ; i++){
		cout<<a[i]<<" ";  
	}
}
