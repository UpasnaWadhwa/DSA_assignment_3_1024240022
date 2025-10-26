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
        if(top>=0) {
            top--;
        } else {
            cout<<"Stack underflow"<<endl;
        }
    }
    char peek() { 
        return arr[top];
    }
    bool empty() {
        return (top==-1);
    }
};
bool isPair(char open,char close) {
    return (open=='(' && close==')') ||
           (open=='{' && close=='}') ||
           (open=='[' && close==']');
}
bool isBalanced(string expr) {
    CharStack s;
    for(char ch : expr) {
        if (ch=='(' || ch=='{' || ch=='[') {
            s.push(ch);
        } else if(ch==')' || ch=='}' || ch==']') {
            if(s.empty()) return false;
            if(!isPair(s.peek(),ch)) return false;
            s.pop();
        }
    }
    return s.empty();
}
int main() {
    string expr;
    cout<<"Enter an expression: ";
    cin>>expr;
    if(isBalanced(expr))
        cout<<"Balanced Expression"<<endl;
    else
        cout<<"Not Balanced"<<endl;
    return 0;
}
