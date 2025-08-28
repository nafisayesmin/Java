#include <iostream>
using namespace std;

int sum;
struct Node {
int data;
struct Node *left, *right;
};


Node* newNode(int data)
{
Node* temp = new Node;
temp->data = data;
temp->left = temp->right = NULL;
return temp;
}


void printPostorder(struct Node* node)
{
if (node == NULL)
return;


printPostorder(node->left);


printPostorder(node->right);


cout << node->data << " ";
}


void printInorder(struct Node* node)
{
if (node == NULL)
return;


printInorder(node->left);

cout << node->data << " ";
sum+=node->data;



printInorder(node->right);
}


void printPreorder(struct Node* node)
{
if (node == NULL)
return;


cout << node->data << " ";


printPreorder(node->left);


printPreorder(node->right);
}


int main()
{
struct Node* root = newNode(1);
root->left = newNode(7);
root->right = newNode(9);
root->left->left = newNode(2);
root->left->right = newNode(6);
root->left->right->left = newNode(5);
root->left->right->right = newNode(11);
root->right->right = newNode(9);
root->right->right->left= newNode(5);


cout << "\nInorder traversal of binary tree is \n";
printInorder(root);

cout<<"Sum of All value:"<<sum;
return 0;
}
