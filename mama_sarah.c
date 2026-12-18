#include <stdio.h>

int main() {

   int rolex_number, egg_number, packaging;// number of rolex bought, number of extra eggs and packaging 1 or 0
   const int rolex_price = 2000, egg_price = 500,packaging_price = 200;
   printf("ENTER NUMBER OF ROLEX BOUGHT: ");
   scanf("%d",&rolex_number);
   printf("\nENTER NUMBER OF EXTRA EGGS: ");
   scanf("%d",&egg_number);
   printf("TAKEAWAY (1 = yes, 0 = no): ");
   scanf("%d",&packaging);

   int rolex_cost, egg_cost, takeaway, total;
   rolex_cost = rolex_number * rolex_price;
   egg_cost = egg_number * egg_price;
   takeaway = packaging * packaging_price;
   total = rolex_cost + egg_cost + takeaway;

   printf("\nROLEX COST: %d", rolex_cost);
   printf("\nEGG COST: %d", egg_cost);
   printf("\n TOTAL: %d", total);


    return 0;
}
