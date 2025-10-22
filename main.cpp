#include <iostream>
#include <stdio.h>

 int main () {
     float getiri, risksizFaiz, standartSapma, sharpeorani;

     printf ("Yatirim Getirisini girin  (%% olarak):");
      if (scanf ("%f", &getiri) != 1) {
          printf("Hatali giris! Lutfen sadece sayi girin. \n");
          return 1;
      }


     printf("Risksiz Faiz Oranini girin (%% olarak):");
     if (scanf ("%f", &risksizFaiz ) != 1) {
         printf("Hatali giris! Lutfen sadece sayi girin. \n");
         return 1;
     }

     printf("Portfoyun Standart Sapmasini girin (%% olarak):");
     if (scanf ("%f", &standartSapma) != 1) {
         printf("Hatali giris! Lutfen sadece sayi girin. \n");
         return 1;
     }

     // yüzdelik değerleri oranlara çeviriyoruz
     getiri /= 100;
     risksizFaiz /= 100;
     standartSapma /= 100;

     sharpeorani = (getiri - risksizFaiz) / (standartSapma);

        printf ("Sharpe Oranı: %.2f\n," );

        if (sharpeorani < 1)
            printf ("Bu oran kucuk kabul edilir. \n");
        else if (sharpeorani < 2)
            printf ("Bu oran iyi kabul edilir . \n");
        else if (sharpeorani < 3)
            printf ("Bu oran cok iyi kabul edilir. \n");
        else
         printf ("Bu oran mukemmel kabul edilir. \n");
return 0;

 }