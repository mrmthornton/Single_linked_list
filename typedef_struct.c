//
// Created by Michael Thornton on 1/31/26.
//

#include <stdio.h>
int main(void)
{
    struct point // this is a TYPE named 'struct point'
    {
        int x;
        int y;
    };

    // to use this type
    struct point p1;
    p1.x = 10;
    // or
    struct point p2 = {3,4};
    p2.y = 40;

    // typedef creates ana alias for an existing type, no need to use 'struct name'
    typedef struct point Point;

    // Dot Operator . when dealing with the struct itself
    Point p3 = {5,6};
    p3.x = 55;
    p3.y = 66;
    printf("%d,%d\n",p3.x, p3.y);

    // Arrow Operator -> when dealing with a pointer to a struct
    Point* ptr1 = &p3;
    ptr1 -> x = 555;
    ptr1 -> y = 666;
    printf("%d,%d\n",ptr1->x, ptr1->y);

    typedef struct Node Node;

    struct Node
    {
        int value;
        Node* next;
    };

    Node a, b, c; // a pointer needs to point at an address or NULL
    Node* ptr_a = &a;
    Node* ptr_b = &b;
    Node* ptr_c = &c;

    ptr_a->value = 1;
    ptr_a->next = ptr_b;

    ptr_b->value = 2;
    ptr_b->next = ptr_c;

    ptr_c->value = 3;
    ptr_c->next = NULL;


    printf("%d or ",(*ptr_a).value); // this is valid but ugly
    printf("%d\n",ptr_a->value); // this is better looking
    printf("%d\n",ptr_a->next->value);
    printf("%d\n",ptr_a->next->next->value);

    printf("%d\n",*(ptr_a->next->next) ); // dereference the whole pointer, how does this get 'value'
}