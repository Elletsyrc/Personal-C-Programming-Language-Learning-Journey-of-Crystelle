#include <stdio.h>

int totalSlices(int pizzas, int slicesPerPizza);
float totalCost(float pricePerPizza, int pizzas);
float costPerSlice(float totalCost, int totalSlices);
int pizzasNeeded(int people, int slicesPerPerson, int slicesPerPizza);

int main(void) {
    int pizzas = 4;
    int slicesPerPizza = 8;
    float pricePerPizza = 15.75;
    int people = 10;
    int slicesPerPerson = 3;

    int slices = totalSlices(pizzas, slicesPerPizza);
    float cost = totalCost(pricePerPizza, pizzas);
    float perSlice = costPerSlice(cost, slices);

    printf("Pizzas: %d\n", pizzas);
    printf("Total slices: %d\n", slices);
    printf("Total cost: $%.2f\n", cost);
    printf("Per slice: $%.2f\n", perSlice);
    printf("Pizzas needed for %d people: %d\n", people,
           pizzasNeeded(people, slicesPerPerson, slicesPerPizza));

    return 0;
}

int totalSlices(int pizzas, int slicesPerPizza) {
    return pizzas * slicesPerPizza;
}

float totalCost(float pricePerPizza, int pizzas) {
    return pricePerPizza * pizzas;
}

float costPerSlice(float totalCost, int totalSlices) {
    return totalCost / totalSlices;
}

int pizzasNeeded(int people, int slicesPerPerson, int slicesPerPizza) {
    int slicesNeeded = people * slicesPerPerson;
    return (slicesNeeded + slicesPerPizza - 1) / slicesPerPizza; // round up
}
