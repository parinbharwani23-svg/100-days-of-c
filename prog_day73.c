//Q123: Read a text file and count the total number of characters, words, and lines. A word is defined as a sequence of non-space characters separated by spaces or newlines.

/*
Sample Test Cases:
Input 1:
File: sample.txt (Content: Hello world\nThis is C programming)
Output 1:
Characters: 31
Words: 5
Lines: 2

*/
#include <stdio.h>
#include <ctype.h>
int main()
{
    FILE *fp;
    char name[100];
    int c,chars=0,words=0,lines=0,inword=0;
    scanf("%99s",name);
    fp=fopen(name,"r");
    if(!fp){
        printf("File not found\n");
        return 1;
    }
    while((c=fgetc(fp))!=EOF){
        chars++;
        if(c=='\n') lines++;
        if(isspace(c)) inword=0;
        else if(!inword){
            words++;
            inword=1;
        }
    }
    if(chars>0) lines++;
    printf("Characters: %d\nWords: %d\nLines: %d\n",chars,words,lines);
    fclose(fp);
    return 0;
}
