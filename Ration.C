#include <stdio.h>
#include <string.h>

struct Ration {
int id;
char name[30];
int rice;
int wheat;
int sugar;
};

int main() {
struct Ration r;
int distributed;

printf("Enter Beneficiary ID: ");
scanf("%d", &r.id);

printf("Enter Beneficiary Name: ");
scanf("%s", r.name);

printf("Enter Rice (kg): ");
scanf("%d", &r.rice);

printf("Enter Wheat (kg): ");
scanf("%d", &r.wheat);

printf("Enter Sugar (kg): ");
scanf("%d", &r.sugar);

printf("Has ration already been distributed? (1-Yes / 0-No): ");
scanf("%d", &distributed);

if (distributed == 0) {
printf("\nRation Successfully Distributed!");
} else {
printf("\nRation Already Distributed for this Month!");
}

printf("\n\n----- RATION DETAILS -----");
printf("\nID : %d", r.id);
printf("\nName : %s", r.name);
printf("\nRice : %d kg", r.rice);
printf("\nWheat : %d kg", r.wheat);
printf("\nSugar : %d kg", r.sugar);

return 0;
}
