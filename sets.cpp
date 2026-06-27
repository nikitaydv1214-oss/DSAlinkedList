// #include<stdio.h>
// #include<stdlib.h>// used to include malloc
// struct node{
// int data;  // by  default public
// struct node *next;
// };
// void display(struct node* head) {
//     struct node* temp = head;
//     printf("{ ");
//     while (temp != NULL) {
//         printf("%d ", temp->data);
//         temp = temp->next;
//     }
//     printf("}\n");
// }

// int main(){
//   struct node *head ;
//   struct node *second ;
//   struct node *third ;
// // allocate memory for nodes in heap
//   head = (struct node*)malloc(sizeof(struct node));
//   second = (struct node*)malloc(sizeof(struct node));
//   third = (struct node*)malloc(sizeof(struct node));
//   head -> data = 7;
//   head -> next = second;
//   second -> data = 44;
//   second -> next = third;
//   third -> data = 0;
//   third -> next = NULL;
//   printf("the data of first node is %d\n",head-> data);
//    printf("the adress of second node is %d\n",head-> next);
//   printf("the data of second node is %d\n",second -> data);
//   printf("the adress of third node is %d\n",second-> next);
//    printf("the data of third node is %d",third -> data);
//    printf("\nset is\n");
// display (head);

// }