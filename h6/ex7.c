#include <stdio.h>
#include <stdlib.h>
#include "linked_list.h"
/*int ex7() {
    node_t *a=Initialize('1');
    node_t *b=NULL; PrintList(a);
    InsertFirstList(&a, 'V');
    InsertFirstList(&a, 'M');
    PrintList(a);
    InsertLastList(&a, 'C');
    PrintList(a);
    SplitList(&a, &b, 2);
    PrintList(a);
    PrintList(b);
    DeleteFirstList(&a);
    PrintList(a);
    InsertLastList(&a, 'G');
    DeleteLastList(&b);
    PrintList(b);
    InsertLastList(&b,'0');
    PrintList(b);
    InsertLastList(&b, '1');
    PrintList(b);
    MergeList(&a,&b);
    PrintList(a);
    char target='G';
    printf("Count '%c': %d\n",target, SearchList(&a,target));
    target='1';
    printf("Count '%c': %d\n",target, SearchList(&a,target));
    FreeList(&a);
    return 0;
}*/
node_t *Initialize(char ch) {
    node_t *head;
    head=(node_t*)calloc(1,sizeof(node_t));
    if(head==NULL){
        fprintf(stderr,"Failed to assign memory!\n");
        exit(-1);
    }
    head->next=NULL;
    head->ch=ch;
    return head;
}
void PrintList(node_t *head) {
    node_t *temp=head;
    printf("***Print Linked List***\n");
    while(temp!=NULL) {
        printf("%c ",temp->ch);
        temp=temp->next;
    }
    printf("\n****Print Finished****\n\n");
}
void FreeList(node_t **head) {
    node_t *tmp=NULL;
    node_t *pHead=*head;
    while(pHead->next!=NULL) {
        tmp=pHead;
        pHead=pHead->next;
        free(tmp);
    }
    free(pHead);
}
bool IsEmptyList(node_t *head){
    if (head==NULL){return true;}
    else{return false;}
}
void InsertFirstList(node_t **head,char insert_char){
    if (*head==NULL){*head = Initialize(insert_char);}
    node_t *pHead = *head; char change = insert_char, temp;
    while (pHead->next != NULL) {
        temp = pHead->ch;
        pHead->ch = change;
        change = temp;
        pHead = pHead->next;
    }
    temp = pHead->ch;
    pHead->ch = change;
    pHead->next = Initialize(temp);
}
void InsertLastList(node_t **head,char insert_char){
    if (*head==NULL){*head = Initialize(insert_char);}
    node_t *pHead = *head;
    while (pHead->next!=NULL){
        pHead = pHead->next;
    }
    pHead->next = Initialize(insert_char);
}
void DeleteFirstList(node_t **head){
    if (IsEmptyList(*head)==true){return;}
    node_t *pHead = *head;
    *head = pHead->next;
    free(pHead);
}
void DeleteLastList(node_t **head){
    if (IsEmptyList(*head)==true){return;}
    node_t *pHead = *head, *temp = pHead;
    while (pHead->next!=NULL){
        temp = pHead;
        pHead = pHead->next;
    }
    temp->next = NULL;
    free(pHead);
}
int SizeList(node_t *head){
    if (head==NULL){return 0;}
    else {
        node_t *pHead = head;
        int n = 1;
        while (pHead->next != NULL) {
            n++;
            pHead = pHead->next;
        }
        return n;
    }
}
int SearchList(node_t **head, char target){
    int n = 0; node_t *pHead = *head;
    while (pHead!=NULL){
        if (pHead->ch==target){n++;}
        pHead = pHead->next;
    }
    return n;
}
void SplitList(node_t **head, node_t **tail, int pos){
    node_t *pHead = *head;
    if (IsEmptyList(*head)==true){
        return;
    }else{
        if (pos<=0){
            *tail = *head;
            *head = NULL;
        }else if (pos> SizeList(*head)){
            *tail = NULL;
        }else{
            for (int i = 0;i < (pos - 1);i++);
            pHead = pHead->next;
            *tail = pHead->next;
            pHead->next = NULL;
        }
    }
}
void MergeList(node_t **head1, node_t **head2){
    node_t *pHead = *head1;
    while (pHead->next!=NULL){
        pHead = pHead->next;
    }
    pHead->next = *head2;
}
