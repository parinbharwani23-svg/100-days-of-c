//Q124: Take two filenames from the user – a source file and a destination file. Copy all the content from the source file to the destination file using fgetc() and fputc().

/*
Sample Test Cases:
Input 1:
Source File: source.txt (Content: Learning C File Handling)
Output 1:
File copied successfully to destination.txt

*/
#include <stdio.h>
int main()
{
    FILE *s,*d;
    char src[100],dst[100];
    int c;
    scanf("%99s%99s",src,dst);
    s=fopen(src,"r");
    if(!s){
        printf("Source file not found\n");
        return 1;
    }
    d=fopen(dst,"w");
    while((c=fgetc(s))!=EOF)
        fputc(c,d);
    fclose(s);
    fclose(d);
    printf("File copied successfully to %s\n",dst);
    return 0;
}
