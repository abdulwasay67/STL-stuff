#include <iostream>
#include <cstdlib>

int main() {
    int row = 5;
    int column = 5;
    int matrix[row][column] = {
        {0,0,0,0,0},
        {0,0,0,0,0},
        {0,1,0,0,0},
        {0,0,0,0,0},
        {0,0,0,0,0}
    };
    
    int rows, columns;

    for(int i =0; i < rows; i++){
        for (int j =0; j < columns; j++){
         if (matrix[i][j] == 1) {
            rows = i;
            columns = j;
        }
        }
    }
    int moves = abs(rows-2) + abs(columns - 2);
    std::cout << moves << std::endl;
}