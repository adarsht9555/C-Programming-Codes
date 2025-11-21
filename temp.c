# include <stdio.h>
int main() {
    float Q, M, final_Temperature, initial_Temperature;
    printf("Enter the amount of water in kg: ");
    scanf("%f", &M);
    printf("Enter the initial temperature: ");
    scanf("%f", &initial_Temperature);
    printf("Enter the final temperature: ");
    scanf("%f",&final_Temperature);
    Q = M * (final_Temperature - initial_Temperature) * 4184;
    printf("The energy needed is %.1f",Q);
}