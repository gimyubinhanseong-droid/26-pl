#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node* next;
} Node;

Node* create_node(int data) {
    Node* new_node = (Node*)malloc(sizeof(Node));
    if (!new_node) return NULL;
    new_node->data = data;
    new_node->next = NULL;
    return new_node;
}

void append(Node** head, int data) {
    Node* new_node = create_node(data);
    if (*head == NULL) {
        *head = new_node;
        return;
    }
    Node* temp = *head;
    while (temp->next) {
        temp = temp->next;
    }
    temp->next = new_node;
}

// BUGGY FUNCTION: Memory leak occurs here
void delete_list(Node* head) {
    Node* current = head;
    Node* next;
    while (current != NULL) {
        next = current->next; // 다음 노드 미리 저장
        free(current);        // 현재 노드 메모리 해제
        current = next;       // 다음 노드로 이동
    }
}

int main() {
    Node* list = NULL;
    for (int i = 1; i <= 5; i++) {
        append(&list, i);
    }

    printf("List created. Now deleting...\n");
    delete_list(list);
    printf("List 'deleted' (with leaks).\n");

    return 0;
}
