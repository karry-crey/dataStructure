#include<stdio.h>
#include<stdlib.h>
#define MAXSIZE 100

typedef struct Stack {
	int top;
	int data[MAXSIZE];
}Stack;

Stack* initStack() {
	Stack* S = (Stack*)malloc(sizeof(Stack));
	S->top = -1;
}

int isEmpty(Stack* S) {
	if (S->top == -1) {
		return 1;
	}
	return 0;
}

void push(Stack* S, int data) {
	if (S->top == MAXSIZE - 1) {
		return;
	}
	S->top++;
	S->data[S->top] = data;
}

int pop(Stack* S) {
	if (isEmpty(S)) {
		return -1;
	}
	int removed = S->data[S->top];
	S->top--;
	return removed;
}

void printStack(Stack* S) {
	int i = S->top;
	while (i >= 0) {
		printf("%d ", S->data[i]);
		i--;
	}
	printf("\n");
}


int main() {
	Stack* S = initStack();
	push(S, 1);
	push(S, 2);
	push(S, 3);
	push(S, 4);
	push(S, 5);
	printStack(S);
	int removed = pop(S);
	printStack(S);
	printf("%d ", removed);
	return 0;
}