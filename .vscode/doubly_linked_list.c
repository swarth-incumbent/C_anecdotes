#include<stdio.h>
#include<stdlib.h>
typedef struct node{
        int value;
        struct node* next;
        struct node* prev;
    }node_t;
void printlist(node_t* head){
    node_t* temp=head;
    while(temp!=NULL){
        printf("%d - ",temp->value);
        temp=temp->next;
    }
    printf("\n");
}
node_t* create_new_node(int value){
    node_t* newnode=malloc(sizeof(node_t));
    if(newnode==NULL){
        perror("memory allocation failed");
        exit(EXIT_FAILURE);
    }
    newnode->value=value;
    newnode->next=NULL;
    newnode->prev=NULL;
    return newnode;
}
void insertatposition(node_t* head,int value,node_t* n_node){
    node_t* temp=head;
    while(temp!=NULL){
        if(temp->value==value){
            n_node->next=temp->next;
            temp->next=n_node;
            n_node->prev=temp;
            break;
        }
        temp=temp->next;
    }
}
void insertathead(node_t **head,int data){
    node_t *n_node=create_new_node(data);
    if(*head==NULL){ //empty list
        *head=n_node;
        return;
    }
    n_node->next=*head;
    (*head)->prev=n_node;
    *head=n_node;
}
void insertatend(node_t *head,int data){
    node_t *n_node=create_new_node(data);
    node_t *temp=head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=n_node;
    n_node->prev=temp;
}
node_t *find_node(node_t *head,int value){
    node_t *temp=head;
    while(temp!=NULL){
        if(temp->value==value) return temp;
        temp=temp->next;
    }
    return NULL;
}
void insert_after_node(node_t *previous,node_t *newnode){
    newnode->next=previous->next;
    previous->next=newnode;
    newnode->prev=previous;
    
}
void delete_node(node_t **head,int value){
    node_t *temp=*head;
    if((*head)->value==value){
        *head=(*head)->next;
        (*head)->prev=NULL;
    }
    else{
        while(temp!=NULL){
            if(temp->value==value){
                temp->prev->next=temp->next;
                temp->next->prev=temp->prev;
                temp->next=NULL;
                temp->prev=NULL;
                free(temp);
                break;
            }
            temp=temp->next;
        }
    }
}
void remove_node(node_t **head,node_t *node_to_remove){
    node_t *gun=*head;
    if(*head==node_to_remove){
        *head=node_to_remove->next;
        (*head)->prev=NULL;
    }
    else{
         node_to_remove->prev->next=node_to_remove->next;
         node_to_remove->next->prev=node_to_remove->prev;
         node_to_remove->next=NULL;
         node_to_remove->prev=NULL;
    }
}
int main()
{
    node_t *head=NULL;
    node_t *n_node;
    node_t *wand;
    for(int i=25;i>=1;i--){
        insertathead(&head,i);
    }
    printlist(head);
    insertatend(head,26);
    printf("insert at end:)");
    printlist(head);
    /*n_node=create_new_node(49);
    insertatposition(head,7,n_node);
    printf("insert at position:)");
    printlist(head);*/
    wand=find_node(head,1);
    printf("node has been found %d\n",wand->value);
    /*n_node=create_new_node(289);
    insert_after_node(wand,n_node);
    printf("insert after a node:)");
    printlist(head);*/
    remove_node(&head,wand);
    printf("deletion with node:)");
    printlist(head);
    printf("deletion with node value:)");
    delete_node(&head,5);
    printlist(head);
    return 0;
}