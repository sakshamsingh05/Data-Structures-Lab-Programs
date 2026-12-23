#include <stdio.h>
#define M 10
int main(void) {
    int table[M],keys[]={23,43,13,27,37},n=5,i,index,probes;
    for(i=0;i<M;i++) table[i]=-1;
    for(i=0;i<n;i++) {
        index=keys[i]%M; probes=0;
        while(table[index]!=-1 && probes<M) {
            printf("Collision for %d at index %d; trying next slot.\n",keys[i],index);
            index=(index+1)%M; probes++;
        }
        if(probes==M) printf("Hash table is full; %d not inserted.\n",keys[i]);
        else { table[index]=keys[i]; printf("Key %d inserted at index %d.\n",keys[i],index); }
    }
    printf("\nHash table (index : key)\n");
    for(i=0;i<M;i++) {
        if(table[i]==-1) printf("%2d : EMPTY\n",i);
        else printf("%2d : %d\n",i,table[i]);
    }
    return 0;
}
