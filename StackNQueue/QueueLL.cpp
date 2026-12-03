#include<iostream>
using namespace std;

struct Node{
    int data;
    Node* next;
    Node* front;
    Node* rear;
};
class Queue{
    private:
        Node* front;
        Node* rear;
    
    Queue(){
        front =nullptr;
        rear =nullptr;
    }
    bool isEmpty(){
        return front==nullptr;
    }
    void enqueue(int val){
        Node* newNode = new Node;
        newNode->data=val;
        newNode->next=front;
        if(isEmpty()){
            front=rear=newNode;
        }
        else{
            rear->next=newNode;
            rear=newNode;
        }
        cout<<"Enqueued"<<val<<"\n";
    }
    void dequeue(){
        if(isEmpty()){
            cout<<"QUEUE OVERFLoW!";
            return;
        }
        Node* temp=front;
        cout<<"Dequeue"<<temp->data<<"\n";
        front=front->next;
        if(front==nullptr){
            rear==nullptr;
        }
        delete temp;
    }
    int peek(){
        if(isEmpty()){
            cout<<"QUEUE OVERFLoW!";
            return;
        }
        return front->data;
    }
};

