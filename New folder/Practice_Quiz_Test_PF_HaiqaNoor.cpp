#include<iostream>
using namespace std;
int main(){

int users;
int fee;
int revenue=0;
int premium=0;
int n;
cout<<"enter your users:";
cin>>users;

for(int i=1;i<=users;i++){
	cout<<"enter your fee:";
	cin>>fee;
	if(fee>1000){
		premium++;
	}
	revenue=revenue+fee;
}
cout<<"number of premium users:"<<premium<<endl;
cout<<"total revenue:"<<revenue<<endl;
}