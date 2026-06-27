// #include<stdio.h>
// #include<stdlib.h>
// struct node {
//     int data ;
//     struct node *next;
// };
// void traversell(struct node *ptr){
//     while(ptr !=NULL){
//         printf("element is: %d\n",ptr ->data);
//         ptr = ptr-> next;
//     }}
// struct node * insertAtFirst(struct node *head,int data){
//     struct node *ptr = (struct node*)malloc(sizeof(struct node));
//     ptr ->next = head;
//     ptr -> data = data;
//     return ptr;
// }
// struct node * insertAtIndex(struct node *head,int data,int index){
//     struct node *ptr = (struct node*)malloc(sizeof(struct node));
//     struct node *p = head;
//     int i =0;
//     while(i!= index -1){
//         p = p ->next ;
//         i++;
//     }
//     ptr->next = p->next;
//     ptr->data = data;
//     p->next = ptr;

//     return head;
// }
// struct node * insertAtend(struct node *head,int data){
//     struct node *ptr = (struct node*)malloc(sizeof(struct node));
//     struct node *p = head;

//     while(p->next!= NULL){
//         p = p ->next ;

//     }
//     ptr->next = NULL;
//     ptr->data = data;
//     p->next = ptr;

//     return head;
// }
// struct node * insertAfterNode(struct node *head,int data,struct node*prevnode){
//     struct node *ptr = (struct node*)malloc(sizeof(struct node*));
//     struct node *p = head;
//     while(p->next!= prevnode ->next ){
//         p = p ->next ;

//     }
//     ptr->next = prevnode ->next;
//     ptr->data = data;
//     p->next = ptr->next;

//     return head;
// }
// int main(){
//     struct node *head = (struct node *)malloc(sizeof(struct node));
//     struct node *second = (struct node *)malloc(sizeof(struct node));
//     struct node *third = (struct node *)malloc(sizeof(struct node));
//     head->data = 14;
//     head-> next = second;
//     second ->data =51;
//     second->next = third;
//     third ->data = 90;
//     third ->next = NULL;

//     traversell(head );
//     head = insertAtFirst(head , 56);
//     head = insertAtIndex(head,67,2);
//     head = insertAtend(head, 0);
//     head = insertAfterNode(head, 35,third);
//     printf("new ll after insertion at different position \n");
//     traversell(head );
// }