#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
	int data;
	struct node *next;
} node;

node *insertTail(node *h, node *t)
{
    // 请在此添加代码，补全函数insertTail
    /********** Begin *********/
    node *p = h;
    while (p -> next)
    {
        p = p->next;
    }
    p->next = t;
    t->next = NULL;
    return h;
    /********** End **********/
}
void delNode(node* h, int e) 
{
	//清在此添加代码，补全函数delNode
	/********** Begin *********/
    node *p = h;
    while (p->next)
    {
        if (p->next->data == e)
        {
            node *q = p->next;
            p->next = q->next;
            free(q);
            break;
        }
        p = p->next;
    }
    if (p->next == NULL)
    {
        printf("error\n");
    }
    /********** End **********/
}
int main()
{
    int n ,denum;
    scanf("%d", &n);
    int a[n];
    node *h = (node *)malloc(sizeof(node));
    h->next = NULL;
	node *p;
    for(int i = 0; i < n; i++)
    {
        p = (node *)malloc(sizeof(node));
        scanf("%d", &p->data);
        h = insertTail(h, p);
    }
    scanf("%d", &denum);
    delNode(h ,denum);
    printf("List:");
    p = h;
    while (p)
    {
    	p = p -> next;
        printf("%d ", p -> data);
    }
    p = h;
    while(p)
	{
		node *q = p;
		p = p->next;
		free(q);
	} 
    return 0;
}
