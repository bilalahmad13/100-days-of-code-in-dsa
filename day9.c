#include <stdio.h>
#include <string.h>

// Recursive function to print string in reverse
void reverse(char str[], int index) {
    if(index < 0)
        return;   // Base case
    
    printf("%c", str[index]);
    reverse(str, index - 1);
}

int main() {
    char str[100];
    
    // Read input string
    scanf("%s", str);
    
    int length = strlen(str);
    
    // Call recursive function
    reverse(str, length - 1);
    
    return 0;
}
