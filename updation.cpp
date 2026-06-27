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
// struct node *updateAtIndex(struct node *head,int index,int value){
//     struct node *p = head;
//   int i =0;
//     while(i != index ){
//         p = p ->next ;
//         i++;
//     }
//      p->data = value;
//      return head;
// }
// int main(){
//     struct node *head = (struct node *)malloc(sizeof(struct node));
//     struct node *second = (struct node *)malloc(sizeof(struct node));
//     struct node *fourth = (struct node *)malloc(sizeof(struct node));
//      struct node *fifth = (struct node *)malloc(sizeof(struct node));
//      struct node *sixth= (struct node *)malloc(sizeof(struct node));
//       struct node *seventh = (struct node *)malloc(sizeof(struct node));
//     head->data = 14;
//     head-> next = second;
//     second ->data =51;
//     second->next = fourth;

//     fourth ->data = 30;
//     fourth ->next = fifth;
//     fifth->data = 40;
//     fifth->next = sixth;
//     sixth->data = 15;
//     sixth ->next = seventh;
//     seventh->data = 80;
//     seventh ->next = NULL;

//     traversell(head );
//     head = updateAtIndex(head,3,45);
//     printf("new ll after updation \n");
//     traversell(head );
// }

