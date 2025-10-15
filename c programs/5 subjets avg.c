#include<stdio.h>
int main()
{
    int eng,mat,science,psy,history,total;
    float average;
    printf("enter the marks of eng,mat science,psy,history:\n");
    scanf("%d%d%d%d%d",&eng,&mat,&science,&psy,&history);
    total=eng+mat+science+psy+history;
    average=total/5.0;
    printf("total marks of the student:%d\n",total);
    printf("average marks of the student:%.2f\n",average);
}
