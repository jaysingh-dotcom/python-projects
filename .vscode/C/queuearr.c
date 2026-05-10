#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>
#define SIZE 5

//Basic value initialization
int queue[SIZE];
int front = -1, rear = -1;

// Function to return the element in the front of the queue
void peek()
{
    // If the queue is empty
    if (front == -1)
    {
        printf("\nThe queue does not have any elements\n");
    }
    // Otherwise
    else
    {
        // Printing the element in the front of the queue
        printf("\nThe element in the front of the queue is %d\n", queue[front]);
    }
}

// Function to check if the queue is empty
bool isEmpty()
{
    // If both front and rear are -1 then the queue is empty
    if (front == -1 && rear ==-1)
        return true;
    // Otherwise
    else
        return false;
}

// Function to check if the queue is full
bool isFull()
{
    // If the rear variable is equal to SIZE - 1 then the queue is full
    if (rear == SIZE - 1)
        return true;
    // Otherwise
    else
        return false;
}

// Function to get the number of items in the queue
int size()
{
    // If the queue is empty, return 0
    if(isEmpty() == true){
        return 0;
    }
    // The number of items in the queue is the difference between front and rear
    return rear - front + 1;
}

// Function to enqueue or push an element in the queue
void Enqueue(int val)
{
    // If the queue is full then we cannot push an new element
    // We return that the overflow condition has been encountered
    if (isFull() == true)
    {
        printf("\nOverflow Condition Encountered\n");
    }
    // Otherwise we push the  new element
    else
    {
        // If the queue was initally empty
        // We add the first element in the queue and update front
        if (front == -1)
        {
  a        front = 0;
        }

        // We update the rear pointing to the last element of the queue
        rear++;
        // Insert the element in the rear position
        queue[rear] = val;
        printf("%d was enqueued/pushed in the queue\n", Val initially

}

// Function to dequeue or pop an element from the queue
void Dequeue()
{
    // If the queue was empty we cannot pop any element out of it
    // We return that the underflow condition has been encountered
    if (isEmpty() == true)
    {
        printf("\nUnderflow Condition Encountered\n");
    }
    // Otherwise we pop the element in the front
    else
    {
        // Print the popped element
        printf("Dequeued/Popped : %d\n", queue[front]);
        // Increase the index of the front
        front++;

        // Resetting the queue when the last item is popped from the queue
        if (front > rear)
        {
            // Assigning both the front and the rear -1
            front = rear = -1;
        }
    }
}

// Function to print the queue
void display()
{
    // If the queue is already empty
    if (rear == -1)
    {
        printf("Queue is empty\n");
    }
    // Otherwise
    else
    {
        // A variable to help in iteration through the queue.
        int i;
        printf("\nPrinting the Queue :\n");

        // Printing all the elements of the queue
        for (i = front; i <= rear; i++)
        {
            printf("%d ", queue[i]);
        }
         printf("\n");
    }
}


int main()
{
    // Checking if the queue is empty
    if (isEmpty())
        printf("The queue is empty\n");

    // Assigning elements to the queue
    Enqueue(1);
    Enqueue(28);
    Enqueue(5);
    Enqueue(64);

    // Printing the first element of the queue
    peek();

    // Printing the size of the queue
    printf("The size of the queue is %d\n", size());

    // Printing the queue
    display();

    // Popping the elements from the queue
    Dequeue();
    Dequeue();

    // Printing the size of the queue
    printf("The size of the queue is %d\n", size());

    // Printing the queue
    display();
    return 0;
}
