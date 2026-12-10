#include<iostream>
using namespace std;/*
void fun(int n){
	
	if(n==0)
	
	return ;
	else 
	cout<<n<<"  ";
	return fun(n-1);
	
}
int main(){
	fun(10);
	cout<<"hellow";
	return 0;
	
}
//indirect

void even();
void odd();
int n=1;


void even(){
	if(n<=10)
	cout<<n-1<<"  ";
	n++;
	 odd();
	 return;
}
void odd(){
	if(n<=10)
	cout<<n+1<<"  ";
	n++;
	even();
	return ;
	}
	
	int main(){
	odd();
*/
int fun(int x){

if(x>100)
return x-10;
else 
return fun(fun(x+11));
}
int main(){
	cout<<fun(95);
	return 0;
}








	













