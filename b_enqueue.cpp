// enqueue to add new item from end of the linkedlist
#include <bits/stdc++.h>
using namespace std;

class Node{
    public:
        int value;
        Node* next;

        Node(int value){
            this->value = value;
            next = nullptr;
        }
};

class Queue{
    private:
        Node* first;
        Node* last;
        int length;

    public:
        Queue(int value){
            Node* newNode = new Node(value);
            first = last = newNode;
            length = 1;
        }

        void printQueue(){
            Node* temp = first;
            while(temp!=NULL){
                cout << temp->value << " <- ";
                temp = temp->next;
            }
            cout << "end" << endl;
        }

        void getFirst(){
            cout << first->value << endl;
        }

        void getLast(){
            cout << last->value << endl;
        }

        void getLength(){
            cout << length << endl;
        }

        void enqueue(int value){
            Node * newNode = new Node(value);
            if(first == NULL){
                first = last = newNode;
            }else{
                last->next = newNode;
                last = newNode;
            }
            length++;
            return;
        }
};

int main(){
    Queue* Q = new Queue(1);
    Q->enqueue(2);
    Q->enqueue(3);
    Q->enqueue(4);
    Q->printQueue();
    Q->getFirst();
    Q->getLast();
    Q->getLength();

    return 0;
}