#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    float n;
    unsigned int* p;

    scanf("%f", &n);

    p = (unsigned int*)&n;

   
    for (int i = 31; i >= 0; i--)  {
        if ((*p >> i) & 1) {
            printf("1");
        }

        else printf("0");

       



        if (i == 31) {
            printf("/");
        }

        else if (i > 23) {
            if (i == 27) {
                printf(" ");
            }
        }
       
        else if (i == 23) {
            printf("/");
        }
       
        else if (i > 0 && i % 4 == 3) {
            printf(" ");
        }
    }
    
    
    printf("\n");




    return 0;
}