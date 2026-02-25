#include<iostream>
using namespace std;

struct node
{
	node *prev;
	int data;
	node *next;
}*head;


void Insert(int n)
{
  node *temp;
  temp=new node;
  temp->data=n;
  temp->prev=NULL;
  temp->next=NULL;
    if(head==NULL)
    {
    head=temp;
    head->next=temp;
    head->prev=temp;
    }
else
    {
    temp->next=head;
    temp->prev=head->prev;
    head->prev->next=temp;
    head->prev=temp;
    }
}

void Insert_Front(int n)
{
  node *temp=new node;
  temp->data=n;
  temp->prev=NULL;
  temp->next=NULL;
    if(head==NULL)
    {
    Insert(n);
    }
else
{
  temp->prev=head->prev;
  temp->next=head;
  head->prev->next=temp;
  head->prev=temp;
  head=temp;
}
}

void Display()
{
  node *ptr=new node;
  ptr=head;
  if(head!=NULL)
  {
  cout<<" Nodes in List are: ";
  while(ptr->next!=head)
  {
  cout<<ptr->data<<" <--> ";
  ptr=ptr->next;
  }
  cout<<ptr->data;
  }
  else
  cout<<"Empty List: n";
  }

int main()
{
  head=NULL;
  int choice;
  while(1)
{
  cout<<"\nPress 1 for Insert at Endn";
  cout<<"\n Press 2 for Displayn";
  cout<<"\n Press 3 for Insert at Frontn";
  cout<<"\n Press 4 to Exit";
  cout<<" \nEnter you Choice: ";
cin>>choice;
	switch(choice)
{
    case 1:
      Insert(11);
      Insert(22);
      Insert(33);
    break;
    case 2:
       Display();
    break;
    case 3:
      Insert_Front(99);
      Insert_Front(100);
    break;
    case 4:
       exit(0);
    default:
       cout<<"Wrong Choicen";
}
}
return 0;

}
