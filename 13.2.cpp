#include "train.h"
int main()
{
	train t1(2,7,12,1);
	train t2(5,8,10,0);
	train t3(4,9,16,1);
	
	t1.load(184);
	t2.load(863);
	t3.load(374);
	
	cout<<"======State======"<<endl;
	t1.print();
	t2.print();
	t3.print();
	
	
	t1.load(452);
	t2.unload(209);
	t3.setactive(false);
	
	
	cout<<"======State======"<<endl;
	t1.print();
	t2.print();
	t3.print();
}
