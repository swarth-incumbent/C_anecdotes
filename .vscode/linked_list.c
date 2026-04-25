#include<stdio.h>
#include<stdlib.h>
typedef struct node{
        int value;
        struct node* next;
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
    node_t* result=malloc(sizeof(node_t));
    result->value=value;
    result->next=NULL;
    return result;
}
void insertatposition(node_t* head,int prev,node_t* n_node){
    node_t* temp=head;
    while(temp!=NULL){
        if(temp->value==prev){
            n_node->next=temp->next;
            temp->next=n_node;
            break;
        }
        temp=temp->next;
    }
}
/*node_t *insertatfront(node_t *head,node_t* n_node){
    n_node->next=head;
    return n_node;
}*/
void insertathead(node_t **head,node_t *n_node){
    n_node->next=*head;
    *head=n_node;
}
void insertatend(node_t *head,node_t *n_node){
    node_t *temp=head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=n_node;
}
node_t *makenewnode(int value){
    node_t *newnode;
    newnode=(node_t*)(malloc(sizeof(node_t)));
    newnode->value=value;
    newnode->next=NULL;
}
node_t *find_node(node_t *head,int value){
    node_t *temp=head;
    while(temp!=NULL){
        if(temp->value==value) return temp;
        temp=temp->next;
    }
    return NULL;
}
void insert_after_node(node_t *prev,node_t *newnode){
    newnode->next=prev->next;
    prev->next=newnode;
    
}
void remove_node(node_t **head,node_t *node_to_remove){
    node_t *gun=*head;
    if(*head==node_to_remove){
        *head=node_to_remove->next;
    }
    else{
        while(gun!=NULL){
            if(gun->next==node_to_remove){
                gun->next=node_to_remove->next;
                node_to_remove->next=NULL;
                break;
            }
            gun=gun->next;
        }
    }
    if(gun == NULL){
        printf("node to remove not found\n");
    }
}
int main()
{
    /*node_t* n1,n2,n3;
    node_t* head;
    n1.value=43;
    n2.value=59;
    n3.value=61;
    node_t n4;
    n4.value=67;
    //values declaration complete
    head=&n4;
    n4.next=&n3;
    n3.next=&n2;
    n2.next=&n1;
    n1.next=NULL;
    //linking complete*/
    node_t* n_node;
    node_t* head=NULL;
    /*temp=create_new_node(23);
    head=temp;
    temp=create_new_node(29);
    temp->next=head;
    head=temp;
    temp=create_new_node(31);
    temp->next=head;
    head=temp;
    temp=create_new_node(37);
    temp->next=head;
    head=temp;*/
    for(int i=25;i>=1;i--){
        n_node=create_new_node(i*i);
        insertathead(&head,n_node);
    }
    printlist(head);
    node_t *temp=find_node(head,225);
    printf("node is found %d\n",temp->value);
    n_node=create_new_node(3);
    insert_after_node(temp,n_node);
    printf("insert at after a node:)");
    printlist(head);
    printf("the temp points to %d\n",temp->value);
    remove_node(&head,temp);
    printf("list after removing a node:)");
    printlist(head);
    /*n_node=create_new_node(7);
    printf("insert at position:)");
    insertatposition(head,49,n_node);
    printlist(head);
    printf("insert at head:)");
    n_node=create_new_node(13);
    insertathead(&head,n_node);
    printlist(head);
    printf("insert at end:)");
    n_node=create_new_node(17);
    insertatend(head,n_node);
    printlist(head);*/


    return 0;
}