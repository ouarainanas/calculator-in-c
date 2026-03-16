#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int main(void)
{
    float a,b,c;
    char k,q;
    start:
    printf("to use the calculator press 'g' to exit press 'q'");
    scanf("%c",&q);
    if (q==g){
    printf("number 1:");
    scanf("%f",&a);
    printf("operator( / or * or + or -):");
    scanf(" %c",&k);
    printf("number 2:");
    scanf("%f",&b);
    bool valid = true;
    switch (k){
    case'+':c=a+b;break;
    case'-':c=a-b;break;
    case'*':c=a*b;break;
    case'/':
    if(b==0){
    printf("error! \n");
    valid= false;
    }
    else c=a/b;
        break;
    default:printf("invalide! \n");
    valid= false;
    }
    if(valid){
        printf("%.2f \n",c);
    }
    }
    else if(q==q)
        break;
    else {
        printf("wrong! press either g or q.");
        goto start;
    }


    return 0;

}

