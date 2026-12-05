#include <stdio.h>
#include <stdlib.h>
#include <time.h>

//ozyinelemenin en temel kurali bitis kosulu olmali
void quick_sort (int *start,int *end){
if(start < end){//pivot = *end
int duvar= -1,gozlemci = 0,buffer; //duvar = i , gozlemci = j
while((start+gozlemci) <= end ){

if(*(start+gozlemci) < *end){


buffer = *(start+duvar+1);
*(start+duvar+1) = *(start+gozlemci);
*(start+gozlemci) = buffer;
duvar++;

//mantik basit zaten eger hicbir zaman pivottan buyuk sayi yoksa solunda surekli kendisi ile swap atar
//mesela 1 3 5 7 9 diyelim  1=1 olur 3=3  5=5 7=7 diye gider yani swap atarken kendi ile swap atar
// *(start+duvar+1) ile *(start+gozlemci) aynidir cunku
//ama mesela 47 13 92 28 65 dizisi orneginde durum farkli 
//47 = 47   13 = 13    92'de durur bi cunku ife girmez pivottan kucuk degil
//28'de ise gozlemci ilerledi ama duvar (i) geride kaldi 13'te kaldi yani o yuzden duvarin sonrasi ile yer
//degistigini bildigim icin 92 ile 28'i yer degistiyor o yazdigim swap kismi bu kadar basit aslinda mantik.
//yani her seferinde swapliyor ama mesela pivottan buyuk sayi varsa bu ife girmedigi icin duvar geride kaliyor
//bu swap yapildiginda da istedigim gibi degisim yapmis oluyorum ve en son pivotu koyunca da solda kucukler sagda buyukler kaliyor
//ez pz bitti



}//while ici if
//pivotun solunda pivottan buyuk deger yokken muthis calisiyor ama pivotun solunda pivottan buyuk deger
//varsa ve pivottan once ama o buyuk degerden sonra kucuk sayi varsa kod siciyor
//ornek 47 13 92 28 65 burada siciyor siviyor kod bunu duzeltmem lazim tekrar bakinca. ertesi gun guncelleme
//cozdum bitti
gozlemci++;


}//while
buffer = *(start+duvar+1);
*(start+duvar+1) = *end;  //pivot artik start+duvar+1'de   pivot i'nin yani duvarin bir sonrasina yerlesiyor
*end = buffer;

quick_sort(start,(start+duvar));//pivotun solu start+duvar+1 pivottur
quick_sort((start+duvar+2),end);//pivotun sagi
}//if






}

int main(){
srand(time(NULL));
int n,*dizi,*baslangic,*bitis;
printf ("kac eleman girilecek ? : ");
if(scanf("%d",&n) != 1) return -1;
dizi = (int*) malloc(sizeof(int) * n);
for(int i = 0;i<n;i++){

dizi[i] = rand()%100 + 1;
printf ("%d ",dizi[i]);
}

printf("algoritma baslar :\n");

baslangic = dizi;
bitis = &dizi[n-1];


quick_sort(baslangic,bitis);


for(int i = 0;i<n;i++){

printf("%d ",dizi[i]);



}
}

