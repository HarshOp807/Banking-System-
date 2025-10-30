#include <stdio.h>

int main() {
    int i,n,n1=0,n2=0;
    printf("Enter the num: ");
    scanf("%d",&n);
    for(i=1; i<=n; i++){
        if(i%2 == 0){
            n1 = n1 + i;
        }
        else{
            n2 = n2 +i;
        }
    }
    printf("Sum of even=%d\n",n1);
    printf("Sum of odd=%d\n",n2);

    return 0;
}
