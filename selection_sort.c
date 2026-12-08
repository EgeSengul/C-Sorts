#include <stdio.h>
#include <stdlib.h>
#include <time.h>



int main(){
srand(time(NULL));
int n,*dizi,buffer,ek_indis=0;
printf ("kac eleman girilecek ? : ");
if(scanf("%d",&n) != 1) return -1;
dizi = (int*) malloc(sizeof(int) * n);
for(int i = 0;i<n;i++){

dizi[i] = rand()%100 + 1;
printf ("%d ",dizi[i]);
}

printf("selection sort : ");
for (int i=0;i<n-1;i++){
ek_indis = i;
   for(int j =i;j<n;j++){

  if(dizi[ek_indis] > dizi[j]) ek_indis = j;

}
buffer = dizi[ek_indis];
dizi[ek_indis] = dizi[i];
dizi[i] = buffer;


}



for (int i = 0;i<n;i++){
printf("%d ",dizi[i]);
}
   
free(dizi);
   
}
