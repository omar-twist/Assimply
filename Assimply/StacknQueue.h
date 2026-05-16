struct stack {
    char arrayStack[100];
    int capacity;
    int top; // absolute position or index?? index it is
};

struct queue { // will implement the circular array queue
    char arrayQueue[100];
    int capacity;
    int front; 
    int end; 
};

void push(char arrayStack[], int capapcity, int size);

void pop(char arrayStack[], int capacity, int size);

void enqueue(char arrayQueue[], int front, int end);

void dequeue(char arrayQueue[], int front);

