#include <stdio.h>

int totalSlices(int cakes, int slicesPerCake);
float totalCost(float pricePerCake, int cakes);
float costPerSlice(float totalCost, int totalSlices);

int main(void) {
    int cakes = 3;
    int slicesPerCake = 8;
    float pricePerCake = 12.50;

    int slices = totalSlices(cakes, slicesPerCake);
    float cost = totalCost(pricePerCake, cakes);
    float perSlice = costPerSlice(cost, slices);

    printf("Cakes: %d\n", cakes);
    printf("Total slices: %d\n", slices);
    printf("Total cost: $%.2f\n", cost);
    printf("Per slice: $%.2f\n", perSlice);

    return 0;
}

int totalSlices(int cakes, int slicesPerCake) {
    return cakes * slicesPerCake;
}

float totalCost(float pricePerCake, int cakes) {
    return pricePerCake * cakes;
}

float costPerSlice(float totalCost, int totalSlices) {
    return totalCost / totalSlices;
}
