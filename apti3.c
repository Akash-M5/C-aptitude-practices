#include<stdio.h>
char*getString(){
    char*str="Nice test for string";
    return str;
}
int main(){
    printf("%s",getString());
    return 0;
}