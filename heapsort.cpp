#include<iostream>
#include<cmath>
using namespace std;
void shiftdown(int a[],int root,int bottom);
void heapsort(int a[],int n)
{
    int i, temp;

    // Build the heap (heapify)
    for (i = n/ 2 - 1; i >= 0; i--) {
        shiftdown(a, i, n - 1);
    }

    // Extract elements from the heap
    for (i = n- 1; i >= 1; i--) {
        // Swap root (max) with the last element
        temp = a[0];
        a[0] = a[i];
        a[i] = temp;

        // Restore heap property for the reduced heap
        shiftdown(a, 0, i - 1);
    }
}
void shiftdown(int a[],int root,int bottom)
{
    int done = 0;
    int maxchild, temp;

    while (root * 2 + 1 <= bottom && !done) {
        // Left child
        maxchild = root * 2 + 1;

        // Right child exists and is larger than left child
        if (maxchild + 1 <= bottom && a[maxchild] < a[maxchild + 1]) {
            maxchild = maxchild + 1;
        }

        // If the root is smaller than the largest child, swap them
        if (a[root] < a[maxchild]) {
            temp = a[root];
            a[root] = a[maxchild];
            a[maxchild] = temp;

            // Continue shifting down from the new root
            root = maxchild;
        } else {
            done = 1;
        }
    }
}
int main()
{
    int a[20];
    int i,n;
    cout<<"Enter the size of array:"<<endl;
    cin>>n;
    cout<<"Enter the element to sort:"<<endl;
    for(i=0;i<n;i++)
    {
        cin>>a[i];
    }
    cout<<"After Sorting:"<<endl;
    heapsort(a,n);
    for(i=0;i<n;i++)
     {
        cout<<a[i]<<endl;
     }
     return 0;
}