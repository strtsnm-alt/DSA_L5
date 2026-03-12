#include <stdio.h>
#include <stdlib.h>
#define format() printf("\n----------------------------------------\n")


struct DNODE{
    int info;
    struct DNODE* next;
    struct DNODE* prev;
};
typedef struct DNODE DNODE;

DNODE* insert_first(DNODE* head, int k){
    DNODE* temp = (DNODE*)malloc(sizeof(DNODE));
    temp->next= NULL;
    temp->prev = NULL;
    temp->info = k;
    if (head==NULL){
        head = temp;
        return head;
    }
    head->prev = temp;
    temp->next=head;
    head = temp;
    return head;
}

DNODE* insert_last(DNODE* head, int k){
    DNODE* temp = (DNODE*)malloc(sizeof(DNODE));
    temp->next=temp->prev = NULL;
    temp->info = k;
    DNODE* temp1 = head;
    while (temp1->next != NULL)
        temp1 = temp1->next;
    temp1->next = temp;
    temp->prev = temp1;
    return head;
}

DNODE* remove_first(DNODE* head, int *k){
    if (head == NULL)
        return head;
    else if (head->next == NULL){
        *k = head->info;
        free(head);
        head = NULL;
        return head;
    }
    else{
        DNODE* temp = head->next;
        temp->prev = NULL;
        *k = head->info;
        free(head);
        head = temp;
        return head;
    }

}

DNODE* remove_last(DNODE* head, int *k){

    if (head == NULL)
        return head;
    else if (head->next == NULL){
        *k = head->info;
        free(head);
        head = NULL;
        return head;
    }
    else{
        DNODE* temp = head->next;
        DNODE* temp1;
        while (temp->next != NULL)
            temp = temp->next;
        temp1 = temp->prev;
        *k = temp->info;
        free(temp);
        temp1->next = NULL;
        return head;
    }
}

DNODE* insert_nth(DNODE* head, int k, int pos){
    //implement counter funtion to check if n>pos then call insert_last
    int count = 1;
    DNODE* temp = (DNODE*)malloc(sizeof(DNODE));
    temp->next=temp->prev = NULL;
    temp->info = k;
    DNODE* temp1 = head;
    while (count<pos-1){
        temp1 = temp1->next;
        count++;
    }
    temp1->next->prev = temp;
    temp->next = temp1->next;
    temp1->next = temp;
    temp->prev = temp1;
    return head;
}

DNODE* remove_nth(DNODE* head, int *k, int pos){
    //implement counter funtion to check if n>pos then call insert_last
    int count = 1;
    if (head==NULL)
        return head;
    else if (head->next==NULL)
        return remove_first(head, *k);
    DNODE* temp1 = head;
    while (count<pos-1){
        temp1 = temp1->next;
        count++;
    }
    DNODE* toDel = temp1->next;
    temp1->next = toDel->next;
    toDel->next->prev = temp1;
    *k = toDel->info;
    free(toDel);
    return head;
}

int display(DNODE* head){
    while (head!=NULL){
        printf("%d->", head->info);
        head=head->next;
    }
    printf("NULL\n");
    return 0;
}

int rev_display(DNODE* head){
    while (head->next!=NULL){
        head=head->next;
    }
    while (head!=NULL){
        printf("%d->", head->info);
        head = head->prev;
    }
    printf("NULL");
    printf("\n");
    return 0;
}

void search(DNODE* head, int k){
    int count = 1;
    DNODE* temp = head;

    if (head == NULL){
        printf("List empty\n");
        return;
    }

    while (temp != NULL){
        if (temp->info == k){
            printf("\nElement found at position %d\n", count);
            return;
        }
        temp = temp->next;
        count++;
    }

    printf("\nElement not in list\n");
}



void main(){

    DNODE* head = NULL;
    printf("1. Insert First\n");
    printf("2. Insert Last\n");
    printf("3. Insert at nth\n");
    printf("4. Remove First\n");
    printf("5. Remove Last\n");
    printf("6. Remove at nth\n");
    printf("7. Display Forward\n");
    printf("8. Display Backward\n");
    printf("9. Search\n");
    printf("10. Exit\n");
    int choice=0;
    int k=0;
    int n;
    while (1){
        format();
        printf("Enter your choice : ");
        scanf("%d", &choice);
        getchar();
        switch(choice){
            case 1:
                printf("Element to insert : ");
                scanf("%d", &k);
                head = insert_first(head, k);
                break;

            case 2:
                printf("Element to insert : ");
                scanf("%d", &k);
                head = insert_last(head, k);
                break;

            case 3:
                printf("Element to insert : ");
                scanf("%d", &k);
                getchar();
                printf("Enter position to insert at : ");
                scanf("%d", &n);
                head = insert_nth(head, k, n);
                break;

            case 4:
                head = remove_first(head, &k);
                printf("Element removed : %d\n", k);
                break;

            case 5:
                head = remove_last(head, &k);
                printf("Element removed : %d\n", k);
                break;

            case 6:
                printf("Enter position to remove from : ");
                scanf("%d", &n);
                head = remove_nth(head, &k, n);
                printf("Element removed : %d\n", k);
                break;

            case 7:
                display(head);
                break;
            case 8:
                rev_display(head);
                break;
            case 9:
                printf("Enter element to search : ");
                scanf("%d", &k);
                getchar();
                search(head, k);
                break;
            case 10:
                printf("Exiting :)");
                return;
            default:
                printf("Please enter valid choice\n");
                break;
        }
    }

}
