#include <stdio.h>

int main(void) {

int rainfall, crop_code;
printf("\nPLANT ADVISOR");
printf("\nENTER LAST WEEK RAINFALL IN mm: ",&rainfall);
scanf("%d",&rainfall);

if(rainfall >=0 && rainfall <=9)
    printf("\nToo dry: Do not plant. Water young plants");
else if(rainfall >=10 && rainfall <=24)
    printf("\nLight rain: Plant only if you can water.");
else if(rainfall >=25 && rainfall <=60)
    printf("\nGood rain: Plant now.");
else if(rainfall >=61 && rainfall <=300)
    printf("\nHeavy rain: Wait, and clear the drainage");
else
    printf("\nRainfall must be a whole number from 0 to 300mm.");

printf("CROP CODE\n");
printf("ENTER 1 = MAIZE, 2 = BEANS, 3 = COFFEE AND 4 = MATOOKE BELOW\n");
printf("ENTER CROP CODE:  \n",&crop_code);
scanf("%d",&crop_code);
switch (crop_code) {
case 1:
      printf("TIP: Weed the maize after 3 weeks.\n");
      break;
case 2:
      printf("TIP:Beans must not stand in water.\n");
      break;
case 3:
      printf("TIP: Mulch around the coffee trees\n");
      break;
case 4:
      printf("TIP: Remove extra matooke suckers.\n");
      break;
default: printf("CROPS MUST BE 1,2,3 OR 4.\n");

}
     return 0;
}
