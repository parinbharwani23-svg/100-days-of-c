//Q129: A file numbers.txt contains a list of integers separated by spaces. Read all integers, compute their sum and average, and print both.

/*
Sample Test Cases:
Input 1:
File: numbers.txt (Content: 10 20 30 40 50)
Output 1:
Sum = 150
Average = 30.00

*/
#include <stdio.h>
int main()
{
    FILE *fp=fopen("numbers.txt","r");
    int x,count=0,sum=0;
    if(!fp)
        return 1;
    while(fscanf(fp,"%d",&x)==1){
        sum+=x;
        count++;
    }
    printf("Sum = %d\nAverage = %.2f\n",sum,count?(float)sum/count:0);
    fclose(fp);
    return 0;
}
