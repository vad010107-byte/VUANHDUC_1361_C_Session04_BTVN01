#include <stdio.h>
int main() {
    int n;
    printf("nhap mot so nguyen: ");
    scanf("%d", &n);
    if (n > 0)
        printf("so %d la so duong.\n", n);
    else if (n < 0)
        printf ("so %d la so am.\n", n);
    else
        printf("so ban nhap la so 0.\n");
    return 0;
}

