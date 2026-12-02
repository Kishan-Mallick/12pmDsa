#include<iostream>
using namespace std;

class Node
{
    public:
    
        int data;
        Node *left;
        Node *right;

        Node()
        {
            left = NULL;
            right = NULL;
        }
};

class BinaryTree
{
    public:
       Node* createTree();

       void preOrder(Node* root);

        void inOrder(Node* root);

       void postOrder(Node* root);
};

void BinaryTree::preOrder(Node *root)
{
    if(root == NULL)
    {
        return;
    }

    cout<<root->data<<"\t";
    preOrder(root->left);
    preOrder(root->right);
}

void BinaryTree::inOrder(Node *root)
{
    if(root == NULL)
    {
        return;
    }

    
    inOrder(root->left);
    cout<<root->data<<"\t";
    inOrder(root->right);
}

void BinaryTree::postOrder(Node *root)
{
    if(root == NULL)
    {
        return;
    }

    
    postOrder(root->left);
    postOrder(root->right);
    cout<<root->data<<"\t";
}



Node* BinaryTree::createTree()
{
    int d;
    cout<<"Enter the value of d"<<endl;
    cin>>d;

    if(d == -1)
    {
        return NULL;
    }

    Node* root = new Node;
    root->data = d;

    root->left = createTree();
    root->right = createTree();

    return root;
}

int main()
{
    BinaryTree bt;

    Node* root = bt.createTree();

    cout<<"Pre Order traversal"<<endl;
    bt.preOrder(root);
    cout<<endl;

    cout<<"In Order traversal"<<endl;
    bt.inOrder(root);
    cout<<endl;

    cout<<"post Order traversal"<<endl;
    bt.postOrder(root);
    cout<<endl;
}