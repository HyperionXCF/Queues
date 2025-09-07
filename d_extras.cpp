// here I have tried to implement 
// peek()
// isEmpty() to check if the queue is empty
// clear() to remove all the elements from the queue
// search(int value) to search for a value in queue
// reverse() reverses the queue
// getNth() get the Nth element in the queue without removing


#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int value;
    Node *next;

    Node(int value)
    {
        this->value = value;
        next = nullptr;
    }
};

class Queue
{
private:
    int length;
    Node *first;
    Node *last;

public:
    Queue(int value)
    {
        Node *newNode = new Node(value);
        first = last = newNode;
        length = 1;
    }

    void printQueue()
    {
        Node *temp = first;
        while (temp != NULL)
        {
            cout << temp->value << " <- ";
            temp = temp->next;
        }
        cout << "end" << endl;
    }

    void getFirst()
    {
        cout << first->value << endl;
    }

    void getLast()
    {
        cout << last->value << endl;
    }

    void getLength()
    {
        cout << length << endl;
    }

    void enqueue(int value)
    {
        Node *newNode = new Node(value);
        if (first == NULL)
        {
            first = last = newNode;
        }
        else
        {
            last->next = newNode;
            last = newNode;
        }
        length++;
        return;
    }

    void dequeue()
    {
        // if empty
        if (first == NULL)
        {
            cout << "invalid operation on empty queue" << endl;
            return;
        }
        // if one node
        if (first->next == NULL)
        {
            delete first;
            first = last = NULL;
        }
        else
        {
            // if 2 or more
            Node *temp = first;
            first = first->next;
            delete temp;
        }

        length--;
        return;
    }
};

int main()
{
    Queue *Q = new Queue(1);
    Q->enqueue(2);
    Q->enqueue(3);
    Q->enqueue(4);
    Q->enqueue(5);
    Q->printQueue();
    Q->getLength();
    Q->dequeue();
    Q->printQueue();
    Q->getLength();
}