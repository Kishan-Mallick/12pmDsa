#include<iostream>
using namespace std;


class Node
{
    public:
        int data;
        Node *next;
        Node *prev;

        Node()
        {
            next = NULL;
            prev = NULL;
        }
};

class LinkedList
{
    public:
        Node *head;
        Node *tail;

    LinkedList()
    {
        head = NULL;
        tail = NULL;
    }

    void push_front(int d);
    void push_back(int d);
    void printList();
    void reversePrintList();
    void deleteNode(int d);
    void search(int d);

};

void LinkedList::push_front(int d)
{
    Node *temp = new Node;
    temp->data = d;

    if(head == NULL)
    {
        head = temp;
        tail = temp;
    }
    else
    {
        temp->next = head;
        head->prev = temp;
        head = temp;
    }
}


void LinkedList::push_back(int d)
{
    Node *temp = new Node;
    temp->data = d;

    if(head == NULL)
    {
        head = temp;
        tail = temp;
    }
    else
    {
        tail->next = temp;
        temp->prev = tail;
        tail = temp;
    }
}

void LinkedList::printList()
{

    Node *cur = head;
    while(cur != NULL)
    {
        cout<<cur->data<<"-->";
        cur = cur->next;    
    }

    cout<<endl;
}

void LinkedList::reversePrintList()
{

    Node *cur = tail;
    while(cur != NULL)
    {
        cout<<cur->data<<"-->";
        cur = cur->prev;    
    }
    cout<<endl;
}


void LinkedList::search(int d)
{
    Node *cur = head;
    while(cur != NULL)
    {
        if(cur->data == d)
        {
            cout<<"Element Found"<<endl;
            return;
        }
        cur = cur->next;
    }

    cout<<"Elemrnt Not found"<<endl;
    return;
}


int main()
{
    LinkedList dll;
    dll.push_front(10);
    dll.push_front(20);
    dll.push_back(30);
    dll.push_back(40);
    dll.push_front(70);

    dll.printList();
    dll.reversePrintList();

}