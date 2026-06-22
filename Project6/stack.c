//#include<stdio.h>
//#include<stdlib.h>
//typedef struct Node {
//	int data;
//	struct Node* next;
//}Node;
//
//Node* initStack() {
//	Node* S = (Node*)malloc(sizeof(Node));
//	S->data = 0;
//	S->next = NULL;
//	return S;
//}
//
//int isEmpty(Node* S) {
//	if (S->data == 0 || S->next == NULL) {
//		return 1;
//	}
//	else {
//		return 0;
//	}
//}
//
//int pop(Node* S) {
//	if (isEmpty(S)) {
//		return -1;
//	}
//	Node* p = S -> next;
//	int removed = p->data;
//	S->next = p->next;
//	free(p);
//	S->data--;
//	return removed;
//	
//}
//
//void push(Node* S, int data) {
//	Node* node = (Node*)malloc(sizeof(Node));
//	node->data = data;
//	node->next = S->next;
//	S->next = node;
//	S->data++;
//}
//
//
//void printStack(Node* S) {
//	Node* p = S->next;
//	while (p) {
//		printf("%d -> ", p->data);
//		p = p->next;
//	}
//	printf("NULL\n");
//}
//
//int main() {
//	Node* S = initStack();
//	push(S, 1);
//	push(S, 2);
//	push(S, 3);
//	push(S, 4);
//	push(S, 5);
//	printStack(S);
//	int removed = pop(S);  
//	printStack(S);
//	printf("%d ", removed);
//
//	return 0;
//}