#include<iostream>
using namespace std;
int insert_item(int LA[],int n,int k,int item)
{
   int j=n;
   while(j>=k-1)
   {
      LA[j+1]=LA[j];
      j--;
   }
   LA[k]=item;
   return(n+1);
}
int delete_item(int LA[],int n,int k)
{
   int j,item;
   item=LA[k-1];
   cout<<"\n Item "<<item<<"deleted from"<<k<<"location";
   for(j=k-1;j<n-1;j++)
   {
      LA[j]=LA[j+1];
   }
   return(n-1);
}

int main()
{     
     int  n,LA[n],item,k;

     cout<<"Enter the Number of element to bw enter:";
     cin>>n;
     cout<<"Enter the Element of Array:";
     for(int i=0;i<n;i++)
     {
        cin>>LA[i];
     }
     int choice;
     cout << "1. Insert element\n2. Delete element\n";
     cout << "Choose an operation: ";
     cin >> choice;
 
     if (choice == 1) {
         
         cout << "Enter item to insert: ";
         cin >> item;
         cout << "Enter position to insert: ";
         cin >> k;
         insert_item(LA, n, item, k);
     } else if (choice == 2) {
         
         cout << "Enter position to delete: ";
         cin >>k;
         delete_item(LA ,n, k);
     }
     
    

     cout<<"Array List:";
     for(int i=0;i<n;i++)
     {
        cout<<LA[i]<<endl;
     }

    
}
