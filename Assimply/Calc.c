#include "StacknQueue.h"
#include <stdio.h>

// For now, the implementation is incorrect bcz bound changes do not carry to the caller
// Must use pointers to manipulate values of the actual stack and queue

void push(char arrayStack[], int capacity, int top, char value) {
    // logic:
    // 1. check if the stack is full by validating top == capacity - 1
    // 2. not full -> insert at stack [top ++]
    if (top == capacity - 1) {
        printf("Stack is full\n");
        return;
    }
    arrayStack[++top] = value;
    // change in top value does NOT carry to the caller
    // must use pointer
};

char pop(char arrayStack[], int top){
    // logic:
    // 1. chack if the stack has content by validating top == -1
    // 2. not empty -> return stack [top--]
    if (top != -1) {
        return arrayStack[top--];
    // change in top value does NOT carry to the caller
    // must use pointer
    }
    printf("Stack is empty\n");
    return '\0'; // null char to indicate empty stack
};

void enqueue(char arrayQueue[], int capacity, int front, int end, char value){
    // logic:
    // 1. CHECk if queue is full by validating (end + 1) % capacity == front
    // 2. not fulll -> insert at queue [end+1 % cap]
    if ((end + 1) % capacity == front) {
        printf("Queue is full\n");
        return;
    }
    end = (end + 1) % capacity;
    arrayQueue[end] = value;
    // change in end value does NOT carry to the caller
    // must use pointer
};

char dequeue(char arrayQueue[], int capacity, int front, int end) {
    // logic: 
    // 1. check if queue is empty by validating front == end
    // 2. not empty -> return queue [fromt] 
    // 3. change queue bounds
    if (front == end) {
        printf("Queue is empty\n");
        return '\0'; // null char to indicate empty queue
    }
    int returnValue = arrayQueue[front];
    front = (front + 1) % capacity;
    return returnValue;
    // change in top value does NOT carry to the caller
    // must use pointer
};

