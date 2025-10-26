#include<iostream>
#include<stack>
using namespace std;
int prec(char c) {
    if(c=='+'||c=='-') return 1;
    if(c=='*'||c=='/') return 2;
    if(c=='^') return 3;
    return -1;
}
int main() {
    string infix,postfix="";
    stack<char> st;
    cout<<"Enter infix: ";
    cin>>infix;
    for (int i=0;i<infix.length();i++) {
        char c=infix[i];
        if ((c>='a'&&c<='z')|| 
            (c>='A'&&c<='Z')|| 
            (c>='0'&&c<='9')) {
            postfix+=c;
        }
        else if(c=='(') {
            st.push(c);
        }
        else if(c==')') {
            while(!st.empty()&&st.top()!='(') {
                postfix+=st.top();
                st.pop();
            }
            if(!st.empty()) st.pop(); 
        }
            else {
            while(!st.empty()&&prec(st.top())>=prec(c)) {
                postfix+=st.top();
                st.pop();
            }
            st.push(c);
        }
    }
    while(!st.empty()) {
        postfix+=st.top();
        st.pop();
    }
    cout<<"Postfix: "<<postfix<<endl;
    return 0;
}
