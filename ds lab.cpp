#include <iostream>
using namespace std;

int q[5], f=-1, r=-1,n=5;

void enqueue(){
int val;
if(r==n-1)
cout <<"queue overflow"<<endl;
else{
	if (f==-1)
	f=0;
	cout<<"insert element in queue"<<endl;
    cin>>val;
    r++;
    q[r]=val;//what is this?
}
}

void dequeue(){
	if(f==-1||f>r){
		cout<<"empty"<<endl;
		return;//????
	}
	else{
	cout<<"deleted element "<<q[f]<<endl;
	f++;	
	}
}

void display(){
	if(f==-1)
	cout<<"empty"<<endl;
	else{
		cout<<"the queue are:"<<endl;
		for(int i=f;i<=r;i++)
			cout<<q[i]<<endl;
			}
			}

//void peek(){
//cout<<"peek value is"<<
//}

int main(){
	int h;
	cout<<"1.insert value"<<endl;
	cout<<"2.deleted value"<<endl;
	cout<<"3.display value"<<endl;
	cout<<"4.exit"<<endl;
	
	do{
	cout<<"inter choice"<<endl;
	cin>>h;	
	switch(h){
		case 1:enqueue();
		break;
		case 2:dequeue();
		break;
		case 3:display();
		break;
		case 4:exit;
		break;
		default:cout<<"invalid value"<<endl;
	
			}	
			
	}
		while(h!=4);	
	
	return 0;
}











