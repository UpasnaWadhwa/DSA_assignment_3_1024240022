#include<iostream>
using namespace std;
class IntStack {
    static const int MAX=100; 
    int arr[MAX];
    int top;
public:
    IntStack() { top=-1; }
    void push(int val) {
        if(top<MAX-1) {
            arr[++top]=val;
        } else {
            cout<<"Stack overflow!"<<endl;
        }
    }
    void pop() {
        if(top>=0) {
            top--;
        } else {
            cout<<"Stack underflow!"<<endl;
        }
    }
    int peek() {
        return arr[top];
    }
    bool empty() {
        return (top==-1);
    }
};
int evaluatePostfix(string expr) {
    IntStack st;
    for(int i=0;i<expr.size();i++) {
        char c=expr[i];
        if (c >= '0' && c <= '9') {  
            st.push(c - '0');   
        } else {
            int b=st.peek(); st.pop();
            int a=st.peek(); st.pop();
            switch (c) {
                case '+': st.push(a + b); break;
                case '-': st.push(a - b); break;
                case '*': st.push(a * b); break;
                case '/': st.push(a / b); break;
            }
        }
    }

    return st.peek();
}

int main() {
    string expr;
    cout << "Enter postfix expression (single-digit numbers only): ";
    cin >> expr;

    cout << "Postfix Expression: " << expr << endl;
    cout << "Evaluation Result: " << evaluatePostfix(expr) << endl;

    return 0;
}

