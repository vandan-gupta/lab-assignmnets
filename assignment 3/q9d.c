//name vandan gupta
//batch 1a32
//roll number 1025030171
#include<stdio.h>
#include<math.h>

int main(){
    int n, temp,count,p=0, i=0,x;
    printf("enter the number: ");
    scanf("%d",&n);//153
    temp = n;
    while (temp>0) {
        count = temp%10;//3,5,1
        temp= temp/10;//15,1,0
        i++;//1,2,3
    
    }
    temp=n;
    while ( temp>0) {
        x = temp % 10;//3,5,1
        temp/=10;//15,1,0
        p = p + pow(x,i);//3*3*3
    }
    if (p==n)
    {
        printf("armstrong number \n");
    }
    else {
        printf("not an armstong number");
    }

    
    return 0;
}
