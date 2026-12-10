/*#include<iostream>
using namespace std;
void display();
void insert_front(int x);
	struct node{
	int data;
	node *prev;
	node *next;
};
node *head=NULL, *tail=NULL;;
int main(){	
insert_front(2);
insert_front(3);
insert_front(7);
insert_front(1);
display();
 return 0;
}
void insert_front(int x){
	node *temp=new node;
	temp->data=x;
	temp->next=NULL;
	temp->prev=NULL;
	if(head==NULL)
	head=tail=temp;
	else{
		temp->next=head;
		head->prev=temp;
		head=temp;
	}}
void display(){
	node *temp;
	if(head==NULL)
	cout<<"no data inside";
	else
	{
		temp=head;
		while(temp!=NULL){
			cout<<temp->data<<endl;
			temp=temp->next;
			
		}}}
*/
/*

#include<iostream>
void insert_end(int x);
void display();
void delete_end();
using namespace std;
	struct node{
	int data;
	node *prev;
	node *next;
};
node *head=NULL, *tail=NULL;;
int main(){	
 insert_end(6);
 insert_end(8);
 insert_end(5);
 insert_end(4);
  insert_end(20);
cout<<"wlecome"<<endl;
delete_end();
display();
 return 0;
}
 void insert_end(int x){
	node *temp=new node;
	temp->data=x;
	temp->next=NULL;
	temp->prev=NULL;
	if(head==NULL)
		head=tail=temp;
	else
	{
		tail->next=temp;
		temp->prev=tail;
tail=temp;
}}
void delete_end(){
node*temp;
if(tail==NULL)
cout<<"No data inside\n";
else {
temp=tail;
tail=tail->prev;
tail->next = NULL;
delete temp;
}}
void display(){
	node *temp;
	if(head==NULL)
	cout<<"no data inside";
	else
	{
		temp=head;
		while(temp!=NULL){
			cout<<temp->data<<endl;
			temp=temp->next;
			
		}}}
*/
/*

	#include<iostream>
	using namespace std;
	void insert_end(int x);
 	void insert_left_y(int x, int y);
	void display_forward();
		struct node{
		int data;
		node *prev;
		node *next;
	};
	node *head=NULL, *tail=NULL;;
	int main(){	
	 insert_end(6);
	 insert_end(8);
	 insert_end(5);
	 insert_end(4);
	insert_left_y(10,6);
	display_forward();
	 return 0;
	}
	 void insert_end(int x){
		node *temp=new node;
		temp->data=x;
		temp->next=NULL;
		temp->prev=NULL;
		if(head==NULL)
			head=tail=temp;
		else
		{
			tail->next=temp;
			temp->prev=tail;
	tail=temp;
	}}
	void insert_left_y(int x, int y) {
	node* temp = new node;
	temp->data = x;
	temp->next = NULL;
	temp->prev = NULL;
	if(head==NULL)
	 head = tail = temp;	 
	else if 
	(head->data==y) {
	temp->next = head;
	head->prev = temp;
	head = temp; 
	}
	else 
	{
	node *temp2 = head;
	node *temp3;
	while(temp2->data!=y)	{
	temp3 = temp2;
	temp2 = temp2->next;
	}
	temp->next = temp3->next;
	temp3->next = temp;
	temp->prev = temp3;
	temp2->prev = temp;
}}
	void display_forward(){
	node *temp;
	if(head==NULL)
	cout<<"no data inside";
	else
	{
	temp=head;
	while(temp!=NULL)
	{
	cout<<temp->data<<endl;
	temp=temp->next;	
	}}}
*/

/*

	#include<iostream>
	using namespace std;
	void insert_end(int x);
 void insert_right_y(int x, int y);
	void display_forward();
		struct node{
		int data;
		node *prev;
		node *next;
	};
	node *head=NULL, *tail=NULL;;
	int main(){	
	 insert_end(6);
	 insert_end(8);
	 insert_end(5);
	 insert_end(4);
	insert_right_y(20,5);
	display_forward();
	 return 0;
	}
	 void insert_end(int x){
		node *temp=new node;
		temp->data=x;
		temp->next=NULL;
		temp->prev=NULL;
		if(head==NULL)
			head=tail=temp;
		else
		{
			tail->next=temp;
			temp->prev=tail;
	tail=temp;
	}}	
     void insert_right_y(int x, int y){
	node* temp = new node;
	temp->data=x;
	temp->next = NULL;
	temp->prev = NULL;
	if(head == NULL)
	head = tail = temp;
	else
	if(head->data==y) {
	if(head->next==NULL)
	tail = temp;
	temp->prev = head;
	temp->next = head->next;
	head->next->prev = temp;
	head->next = temp;}
	else
	{
	node *temp2 = head;
	while(temp2->data!=y) {
	temp2 = temp2->next;
	}
	temp->prev = temp2;
	temp->next = temp2->next;
	temp2->next->prev = temp;
	temp2->next = temp;
	} }
	
	void display_forward(){
		node *temp;
		if(head==NULL)
		cout<<"no data inside";
		else
		{
			temp=head;
			while(temp!=NULL){
				cout<<temp->data<<endl;
				temp=temp->next;
				
			}}
		}

*/
