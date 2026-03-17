#include<stdio.h>
#include<ctype.h>
int main()
{
    char ch;
    char current_word[21];
    int word_len=0;
    int total_chars=0;
    int word_count=0;
    while((ch=getchar())!=EOF){
        if(isspace(ch)||ispunct(ch)){
           if(word_len>0){
            total_chars+=word_len;
            word_count++;
            word_len=0;
           } 
        }
        else{
            if(word_len<20){
                current_word[word_len]=ch;
                word_len++;
            }
        }
    }
    if(word_len>0){
        total_chars+=word_len;
        word_count++;
    }
    int average=0;
    if(word_count>0){
        average=total_chars/word_count;
    }
    printf("%d\n",average);
    return 0;
}