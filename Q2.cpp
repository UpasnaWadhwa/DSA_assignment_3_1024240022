#include<iostream>
using namespace std;
class CharStack {
    static const int MAX=100; 
    char arr[MAX];
    int top;
public:
    CharStack() { top=-1; }
    void push(char c) {
        if(top<MAX-1) {
            arr[++top]=c;
        } else {
            cout<<"Stack overflow!"<<endl;
        }
    }
    void pop() {
        if (top>=0) {
            top--;
        } else {
            cout<<"Stack underflow!"<<endl;
        }
    }
    char peek() {
        return arr[top];
    }
    bool empty() {
        return (top==-1);
    }
};
string reverseString(string str) {
    CharStack s;
    for(char ch : str) {
        s.push(ch);
    }
    string reversed="";
    while(!s.empty()) {
        reversed+=s.peek();
        s.pop();
    }
    return reversed;
}
int main() {
    string input="DataStructure";
    cout<<"Original: "<<input<<endl;
    string output=reverseString(input);
    cout<<"Reversed: "<<output<<endl;
    return 0;
}
