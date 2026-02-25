#include<iostream>
using namespace std;

void selectionSort(int arr[], int size)
 {
    for (int i = 0; i < size - 1; i++)
     {
        int minIdx = i;
        for (int j = i + 1; j < size; j++) 
        {
            if (arr[j] < arr[minIdx]) 
            {
                minIdx = j;
            }
        }
        swap(arr[i], arr[minIdx]);
    }
}
int main()
{
    int n,i;
    cout<<"\n How many Elemnents to be enter:";
    cin>>n;
    int arr[n];
    cout<<"Enter the element:";
    for(i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    selectionSort(arr,n);
    cout<<"Sorted array:"<<endl;
    for(i=0;i<n;i++)
    {
        cout<<arr[i]<<endl;
    }

}