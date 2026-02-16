#include <stdio.h>

int main() {
    int m, n;
    
    // Read rows and columns
    scanf("%d %d", &m, &n);
    
    int matrix[m][n];
    
    // Read matrix elements
    for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
    
    int sum = 0;
    
    // If square matrix, calculate primary diagonal sum
    if(m == n) {
        for(int i = 0; i < m; i++) {
            sum += matrix[i][i];
        }
        printf("%d", sum);
    } else {
        printf("Primary diagonal not defined for non-square matrix");
    }
    
    return 0;
}
