#include <stdio.h>
int main() {
    int n ,x ,count = 0;
	printf("Nhap so n : ");
	scanf("%d", &n);
	printf("Nhap so x : ");
	scanf("%d", &x);
    if (n == 0 && x == 0) count = 1;
    while (n > 0) {
        if (n % 10 == x) count++;
        n /= 10;
    }
    printf("%d" ,count);
    return 0;
}
