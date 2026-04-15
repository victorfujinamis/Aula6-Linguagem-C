#include <stdio.h>
 
int triplo(int);
 
int main(void) {
    int n;
 
    printf("Digite um numero: ");
    scanf("%d", &n);
 
    printf("Triplo: %d\n", triplo(n));
 
    return 0;
}
 
int triplo(int x) {
    return x * 3;
}