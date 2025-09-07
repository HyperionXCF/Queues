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
            while(temp!= NULL){
                cout << temp->value << " <- ";
                temp = temp->next;
            }
            cout << "END" << endl;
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



};

int main(){
    Queue* Q = new Queue(1);
    Q->printQueue();
    Q->getFirst();
    Q->getLast();
    Q->getLength();
}