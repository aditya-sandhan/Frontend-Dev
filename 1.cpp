#include<iostream>
using namespace std;
class stackoperation
{
    char stack[10];
    int top, size;
    public:
    stackoperation()
    {
        top=-1;
        cout<<"Enter the size of stack: ";
        cin>>size;
    }
    void push(char);
    char pop();
    void display();
    int isfull();
    int isempty();
};
void stackoperation::push(char item)
{
    if(isfull())
    {
        cout<<"Stack Overflow"<<endl;
    }
    else
    {
        top++;
        stack[top]=item;
    }
}
char stackoperation::pop()
{
    if(isempty())
    {
        cout<<"Stack Underflow"<<endl;
        return 0;
    }
    else
    {
        char item=stack[top];
        top--;
        return item;
    }
}
void stackoperation::display()
{
    if(isempty())
    {
        cout<<"Stack is empty"<<endl;
    }
    else
    {
        cout<<"Stack elements are: ";
        for(int i=top; i>=0; i--)
        {
            cout<<stack[i]<<" ";
        }
        cout<<endl;
    }
}
int stackoperation::isfull()
{
    if(top==size-1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
int stackoperation::isempty()
{
    if(top==-1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
int main()
{
    stackoperation s;
    int choice;
    char item;
    do
    {
        cout<<"1. Push"<<endl;
        cout<<"2. Pop"<<endl;
        cout<<"3. Display"<<endl;
        cout<<"4. Exit"<<endl;
        cout<<"Enter your choice: ";
        cin>>choice;
        switch(choice)
        {
            case 1:
                cout<<"Enter the item to be pushed: ";
                cin>>item;
                s.push(item);
                break;
            case 2:
                item=s.pop();
                if(item!=0)
                {
                    cout<<"Popped item is: "<<item<<endl;
                }
                break;
            case 3:
                s.display();
                break;
            case 4:
                cout<<"Exiting..."<<endl;
                break;
            default:
                cout<<"Invalid choice"<<endl;
        }
    }while(choice!=4);
    return 0;
}
// This program implements a stack using an array and provides operations to push, pop, and display elements in the stack.
// The stack has a maximum size defined by the user at runtime.
// The program checks for stack overflow and underflow conditions during push and pop operations respectively.
// The user can interact with the stack through a simple menu-driven interface.
// The program uses standard input and output for user interaction.
// The stack can hold characters, but it can be modified to hold other data types as needed.
// The program uses a class to encapsulate stack operations and data members.


// The program is written in C++ and follows basic object-oriented programming principles.

// The program is designed to be simple and easy to understand for educational purposes.
// The program does not use any advanced C++ features or libraries, making it suitable for beginners.
// The program can be compiled and run using any standard C++ compiler that supports the C++11 standard or later.
    