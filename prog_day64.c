//Q114: Write a program to take a string s as input. The task is to find the length of the longest substring without repeating characters. Print the length as output.

/*
Sample Test Cases:
Input 1:
s = "abcabcbb"
Output 1:
3

Input 2:
s = "bbbbb"
Output 2:
1

Input 3:
s = "pwwkew"
Output 3:
3

*/
#include <stdio.h>
#include <string.h>
int main()
{
    char s[200];
    int i,j,seen[256],start=0,max=0;
      fgets(s,200,stdin);
       s[strcspn(s,"\n")]=0;
        for(i=0;i<256;i++)
         seen[i]=-1;
          for(i=0;s[i];i++)
          {
            unsigned char c=s[i];
             if(seen[c]>=start) 
             start=seen[c]+1;
              seen[c]=i;
               j=i-start+1;
                if(j>max)
                 max=j;
          } 
          printf("%d\n",max);
     return 0;
}
