#include <stdio.h>
#include <stdlib.h>
#include <time.h>
/*        i    j
5 1 3   1    1
1 5 3   1    0
1 5 3   2    2
1 3 5   2    1*/

int main(){
srand(time(NULL));
int n,*dizi,buffer,j;
printf ("kac eleman girilecek ? : ");
if(scanf("%d",&n) != 1) return -1;
dizi = (int*) malloc(sizeof(int) * n);
for(int i = 0;i<n;i++){

dizi[i] = rand()%100 + 1;
printf ("%d ",dizi[i]);
}
printf("algoritma baslar :");

for(int i = 1;i<n;i++){
j = i;
    while(j > 0 && (dizi[j] < dizi[j-1])){     
buffer = dizi[j];
dizi[j] = dizi[j-1];
dizi[j-1] = buffer;
j--;

}//while

}//for

for(int i = 0;i<n;i++){
printf ("%d ",dizi[i]);
}
free(dizi);

}
