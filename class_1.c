#include<stdio.h>

int main(){
    int CT,att,secA,secB,sum;
    int per;
    Enter_1:
        scanf("%d",&CT);
        if(!(CT<=60&&CT>0)){
            printf("CT marks O to 60->");
            goto Enter_1 ;
        };
    Enter_2:
        scanf("%d",&att);
        if(!(att<=30&&CT>0)){
            printf("at marks O to 30->");
            goto Enter_2 ;
        };
    Enter_3:
        scanf("%d",&secB);
        if(!(secB<=105&&secB>0)){
            printf("secB marks O to 105->");
            goto Enter_3 ;
        };
    Enter_4:
        scanf("%d",&secA);
        if(!(secA<=105&&secA>0)){
            printf("secA marks O to 105->");
            goto Enter_4 ;
        };
      
    sum=CT+att+secB+secA;
    per=(sum/300.0)*100;
    printf("percentage:%d %%\nTotal sum:%d outof 300\n",per,sum);

    if(per<=100 &&per>=80){
        printf("A+");
    }else if (per>=75)
    {
        printf("A");
    }else if (per>=70)
    {
        printf("A-");
    }else if (per>=65)
    {
        printf("B+");
    }else if (per>=60)
    {
        printf("B");
    }else if (per>=55)
    {
       printf("B-");
    }else if (per>=50)
    {
        printf("C+");
    }else if (per>=45)
    {
        printf("C");
    }else if (per>=40)
    {
        printf("D");
    }else{
        printf("F");
    };
    
    return 0;
}