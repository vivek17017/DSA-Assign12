#include<iostream>
#define Deque_UNDERFLOW 1;
using namespace std;
struct node{
    node* prev;
    int data;
    node* next;

};
class Deque{
    private:
        node* front;
        node* rear;
    public:
        Deque();
        void insertAtFront(int);
        void insertAtRear(int);
        void deleteFront();
        void deleteRear();
        bool isEmpty();
        int getFront();
        int getRear();
        ~Deque();
};
Deque::Deque(){
    front=nullptr;
    rear=nullptr;
}
void Deque::insertAtFront(int item){
    node* temp=new node;
    temp->data=item;
    if(rear==nullptr){
        front=temp;
        rear=temp;
        temp->next=nullptr;
        temp->prev=nullptr;
    }
    else{
        temp->prev=nullptr;
        front->prev=temp;
        temp->next=front;
        front=temp;
    }
}
void Deque::insertAtRear(int item){
    node* temp=new node;
    temp->data=item;
    if(rear==nullptr){
        front=temp;
        rear=temp;
        temp->next=nullptr;
        temp->prev=nullptr;
    }
    else{
        temp->prev=rear;
        rear->next=temp;
        temp->next=nullptr;
        rear=temp;
    }
}
bool Deque::isEmpty(){
    return front==nullptr;

}
void Deque::deleteFront(){
    if(isEmpty())
        throw Deque_UNDERFLOW;
    node *temp=front;
    if(front->next==nullptr){
        front=nullptr;
        rear=nullptr;
    }
    else{
    front->next->prev=nullptr;
    front=front->next;
    }
    delete temp;
}
void Deque::deleteRear(){
    if(isEmpty())
        throw Deque_UNDERFLOW;
    node *temp=front;
    if(front->next==nullptr){
        front=nullptr;
        rear=nullptr;
    }
    else{
    rear=rear->prev;
    rear->next=nullptr;
    }
    delete temp;
}
int Deque::getFront(){
    if(isEmpty())
        throw Deque_UNDERFLOW;
    return front->data;
}
int Deque::getRear(){
    if(isEmpty())
        throw Deque_UNDERFLOW;
    return rear->data;
}
Deque::~Deque(){
    while (front!=nullptr)
    {
        deleteFront();
    }
    
}
int main(){

}