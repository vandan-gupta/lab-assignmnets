//name vandan gupta
//roll number 1025030171
//batch 1A32
#include<stdio.h> //fibonacci series 
#include<math.h>
int main(){
    int n,first=0,second=1,next;
    printf("enter number of terms in fabonicci series: ");
    scanf("%d",&n);
    for (int i = 0; i <= n; i++)
    {
        printf("%d\n",first);
        next = first + second;
        first = second;
        second = next;
        
    }
    

    
    return 0;
}
