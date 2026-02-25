#include <iostream>
#include <list>
using namespace std;

class HashTable {
    int size;
    list<int>* table;
    
public:
    HashTable(int s) {
        size = s;
        table = new list<int>[size];
    }
    
    // Hash function to map values to key
    int hashFunction(int key) {
        return key % size;
    }
    
    // Insert a key into hash table
    void insert(int key) {
        int index = hashFunction(key);
        table[index].push_back(key);
    }
    
    // Search for a key in the hash table
    bool search(int key) {
        int index = hashFunction(key);
        for (auto it = table[index].begin(); it != table[index].end(); ++it) {
            if (*it == key)
                return true;
        }
        return false;
    }
    
    // Display the hash table
    void display() {
        for (int i = 0; i < size; i++) {
            cout << i;
            for (auto it = table[i].begin(); it != table[i].end(); ++it) {
                cout << " --> " << *it;
            }
            cout << endl;
        }
    }
};

int main() {
    HashTable ht(7); // Create a hash table of size 7
    ht.insert(10);
    ht.insert(20);
    ht.insert(15);
    ht.insert(30);
    
    ht.display();
    
    cout << "Search for 15: " << (ht.search(15) ? "Found" : "Not Found") << endl;
    cout << "Search for 25: " << (ht.search(25) ? "Found" : "Not Found") << endl;
    
    return 0;
}
