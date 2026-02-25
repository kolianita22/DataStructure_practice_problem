#include<iostream>
using namespace std;

 struct node
 {
 	int data;
 	node *next;
 };

 class linked_list
 {
 	node *head;
 	public:
 		linked_list()
 		{
 			head=NULL;
 		}
	void add_node();
	void display();
	void add_node_begining();
	void add_at_pos();
 };
 
 void linked_list::add_node()
 {
 	int n;
 	node *p;
 	node *temp=new node;
 	cout<<"Enter data: \n";
 	cin>>n;
 	temp->data=n;
 	temp->next=NULL;
 if(head==NULL)
 {
 	head=temp;
 	head->next=NULL;
 }
 else
 {
 	p=head;
 	while(p->next!=NULL)
 	{
 		p=p->next;
 	}
	 	p->next=temp;
	 
 }
 }
   //function to display elements
  void linked_list::display()
  	{
  		node *temp;
  		temp=head;
  	cout<<"values in linked list are:\n";
  	cout<<endl;
  	while(temp!=NULL)
  	{
  		cout<<" "<<temp->data<<" -->";
  		temp=temp->next;
	  }
	  cout<<endl;
	  cout<<endl;
	  }
	  
 void linked_list::add_node_begining()
 {
 	int n;
 	node *p;
 	node *temp=new node;
 	cout<<"enter value: ";
 	cin>>n;
 	temp->data=n;
 	temp->next=NULL;
 if(head==NULL)
 {
 	head=temp;
 	head->next=NULL;
 }
 else
 {
 	p=head;
 	temp->next=p;
 	head=temp;
 }
}
 
 void linked_list::add_at_pos()
 {
 	int n, i, pos, counter=0;
 	node *temp=new node;
 	node *p,*ptr;
 	cout<<"enter postion at which to insert: ";
 	cin>>pos;
 	cout<<"enter value: ";
 	cin>>n;
 	temp->data=n;
 	temp->next=NULL;
 	p=head;
 while(p!=NULL)
 {
 	p=p->next;
 	counter ++;
 }
 if(pos==1)
 {
 	if(head==NULL)
 	{
 		head=temp;
 		head->next=NULL;
	 }
	 else
	 {
	 	ptr=head;
	 	head=temp;
	 	head->next=ptr;
	 }
	 
 }else if(pos>1 || pos<=counter)
 {
 	p=head;
  for(i=1; i<pos; i++)
   {
   	ptr=p;
   	p=p->next;
   }
   ptr->next=temp;
   temp->next=p;
 }else
  cout<<"position out of order: \n";
}
 

 int main()
 {
 	linked_list object;
 	while(1){
	 cout<<"enter 1 for add: 2 for display:3 for add-begining";
	 cout<<" 4 for add-pos: 5 for exit: \n";
 	int ch;
 	cin>>ch;
 	
	 switch(ch)
	 {
	 case 1:
 	   object.add_node();
     break;
    case 2:
 	object.display();
 	break;
 	    case 3:
 		object.add_node_begining();
 		break;
 	case 4:
 			object.add_at_pos();
 	break;
 	  case 5:
 		return 0;
 	default:
 		cout<<"wrong choice:\n";
 }
	 }
	 return 0;
  //techindetail.com
 }

