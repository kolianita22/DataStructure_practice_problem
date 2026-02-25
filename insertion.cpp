#include <iostream>
using namespace std;

void insertionSort(int arr[], int size) 
{
    for (int i = 1; i < size; i++) 
    {
        int key = arr[i];
        int j = i - 1;
        
        while (j >= 0 && arr[j] > key)
        {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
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

    insertionSort(arr,n);
    cout<<"Sorted array:"<<endl;
    for(i=0;i<n;i++)
    {
        cout<<arr[i]<<endl;
    }

}