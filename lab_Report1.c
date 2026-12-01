// Problem 1: Electricity Bill Calculator
#include <stdio.h>

#define VAT_RATE 0.05

double calculateBill(int units);
double calculateVAT(double charge);
void displayBill(int id, const char *name, int units, double charge, double vat,
double finalBill);

int main(void) {
int customerId;
char customerName[50];
int units;

printf("Enter customer ID: ");
if (scanf("%d", &customerId) != 1) {
printf("Error: Invalid input.\n");
return 1;
}

printf("Enter customer name: ");
if (scanf(" %49[^\n]", customerName) != 1) {
printf("Error: Invalid input.\n");
return 1;
}

printf("Enter units consumed: ");
if (scanf("%d", &units) != 1) {
printf("Error: Invalid input.\n");
return 1;
}
if (units < 0) {
printf("Error: Units consumed cannot be negative.\n");
return 1;
}

double charge = calculateBill(units);
double vat = calculateVAT(charge);
double finalBill = charge + vat;

displayBill(customerId, customerName, units, charge, vat, finalBill);
return 0;
}

double calculateBill(int units) {
if (units <= 100) {
return units * 5.00;
}
if (units <= 200) {
return 100 * 5.00 + (units - 100) * 6.00;
}
return 100 * 5.00 + 100 * 6.00 + (units - 200) * 8.00;
}

double calculateVAT(double charge) { return charge * VAT_RATE; }

void displayBill(int id, const char *name, int units, double charge, double vat,
double finalBill) {
printf("------ Electricity Bill ------\n");
printf("%-18s : %d\n", "Customer ID", id);
printf("%-18s : %s\n", "Customer Name", name);
printf("%-18s : %d\n", "Units Consumed", units);
printf("%-18s : Tk %.2f\n", "Electricity Charge", charge);
printf("%-18s : Tk %.2f\n", "VAT (5%)", vat);
printf("%-18s : Tk %.2f\n", "Final Bill", finalBill);
}
