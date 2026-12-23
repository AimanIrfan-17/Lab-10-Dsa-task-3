#include <iostream>
using namespace std;

struct Queue
{
    int arr[5];
    int front, rear;
};

void enqueue(Queue &q, int a)
{
    if(q.rear == 4)
    {
        cout << "Queue is full" << endl;
    }
    else
    {
        if(q.front == -1)
            q.front = 0;

        q.rear++;
        q.arr[q.rear] = a;
    }
}

int countItems(Queue q)
{
    if(q.front == -1)
    {
        return 0;
    }

    return q.rear - q.front + 1;
}

int main()
{
    Queue q;
    q.front = -1;
    q.rear = -1;

    enqueue(q, 10);
    enqueue(q, 20);
    enqueue(q, 30);
    enqueue(q, 40);
    enqueue(q, 50);

    cout << "Number of items = " << countItems(q);

    return 0;
}
