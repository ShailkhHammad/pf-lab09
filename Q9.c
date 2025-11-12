#include <stdio.h>

int main() {
    int a = 100, b = 200, c = 300;
    int *p1 = &a;
    int *p2 = &b;
    int *p3 = &c;

    
    int *temp = p1;
    p1 = p2;
    p2 = p3;
    p3 = temp;

    
     *p1 += 10;  // b = 210
    *p2 -= 20;  // c = 280
    *p3 *= 2;   // a = 200

    
    p1 = &c;    
     p2 = &a;    
    p3 = &b;    

   *p1 += 30;  // c = 310
    *p2 -= 40;  // a = 160
   *p3 *= 3;   // b = 630

    
    printf("Final values:\n");
    printf("a: %d\n", a);
    printf("b: %d\n", b);
    printf("c: %d\n", c);

    return 0;
}