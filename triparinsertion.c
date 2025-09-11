#include <stdio.h>

int main (){
    int t[]={4,5,2,3,8,1,6,7};
    int i,j,taille,val;

    taille = sizeof(t)/sizeof(t[0]);


    for(i=1;i<taille;i++){
        val=t[i];
        j=i;
        
        while(j>=0 && t[j-1]>val){
                 t[j]=t[j-1];
                 j=j-1;
                   } 
         t[j]=val;            
    
    }

    for(i=0;i<taille;i++){
        printf("%d",t[i]);
    }
}