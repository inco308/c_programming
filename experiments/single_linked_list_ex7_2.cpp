#include "stdio.h" 
#include "stdlib.h" 
struct s_list{  
    int data; /* 数据域 */ 
    struct s_list *next; /* 指针域 */  
}; 
void create_list (struct s_list **headp,int *p); 
int main(void) 
{ 
    struct s_list *head=NULL,*p; 
    int s[]={1,2,3,4,5,6,7,8,0}; 
    create_list(&head,s); 
    p=head; 
    while(p){ 
        printf("%d\t",p->data); 
        p=p->next; 
    } 
    printf("\n");
	return 0;
} 
void create_list(struct s_list **headp,int *p) 
{ 
    struct s_list * new_node; 
    while(*p){ 
        new_node = (struct s_list *)malloc(sizeof(struct s_list)); 
        new_node->data = *p++; 
        new_node->next = *headp; 
        *headp = new_node; 
    } 
}
