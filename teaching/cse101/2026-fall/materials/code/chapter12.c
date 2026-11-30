#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

typedef enum {JAN=1,FEB,MAR,APR,MAY,JUN,JUL,AUG,SEP,OCT,NOV,DEC} MONTH;

typedef struct NODE NODE;
typedef NODE * NODE_PTR;

struct NODE {
    int value;
    NODE_PTR next; // next指向下一个节点的指针
};

NODE_PTR list_add(NODE_PTR head, int value) {
    NODE_PTR np = malloc(sizeof(NODE)); // 创建储存空间
    np->value = value;
    np->next = head;
    return np;
}

NODE_PTR list_remove(NODE_PTR head) {
    if (head != NULL) {
        NODE_PTR np = head->next;
        free(head);
        return np;
    }
    return NULL;
}

void print_list(NODE_PTR head) {
    while (head != NULL) {
        printf("%d->", head->value);
        head = head->next;
    }
    printf("NULL\n");
}

// a[4] = {7,5,3,1};
NODE_PTR create_list(int a[], int len) {
    NODE_PTR head = NULL; // 局部变量
    for (int i=len-1; i>=0; i--) {
        head = list_add(head, a[i]);
    }
    return head;
}

NODE_PTR free_list(NODE_PTR head) {
    while (head != NULL) {
        head = list_remove(head);
    }
    return head;
}

int list_len(NODE_PTR head) {
    int len = 0;
    while (head) {
        len++;
        head = head->next;
    }
    return len;
}

NODE_PTR list_index(NODE_PTR head, int index) {
    for (int i=0; i<index && head; i++) {
        head = head->next;
    }
    return head;
}

// void list_delete(NODE_PTR *p_next) {
//     *p_next = list_remove(*p_next);
// }

// void list_insert(NODE_PTR *p_next, int value) {
//     *p_next = list_add(*p_next, value);
// }


int main(void){

    // const int RED = 1;
    // const int YELLOW = 2;
    // const int GREEN = 3;

    // MONTH month = MAR; // MAR == 2
    // printf("month=%d\n", month);

    // MONTH m; // C语言中m是一个整型
    // for (m=JAN; m<JUL; m++)
    //     printf("%d", m); 
    // puts("");

    NODE_PTR head = NULL;
    // head = list_add(head, 1);
    // head = list_add(head, 3);
    // head = list_add(head, 5);
    // head = list_add(head, 7);
    // print_list(head);

    // head = list_remove(head);
    // print_list(head);

    int a[4] = {7,5,3,1};
    head = create_list(a, 4);
    print_list(head);

    head = free_list(head);
    print_list(head);

    // printf("len=%d\n", list_len(head));
    // printf("a[2]=%d\n", list_index(head, 2)->value); // !

    // list_delete(&(head->next->next));
    // print_list(head);
    // list_insert(&head->next->next, 3);
    // print_list(head);


    // NODE_PTR head = NULL;
    // head = list_add(head, 1);
    // head = list_add(head, 3);
    // head = list_add(head, 5);
    // head = list_add(head, 7);

    // print_list(head);

    // head = list_remove(head);
    // head = list_remove(head);
    // head = list_remove(head);
    // head = list_remove(head);
    
    // print_list(head);

    // int a[4] = {7,5,3,1};
    // head = create_list(a, 4);
    // print_list(head);

    // head = free_list(head);
    // print_list(head);
    
    return 0;
}

/* Implementation */

// struct NODE {
//     int value;
//     NODE_PTR next;
// };

// NODE_PTR list_add(NODE_PTR head, int value) {
//     NODE_PTR np = malloc(sizeof(NODE));
//     np->value = value;
//     np->next = head;
//     return np;
// }

// NODE_PTR list_remove(NODE_PTR head) {
//     if (head) {
//         NODE_PTR np = head->next;
//         free(head);
//         return np;
//     }
//     return NULL;
// }

// void print_list(NODE_PTR head) {
//     for (NODE_PTR p=head; p!=NULL; p=p->next)
//         printf("%d->", p->value);
//     printf("NULL\n");
// }

// NODE_PTR create_list(int a[], int len) {
//     NODE_PTR head = NULL;
//     for (int i=len-1; i>=0; i--) {
//         head = list_add(head, a[i]);
//     }
//     return head;
// }

// NODE_PTR free_list(NODE_PTR head) { // !
//     while (head) head = list_remove(head);
//     return head;
// }

// Node_ptr list_reverse(Node_ptr head){
//     if(!head || !(head->next)) return head;
//     Node_ptr np = list_reverse(head->next);
//     head->next->next = head;
//     head->next = NULL;
//     return np;
// }

