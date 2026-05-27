#include<stdio.h>
#define MAX 5

int queue[MAX];
int front = -1;
int rear = -1;

//enqueue operation
void enqueue(int value)
{
    if(rear==MAX -1)
{
printf("queue overflow\n");
}
else
{
    if(front == -1)
        front = 0;

    rear++;
    queue[rear]= value;

    printf("%d inserted into queue\n",value);
}
}
//dequeue operation
void dequeue()
{
    if (front == -1||front>rear)
{
printf("queue underflow\n");
}
else
{
    printf("%d deleted from queue\n",queue[front]);
    front++;
}
}

//display queue
void display()
{
    int i;
    if(front == -1 || front>rear)
{
    printf("queue is empty\n");
}
else
{
    printf("queue elements are :\n");
    for(i = front;i<rear;i++)
    {
        printf("%d",queue[i]);
    }
    printf("\n");
}
}

//main function
int main()
{

    enqueue(10);
    enqueue(20);
    enqueue(30);
    display();
    dequeue();
    display();
    return 0;

}

