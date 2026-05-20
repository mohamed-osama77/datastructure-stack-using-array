#include <iostream>
using namespace std;

class stack
{
private:
    int maxSize;        // size of stack array
    int* stackArray;   // pointer to dynamic array
    int top;            // top of stack (index)

public:

    // Constructor
    stack(int s)
    {
        maxSize = s;                 // set size
        stackArray = new int[s];    // create array
        top = -1;                    // Intilize no items yet
    }

    // Push (insert item)
    void push(int j)
    {
        if (isFull())
        {
            cout << "Stack is full! Cannot push.\n";
            return;
        }

        stackArray[++top] = j;       // increment top then assign
    }

    // Pop (remove top item)
    int pop()
    {
        if (isEmpty())
        {
            cout << "Stack is empty! Cannot pop.\n";
            return -1; // error value
        }

        return stackArray[top--];    // return then decrement top
    }

    // Peek (see top value)
    int peek()
    {
        if (isEmpty())
        {
            cout << "Stack is empty!\n";
            return -1;
        }

        return stackArray[top];
    }

    // Check if empty
    bool isEmpty()
    {
        return (top == -1);
    }

    // Check if full
    bool isFull()
    {
        return (top == maxSize - 1);
    }

    // Destructor
    ~stack()
    {
        delete[] stackArray;
    }
};

int main()
{
    stack st(5);

    st.push(10);
    st.push(20);
    st.push(30);

    cout << "Top element: " << st.peek() << endl;

    cout << "Popped: " << st.pop() << endl;
    cout << "Popped: " << st.pop() << endl;

    cout << "Now top: " << st.peek() << endl;

    return 0;
}
