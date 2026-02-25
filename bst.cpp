#include<iostream>
using namespace std;

class BST {
public:
    int data;
    BST* left;
    BST* right;

    
    BST(int value) {
        data = value;
        left = right = nullptr;
    }
};


BST* create() {
    int value;
    cout << "Enter data: ";
    cin >> value;
    return new BST(value);
}
void insert(BST* root, BST* temp) {
    if (temp->data < root->data) {
        if (root->left != nullptr)
            insert(root->left, temp);
        else
            root->left = temp;
    }

    if (temp->data > root->data) {
        if (root->right != nullptr)
            insert(root->right, temp);
        else
            root->right = temp;
    }
}

void preorder(BST* root) {
    if (root != nullptr) {
        cout << root->data << " ";
        preorder(root->left);
        preorder(root->right);
    }
}

BST* search(BST* root, int value) {
    if (root == nullptr || root->data == value) {
        return root;  
    }

    
    if (value < root->data) {
        return search(root->left, value);
    }
    return search(root->right, value);
}

int main() {
    char ch;
    BST* root = nullptr;
    BST* temp;

    // Create the BST
    do {
        temp = create();
        if (root == nullptr)
            root = temp;
        else
            insert(root, temp);

        cout << "\nDo you want to enter more (y/n)? ";
        cin >> ch;
    } while (ch == 'y' || ch == 'Y');

    
    cout << "\nPreorder Traversal: ";
    preorder(root);
    cout << endl;

    
    int value;
    cout << "\nEnter the value to search: ";
    cin >> value;
    BST* result = search(root, value);

    if (result != nullptr) {
        cout << "Value " << value << " found in the BST." << endl;
    } else {
        cout << "Value " << value << " not found in the BST." << endl;
    }

    return 0;
}
