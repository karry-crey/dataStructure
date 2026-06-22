//#include<stdio.h>
//#include<stdlib.h>
//#define TRUE 1
//#define FALSE 0
//typedef struct Node {
//	int data;
//	struct Node* next;
//}Node;
//
//Node* initList() {
//	Node* L = (Node*)malloc(sizeof(Node));
//	if (L == NULL) {
//		return;
//	}
//	L->data = 0;
//	L->next = L;
//	return L;
//}
//
//void headInsert(Node* L, int data) {
//	Node* node = (Node*)malloc(sizeof(Node));
//	if (node == NULL) {
//		return;
//	}
//	node->data = data;
//	node->next = L->next;
//	L->next = node;
//}
//
//void tailInsert(Node* L, int data) {
//	Node* node = (Node*)malloc(sizeof(Node));
//	if (node == NULL) {
//		return;
//	}
//	node->data = data;
//	Node* p = L;
//	while (p->next != L) {
//		p = p->next;
//	}
//	node->next = L;
//	p->next = node;
//}
//
//int remove(Node* L, int data) {
//	Node* node = L->next;
//	Node* pre = L;
//	while (node != L) {
//		if (node->data == data) {
//			pre->next = node->next;
//			free(node);
//			return TRUE;
//		}
//		pre = node;
//		node = node->next;
//	}
//	return FALSE;
//}
//
//
//
//void printList(Node* L) {
//	Node* p = L->next;
//	while (p->data) {
//		printf("%d->", p->data);
//		p = p->next;
//	}
//	printf("NULL\n");
//}
//int main() {
//	Node* L = initList();
//	headInsert(L, 1);
//	headInsert(L, 2);
//	headInsert(L, 3);
//	headInsert(L, 4);
//	headInsert(L, 5);
//	tailInsert(L, 6);
//	tailInsert(L, 7);
//	tailInsert(L, 8);
//	tailInsert(L, 9);
//	printList(L);
//	remove(L, 2);
//	remove(L, 9);
//	printList(L);
//	return 0;
//}