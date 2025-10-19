#include <stdio.h>

int main() {
	
    int a = 5;
    int b = 10;
    float c = 3.5f;

 
    float tong_float = a + b + c;

   
    int tong_int = a + b + (int)c; 
 
    printf("Gia tri a = %d\n", a);
    printf("Gia tri b = %d\n", b);
    printf("Gia tri c = %.2f\n", c);
    printf("Tong 3 so (float) = %.2f\n", tong_float);
    printf("Tong phan nguyen 3 so (int) = %d\n", tong_int);

    return 0;
}
