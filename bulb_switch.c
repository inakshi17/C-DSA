#include <stdio.h>
#include <math.h>

int bulbSwitch(int n) {
    if(n<=0){
        return 0;
    }
    return (int)sqrt((double)n);
}

int main() {
    int n;
    printf("Enter n: ");
    scanf("%d", &n);
    printf("%d\n", bulbSwitch(n));
    return 0;
}
