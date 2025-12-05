#include <stdio.h>

int main() {
    float level;
    printf("Enter tank level (0–100): ");
    scanf("%f", &level);
    if (level < 0 || level > 100) {
        printf("Error: Invalid level\n");
        return 0;
    }
    if (level < 10) {
        printf("LOW + ALERT + Fill\n");       
    }
    else if (level < 30) {
        printf("LOW + Fill\n");              
    }
    else if (level <= 70) {
        printf("MEDIUM\n");                  
    }
    else {  
        printf("HIGH\n");                    
    }

    return 0;
}
