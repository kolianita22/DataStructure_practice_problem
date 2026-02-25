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

class BinarySearchTree {
private:
    BST* root;

public:
   
    BinarySearchTree() {
        root = nullptr;
    }

    // Function to insert a new element into the BST
    void insertElements() {
        int value;
        cout << "\nEnter the value: ";
        cin >> value;

        BST* newNode = new BST(value);

        if (root == nullptr) {
            root = newNode;
        } else {
            BST* temp = root;
            BST* parent = nullptr;

            // Find the correct position for the new node
            while (temp != nullptr) {
                parent = temp;
                if (value < temp->data)
                    temp = temp->left;
                else
                    temp = temp->right;
            }

            // Insert the new node in the correct position
            if (value < parent->data)
                parent->left = newNode;
            else
                parent->right = newNode;
        }
    }

    // Pre-order traversal: Root, Left, Right
    void preorder(BST* node) {
        if (node != nullptr) {
            cout << " " << node->data;
            preorder(node->left);
            preorder(node->right);
        }
    }

    // In-order traversal: Left, Root, Right
    void inorder(BST* node) {
        if (node != nullptr) {
            inorder(node->left);
            cout << " " << node->data;
            inorder(node->right);
        }
    }

    // Post-order traversal: Left, Right, Root
    void postorder(BST* node) {
        if (node != nullptr) {
            postorder(node->left);
            postorder(node->right);
            cout << " " << node->data;
        }
    }

    // Wrapper functions for easy access to traversal
    void displayPreorder() {
        cout << "\nPre-order Traversal: ";
        preorder(root);
        cout << endl;
    }

    void displayInorder() {
        cout << "\nIn-order Traversal: ";
        inorder(root);
        cout << endl;
    }

    void displayPostorder() {
        cout << "\nPost-order Traversal: ";
        postorder(root);
        cout << endl;
    }
};

int main() {
    BinarySearchTree bst;
    int choice;

    while (1) {
        cout << "\n1. Insert Elements";
        cout << "\n2. Pre-order Traversal";
        cout << "\n3. In-order Traversal";
        cout << "\n4. Post-order Traversal";
        cout << "\n5. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                bst.insertElements();
                break;
            case 2:
                bst.displayPreorder();
                break;
            case 3:
                bst.displayInorder();
                break;
            case 4:
                bst.displayPostorder();
                break;
            case 5:
                exit(0);
            default:
                cout << "Invalid operation!" << endl;
        }
    }

    return 0;
}
