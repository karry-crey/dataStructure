//#include<stdio.h>
//#include<stdlib.h>
//#define TRUE 1
//#define FALSE 0
//typedef struct Node {
//	struct Node* pre;
//	struct Node* next;
//	int data;
//}Node;
//
//Node* initList() {
//	Node* L = (Node*)malloc(sizeof(Node));
//	if (L == NULL) return NULL;
//	L->data = 0;
//	L->next = NULL;
//	return L;
//}
//void headInsert(Node* L, int data) {
//	if (L == NULL) return;
//	Node* node = (Node*)malloc(sizeof(Node));
//	if (node == NULL) return;
//	node->data = data;
//	node->next = L->next;
//	if (L->next) {
//		L->next->pre = node;
//	}
//	L->next = node;
//	node->pre = L;
//}  
//
//void tailInsert(Node* L, int data) {  
//	if (L == NULL) return NULL;
//	Node* node = (Node*)malloc(sizeof(Node));
//	if (node == NULL) return;
//	node->data = data;
//	if (L->next) {
//		Node* p = L->next;
//		while (p->next) {
//			p = p->next;
//		}
//		node->next = p->next;
//		p->next = node;
//		node->pre = p;
//	}
//	else {
//		node->next = L->next;
//		node->pre = L;
//		L->next = node;
//	}
//	//Node* p = L;
//	//node->data = data;
//	//while (p->next) {
//	//	p = p->next;
//	//}
//	//node->next = p->next;
//	//p->next = node;
//	//node->pre = p;
//	//L->data++;
//}
//
//int remove(Node* L, int data) {
//	if (L == NULL) return NULL;
//	Node* p = L -> next;
//	while (p) {
//		if (p->data == data) {
//			p->pre->next = p->next;
//			if (p->next) {
//				p->next->pre = p->pre;
//			}
//			free(p);
//			return TRUE;
//		}
//		p = p->next;
//	}
//	return FALSE;
//
//}
//
//	int delete (Node * L, int data) {
//		Node* node = L->next;
//		while (node) {
//			if (node->data == data) {
//				node->pre->next = node->next;
//				if (node->next) {
//					node->next->pre = node->pre;
//				}
//				//L->data--;
//				free(node);
//				return TRUE;
//			}
//			node = node->next;
//		}
//		return FALSE;
//	}
//
//
//void printList(Node* L) {
//	Node* p = L->next;
//	while (p) {
//		printf("%d->", p->data);
//		p = p->next;
//	}
//	printf("\n");
//}
//
//int main() {
//	    Node* L = initList();
//		headInsert(L, 1);
//		headInsert(L, 2);
//		headInsert(L, 3);
//		headInsert(L, 4);
//		headInsert(L, 5);
//		tailInsert(L, 6);
//		tailInsert(L, 7);
//		tailInsert(L, 8);
//		tailInsert(L, 9);
//		printList(L);
//		remove(L, 2);
//		remove(L, 9);
//		printList(L);
//
//	return 0;
//}