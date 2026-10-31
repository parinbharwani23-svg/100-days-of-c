//Q128: Read a text file and count how many vowels and consonants are in the file. Ignore digits and special characters.

/*
Sample Test Cases:
Input 1:
File: text.txt (Content: Welcome to C language)
Output 1:
Vowels: 8
Consonants: 10

*/
#include <stdio.h>
#include <ctype.h>
int main()
{
    FILE *fp;
    char name[100];
    int c,v=0,con=0;
    scanf("%99s",name);
    fp=fopen(name,"r");
    if(!fp)
        return 1;
    while((c=fgetc(fp))!=EOF){
        c=tolower((unsigned char)c);
        if(isalpha(c)){
            if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u')
                v++;
            else
                con++;
        }
    }
    printf("Vowels: %d\nConsonants: %d\n",v,con);
    fclose(fp);
    return 0;
}
