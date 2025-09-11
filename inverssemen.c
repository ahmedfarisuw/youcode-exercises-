#include <stdio.h>
#include <string.h>

void reverce(char arr[]){

    int s = strlen(arr);
    for(int i= s-1; i>=0 ;i--){
        printf("%c",arr[i]);
    }
}
int main(){

    char name[100];

    printf("give me name: ");
    scanf(" %[^\n]",name);

    reverce(name);

}