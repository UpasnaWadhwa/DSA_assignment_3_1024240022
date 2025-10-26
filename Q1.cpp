#include<iostream>
using namespace std;
#define MAX 5  
int stack[MAX];
int top = -1;
bool isEmpty() {
    return top==-1;
}
bool isFull() {
    return top==MAX-1;
}
void push(int item) {
    if(isFull()) {
        cout<<"Stack Overflow! Cannot push "<<item<<endl;
    } else {
        stack[++top]=item;
        cout<<item<<" pushed into stack"<<endl;
    }
}
void pop() {
    if(isEmpty()) {
        cout<<"Stack Underflow! Cannot pop"<<endl;
    } else {
        cout<<stack[top--]<<" popped from stack"<<endl;
    }
}
void peek() {
    if(isEmpty()) {
        cout<<"Stack is empty!"<<endl;
    } else {
        cout<<"Top element is: "<<stack[top]<<endl;
    }
}
void display() {
    if(isEmpty()) {
        cout<<"Stack is empty!"<<endl;
    } else {
        cout<<"Stack elements (top → bottom): ";
        for(int i=top;i>=0;i--) {
            cout<<stack[i]<<" ";
        }
        cout<<endl;
    }
}
int main() {
    int choice,item;
    while(true) {
        cout<<"\n--- Stack Menu ---\n";
        cout<<"1. Push\n2. Pop\n3. Peek\n4. Display\n5. Check Empty\n6. Check Full\n7. Exit\n";
        cout<<"Enter your choice: ";
        cin>>choice;
        switch(choice) {
            case 1:
                cout<<"Enter element to push: ";
                cin>>item;
                push(item);
                break;
            case 2:
                pop();
                break;
            case 3:
                peek();
                break;
            case 4:
                display();
                break;
            case 5:
                cout<<"Stack is empty: "<<(isEmpty()?"Yes":"No")<<endl;
                break;
            case 6:
                cout<<"Stack is full: "<<(isFull()?"Yes":"No")<<endl;
                break;
            case 7:
                cout<<"Exiting..."<<endl;
                return 0;
            default:
                cout<<"Invalid choice! Try again."<<endl;
        }
    }
}

