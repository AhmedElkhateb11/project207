#include <iostream>
using namespace std;

class node {
    public:
    int data;
    node* next;
};

class stack {
    node* top ;
    public:
    stack(){
        top=NULL;
    }

    bool isempty(){
        if(top== NULL){
            return true ;
        } 
        else{
            return false;
        }
    }

    void push(int item){
        node* newnode=new node();
        newnode->data=item;
        if(isempty()){
            newnode->next=NULL;
            top =newnode ;
        }
        else{
            newnode->next=top;
            top=newnode;
        }
    }

    void display(){
        node* temp = top;
        while(temp !=NULL){
            cout<< temp->data<< " " ;
            temp=temp->next ;
        }
        cout<<endl;
    }
   
    int pop(){
        int deletedvalue;
        node* delptr = top;
        deletedvalue=top->data;
        top=top->next;
        delete delptr;
        return deletedvalue;
    }

    int peek(){
        return top->data;
    }

    int count(){
        int counter=0;
        node* temp = top;
        while(temp !=NULL){
            counter++ ;
            temp=temp->next ;
        }
        return counter;
    }


    bool found(int item){
        bool found = false ;
        node* temp = top;
        while(temp !=NULL){
            if(temp->data== item){
                found = true;
            }
            temp=temp->next ;
        }
        return found;
    }

};


class node {
    public:
    int data;
    node* next;

    node (){
         data=0;
         next=NULL;
    }
};

class queue{
    node* front;
    node* rear;

    public:
    queue(){
        front=rear=NULL;
    }

     bool isempty() {
        return front == NULL;
    }

    void enqueue(int item){
        node* newnode=new node();
        newnode->data=item;
        if(isempty()){
            front=rear=newnode ;
        }
        else{
            rear->next =newnode;
            rear =newnode;
        }
    }

    void display(){
        node* temp =front;
        while(temp!=NULL){
            cout<< temp->data<<" ";
            temp=temp->next;
        }
        cout<<endl;
    }

    int count(){
        int counter=0;
        node* temp =front;
        while(temp!=NULL){
            counter++;
            temp=temp->next;
        }
     return counter;;
    }

    int dequeue() {
    int deletedvalue = -1;

    if (isempty()) {
        cout << "No Item Exist in Queue" << endl;
    }
    else if (front == rear) {
        deletedvalue = front->data;
        delete front;
        front = rear = NULL;
    }
    else {
        node* delptr = front;
        deletedvalue = delptr->data;
        front = front->next;
        delete delptr;
    }

    return deletedvalue;
}


    int getfront(){
        return front->data;
    }

    int getrear(){
        return rear->data;
    }
    
    bool search(int key){
        bool found = false;
        node* temp = front;
        while (temp != NULL)
        {
            if(temp->data == key){
                found = true;
            }
            temp = temp->next;
        }
        return found;
    }
   
    void Clear(){
        while (!isempty())
        {
            dequeue();
        }
    }
};


