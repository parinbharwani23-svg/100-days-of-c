//Q115: Write a program to take two strings s and t as inputs (assume all characters are lowercase). The task is to determine if s and t are valid anagrams, meaning they contain the same characters with the same frequencies. Print "Anagram" if they are, otherwise "Not Anagram".

/*
Sample Test Cases:
Input 1:
s = "anagram", t = "nagaram"
Output 1:
Anagram

Input 2:
s = "rat", t = "car"
Output 2:
Not Anagram

*/
#include <stdio.h>
#include <string.h>
int main()
{
    char s[100],t[100];
    int f[26]={0},i,ok=1;
    scanf("%99s%99s",s,t);
     if(strlen(s)!=strlen(t))
      ok=0;
      else 
      {
        for(i=0;s[i];i++)
        {
            f[s[i]-'a']++;f[t[i]-'a']--;
        } 
        for(i=0;i<26;i++) 
        if(f[i]!=0) ok=0;
      } 
      printf(ok?"Anagram\n":"Not Anagram\n");
       return 0;
}
