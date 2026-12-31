#include <stdio.h>
#include <stdlib.h>
#define max 100

int queue[max];
int top = -1 , first = 0;

void endqueue(int value) {
    if (top == max - 1)
        return;
    else 
        queue[++top] = value;
}

void dequeue() {
    if (first>top){
        printf("Dequeue Failed - Empty Queue\n");
    	return;
    }
	first++;
}

void peek() { 
    if (first>top){
        printf("Queue is Empty\n");
        return;
    }
    printf("%d\n", queue[first]); 
}

int main() {

	//endqueue(10);
	endqueue(30);
	peek();
	endqueue(20);
	peek();
	dequeue();
	peek();
	dequeue();
	dequeue();
	peek();
	

    return 0;
}