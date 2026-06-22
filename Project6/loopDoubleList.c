//#include<stdio.h>
//#include<stdlib.h>
//#define TRUE 1
//#define FALSE 0
//typedef struct Node {
//	int data;
//	struct Node* pre;
//	struct Node* next;
//}Node;
//
//Node* initList() {
//	Node* L = (Node*)malloc(sizeof(Node));
//	L->pre = L;
//	L->next = L;
//	L->data = 0;
//}
//
//void headInsert(Node* L, int data) {
//	Node* node = (Node*)malloc(sizeof(Node));
//	node->data = data;
//	node->next = L->next;
//	L->next->pre = node;
//	L->next = node;
//	node->pre = L;
//
//}
//
//void tailInsert(Node* L, int data) {
//	Node* node = (Node*)malloc(sizeof(Node));
//	node->data = data;
//	Node* p = L;
//	while (p->next != L) {
//		p = p->next;
//	}
//	node->next = p->next;
//	p->next->pre = node;
//	p->next = node;
//	node->pre = p;
//}
//
//
//int remove1(Node* L, int data) {
//	Node* p = L->next;
//	while (p != L) {
//		if (p->data == data) {
//			p->pre->next = p->next;
//			p->next->pre = p->pre;
//			free(p);
//			return TRUE;
//		}
//		p = p->next;
//	}
//	return FALSE;
//}
//
//int delete (Node* L, int data) {
//	Node* node = L->next;
//	while (node != L) {
//		if (node->data == data) {
//			node->pre->next = node->next;
//			node->next->pre = node->pre;
//			free(node);
//			L->data--;
//			return 1;
//		}
//		node = node->next;
//	}
//	return 0;
//}
//
//void printList(Node* L) {
//	Node* p = L->next;
//	while (p != L) {
//		printf("%d->", p->data);
//		p = p->next;
//	}
//	printf("\n");
//}
//
//
//
//int main() {
//	Node* L = initList();
//	headInsert(L, 1);
//	headInsert(L, 2);
//	headInsert(L, 3);
//	headInsert(L, 4);
//	headInsert(L, 5);
//	tailInsert(L, 6);
//    tailInsert(L, 7);
//	tailInsert(L, 8);
//	tailInsert(L, 9);
//	printList(L);
//	remove1(L, 2);
//	remove1(L, 9);
//	//delete(L, 9);
//	//delete(L, 9);
//	printList(L);
//	return 0;
//}