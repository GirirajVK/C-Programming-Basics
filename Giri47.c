#include <stdio.h> 
// Enter Price of three items and print their final cost with gst.
int main() {
    float price[3];
    printf("enter three prices : ");
    scanf("%f", &price[0]);
    scanf("%f", &price[1]);
    scanf("%f", &price[2]);
    //float price[] = {100.0, 200.0, 300.0}; (OR) (by initialisation)

    printf("total price 1 = %f\n", price[0]+(0.18*price[0]));
    printf("total price 2 = %f\n", price[1]+(0.18*price[1]));
    printf("total price 3 = %f", price[2]+(0.18*price[2]));

    return 0; 
}