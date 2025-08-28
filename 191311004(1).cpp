
#include<iostream>
#define n 5
using namespace std;
int stack[n],top=0,i;
void push()
{
     cout<<"Enter your data"<<endl;
         if(top<n)
    {
        cin>>stack[top];
        top++;
    }
    else{
        cout<<"Stack is overflow...";
    }
}
void pop()
{
    if(top==0){
        cout<<"Stack is Empty";
    }
    else{
        top=top-1;
        cout<<"Pop element is "<<stack[top]<<endl;
    }
}
int main()
{
    push();
    int pop_num,i;
        pop();
}
