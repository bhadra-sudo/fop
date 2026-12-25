#include <stdio.h>

int main() {
    int total_days,years,months,days,remaining_days;
    printf("Enter the total number of days: ");
    scanf("%d", &total_days);
    years = total_days / 365;
    remaining_days = total_days % 365;
    months = remaining_days / 30;
    days = remaining_days % 30;
    printf("Years: %d\n", years);
    printf("Months: %d\n", months);
    printf("Days: %d\n", days);
    return 0;
}