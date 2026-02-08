#include <iostream>
using namespace std;

// Average of Elements: Modify the previous function to return the average instead.
double averageElements(const double arr[][5], int rows, int cols);

int main(){
    const double array[2] [5] = {
        {1.2, 2.3, 3.4, 4.5, 5.5},
        {9, 8.7, 6.8, 5, 1.1}
    };
    int rows = 2;
    int cols = 5;

    double result = averageElements(array, 2, 5);
    cout <<"The Average is:"<< " " << result << endl;

      return 0;
}

double averageElements(const double arr[][5], int rows, int cols){
    
    double sum = 0;
    for(int row = 0; row < rows; row++){
        for(int col = 0; col < cols; col++){
            sum += arr[row] [col];
            
        }
    }double average = sum / (rows * cols);
    return average;
}
