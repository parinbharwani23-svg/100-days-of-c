//Q127: Write a program that reads text from input.txt, converts all lowercase letters to uppercase, and writes the result to output.txt.

/*
Sample Test Cases:
Input 1:
Input File (input.txt): Hello World\nC programming
Output 1:
Output File (output.txt): HELLO WORLD\nC PROGRAMMING

*/
#include <stdio.h>
#include <ctype.h>
int main()
{
    FILE *in=fopen("input.txt","r"),*out;
    int c;
    if(!in){
        printf("input.txt not found\n");
        return 1;
    }
    out=fopen("output.txt","w");
    while((c=fgetc(in))!=EOF)
        fputc(toupper((unsigned char)c),out);
    fclose(in);
    fclose(out);
    printf("Converted text written to output.txt\n");
    return 0;
}
