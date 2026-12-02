#include <stdio.h>
#include <stdlib.h>

typedef struct node {

    struct node *next;
    int data;

} node;


node *find_merge_point(node *head1, node *head2) {

    node *p, *q;
    int m = 0, n = 0, diff, i;

    p = head1;
    q = head2;

    // Count nodes in list 1
    while (p != NULL) {
        m++;
        p = p->next;
    }

    // Count nodes in list 2
    while (q != NULL) {
        n++;
        q = q->next;
    }

    p = head1;
    q = head2;

    // Move p forward if list 1 is longer
    if (m > n) {

        diff = m - n;

        for (i = 0; i < diff; i++) {
            p = p->next;
        }
    }

    // Move q forward if list 2 is longer
    else if (n > m) {

        diff = n - m;

        for (i = 0; i < diff; i++) {
            q = q->next;
        }
    }

    // Find merge point
    while (p != q) {

        p = p->next;
        q = q->next;
    }

    return p;
}


int main() {

    node *head1 = NULL;
    node *head2 = NULL;
    node *temp;
    node *merge;
    node *first;
    node *second;

    int n1, n2;
    int i;
    int merge_position;


    // Length of first list
    printf("Enter length of first list: ");
    scanf("%d", &n1);

    if (n1 <= 0) {
        printf("Invalid length.\n");
        return 0;
    }


    // Create first list
    printf("Enter elements of first list:\n");

    for (i = 0; i < n1; i++) {

        temp = malloc(sizeof(node));

        printf("Enter element %d: ", i + 1);
        scanf("%d", &temp->data);

        temp->next = NULL;

        if (head1 == NULL) {
            head1 = temp;
        }
        else {
            first->next = temp;
        }

        first = temp;
    }


    // Length of second list
    printf("\nEnter length of second list: ");
    scanf("%d", &n2);

    if (n2 <= 0) {
        printf("Invalid length.\n");
        return 0;
    }


    /*
       The second list can have some nodes of its own
       and then merge with the first list.
    */

    printf("\nEnter the merge position in first list (1 to %d): ",
           n1);

    scanf("%d", &merge_position);


    if (merge_position < 1 || merge_position > n1) {
        printf("Invalid merge position.\n");
        return 0;
    }


    // Find the node where second list will merge
    merge = head1;

    for (i = 1; i < merge_position; i++) {
        merge = merge->next;
    }


    // Number of nodes before merging
    printf("\nEnter %d elements of second list before merging:\n",
           n2 - merge_position + 1);


    for (i = 0; i < n2 - merge_position + 1; i++) {

        temp = malloc(sizeof(node));

        printf("Enter element %d: ", i + 1);
        scanf("%d", &temp->data);

        temp->next = NULL;

        if (head2 == NULL) {
            head2 = temp;
        }
        else {
            second->next = temp;
        }

        second = temp;
    }


    // Connect second list to the merge point
    second->next = merge;


    // Find merge point
    temp = find_merge_point(head1, head2);


    if (temp != NULL) {
        printf("\nMerge point = %d\n", temp->data);
    }
    else {
        printf("\nNo merge point.\n");
    }


    return 0;
}



/*int main() {

    node *head1 = NULL, *head2 = NULL;
    node *merge = NULL, *temp;
    int n1, n2, common;
    int i, value;

    printf("Enter number of nodes before merge in List 1: ");
    scanf("%d", &n1);

    printf("Enter number of nodes before merge in List 2: ");
    scanf("%d", &n2);

    printf("Enter number of common nodes: ");
    scanf("%d", &common);


    // Create List 1 before merge

    for(i = 0; i < n1; i++) {

        printf("Enter List 1 value: ");
        scanf("%d", &value);

        node *newnode = malloc(sizeof(node));
        newnode->data = value;
        newnode->next = NULL;

        if(head1 == NULL)
            head1 = newnode;
        else
            temp->next = newnode;

        temp = newnode;
    }


    // Create List 2 before merge

    for(i = 0; i < n2; i++) {

        printf("Enter List 2 value: ");
        scanf("%d", &value);

        node *newnode = malloc(sizeof(node));
        newnode->data = value;
        newnode->next = NULL;

        if(head2 == NULL)
            head2 = newnode;
        else
            temp->next = newnode;

        temp = newnode;
    }


    // Create common part

    for(i = 0; i < common; i++) {

        printf("Enter common value: ");
        scanf("%d", &value);

        node *newnode = malloc(sizeof(node));
        newnode->data = value;
        newnode->next = NULL;

        if(merge == NULL)
            merge = newnode;
        else
            temp->next = newnode;

        temp = newnode;
    }


    // Connect both lists to common part

    if(head1 != NULL) {
        temp = head1;

        while(temp->next != NULL)
            temp = temp->next;

        temp->next = merge;
    }
    else {
        head1 = merge;
    }


    if(head2 != NULL) {
        temp = head2;

        while(temp->next != NULL)
            temp = temp->next;

        temp->next = merge;
    }
    else {
        head2 = merge;
    }


    // Find merge point

    node *result = find_merge_point(head1, head2);

    if(result != NULL)
        printf("\nMerge point = %d\n", result->data);
    else
        printf("\nNo merge point\n");


    return 0;
}
*/