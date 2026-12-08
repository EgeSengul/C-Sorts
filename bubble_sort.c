#include <stdio.h>
#include <stdlib.h>
#include <time.h>



int main(){
srand(time(NULL));
int n,*dizi,buffer;
printf ("kac eleman girilecek ? : ");
if(scanf("%d",&n) != 1) return -1;
dizi = (int*) malloc(sizeof(int) * n);
for(int i = 0;i<n;i++){

dizi[i] = rand()%100 + 1;
printf ("%d ",dizi[i]);
}


printf ("\nbubble sort :\n");
for (int i=n-1;i>=0;i--){

  for(int j = 0;j<i;j++){

  if(dizi[j] > dizi[j+1]){
buffer = dizi[j];
dizi[j] = dizi[j+1];
dizi[j+1] = buffer;

}
//if
}
//j for

}
//i for


for (int i = 0;i<n;i++){

printf ("%d ",dizi[i]);

}
free(dizi);

//not nested loopda i'ye 0 diyip j loopunda j=0;j<n-1-i dememek icin i=n-i'den baslatip azaltma fikri geldi aklima oyle yazdim

}
