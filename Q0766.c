/*766. Toeplitz Matrix*/

/*
Given an m x n matrix, return true if the matrix is Toeplitz. Otherwise, return false.

A matrix is Toeplitz if every diagonal from top-left to bottom-right has the same elements.

Example 1:
Input: matrix = [[1,2,3,4],[5,1,2,3],[9,5,1,2]]
Output: true
Explanation:
In the above grid, the diagonals are:
"[9]", "[5, 5]", "[1, 1, 1]", "[2, 2, 2]", "[3, 3]", "[4]".
In each diagonal all elements are the same, so the answer is True.

Example 2:
Input: matrix = [[1,2],[2,2]]
Output: false
Explanation:
The diagonal "[1, 2]" has different elements.
 
Constraints:
m == matrix.length
n == matrix[i].length
1 <= m, n <= 20
0 <= matrix[i][j] <= 99
*/
#include<stdio.h>    
#include<stdlib.h>    
#include<string.h>  
#include<math.h>      
#include<time.h>     
#include<ctype.h>     
#include<limits.h>    
#include<float.h>     
#include<stdbool.h>   
#include<stdint.h>    
#include<assert.h>    
#include<errno.h>    
#include<locale.h>    
#include<wchar.h> 
bool isToeplitzMatrix(int** matrix, int matrixSize, int* matrixColSize) {
    for(int i=0;i<matrixSize-1;i++){
        for(int j=0;j<*matrixColSize-1;j++){
            if(matrix[i][j]!=matrix[i+1][j+1]){
                return false;
            }
        }
    }
    return true;
}
int main()
{
    int matrixSize,matrixColSize;
    scanf("%d%d",&matrixSize,&matrixColSize);
    int **matrix=(int**)malloc(matrixSize*sizeof(int*));
    for(int i=0;i<matrixSize;i++){
        matrix[i]=(int*)malloc(matrixColSize*sizeof(int));
        for(int j=0;j<matrixColSize;j++){
            scanf("%d",&matrix[i][j]);
        }
    }
    bool ans=isToeplitzMatrix(matrix,matrixSize,&matrixColSize);
    printf("%s",ans?"true":"false");
    for(int i=0;i<matrixSize;i++){
        free(matrix[i]);
    }
    free(matrix);
    return 0;
}