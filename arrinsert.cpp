#include<iostream>
using namespace std;

void insert(int arr[], int &n, int item, int pos) {
    for (int i = n; i >= pos; --i) {
        arr[i] = arr[i - 1];
    }
    arr[pos - 1] = item;
    n++;
}

void delete_element(int arr[], int &n, int pos) {
    for (int i = pos - 1; i < n - 1; ++i) {
        arr[i] = arr[i + 1];
    }
    n--;
}

int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;

    int arr[100];
    cout << "Enter elements: ";
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    int choice;
    cout << "1. Insert element\n2. Delete element\n";
    cout << "Choose an operation: ";
    cin >> choice;

    if (choice == 1) {
        int item, pos;
        cout << "Enter item to insert: ";
        cin >> item;
        cout << "Enter position to insert: ";
        cin >> pos;
        insert(arr, n, item, pos);
    } else if (choice == 2) {
        int pos;
        cout << "Enter position to delete: ";
        cin >> pos;
        delete_element(arr, n, pos);
    }

    cout << "Updated array: ";
    for (int i = 0; i < n; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
