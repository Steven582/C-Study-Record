#include<iostream>
using namespace std;
class train{
	private:
		int id;
		int start_time;
		int end_time;
		int direction;
		int passengers;
		bool active;
		
	public:
		train(int id = 0,int st = 0, int et = 0, int dir = 1){
			this->id = id;
			this->direction = dir;
			active = true;
			passengers = 0;
			start_time = st;
			end_time = et;
		}
		
		void load(int num){
			passengers += num;
		}
		
		void unload(int num){
			if (num > passengers) num = passengers;
			passengers -= num;
		}
		
		int getpassengers()const{
			return passengers;
		}
		
		void setactive(bool a){
			active = a;
		}
		
		bool isactive()const{
			return active;
		}
		
		void print()const{
			cout<<"Train"<<id<<endl
				<<"|Direction -> "<<(direction == 1 ? "Moscow" : "Irkutsk")
				<<"|Passengers :"<<passengers
				<<"|State :"<<(active ? "Checking" : "Waiting")
				<<endl;
		}
};
