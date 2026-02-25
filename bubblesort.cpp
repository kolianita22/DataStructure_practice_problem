#include<iostream>
using namespace std;
int main()
{
    int n,i,j,temp;
    cout<<"\n How many Elemnents to be enter:";
    cin>>n;
    int arr[n];
    cout<<"Enter the element:";
    for(i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    for(i=0;i<n-1;i++)
    {
        for(j=i+1;j<n-i-1;j++)
        {
            if(arr[j]>arr[j+1])
            {
                temp=arr[j+1];
                arr[j+1]=arr[j];
                arr[j]=temp;
                
            }
        }
    }
    cout<<"Sorted Array:";
    for(i=0;i<n;i++)
    {
        cout<<arr[i]<<endl;
    }

}