#include <stdio.h>

int main(void){
    char *days[]={"Sunday","Monday","Tuesday","Wednesday","Thursday","Friday","Saturday"};
    int dayNumber;

    scanf("%d", &dayNumber);

    if(dayNumber < 0 || dayNumber > 6){
        printf("Error, no such day.\n");    
    } else {
        printf("version con punteros: %s\n", *(days + dayNumber));
        printf("version con subindices: %s\n", days[dayNumber]);
    }
    return 0;
}