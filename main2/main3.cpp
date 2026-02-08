#include <iostream>
using namespace std;

// Find Maximum: Write a function that returns the largest element in the array.
double findMax(const double arr[][5], int rows, int cols);

int main() {
    const double array[] [5] = {
        {2.2, 3.3, 44.4, 5.1, 99.87},
        {1.2, 3.9, 5, 7.6, 0.9}
    };
int rows = 2;
int cols = 5;

double result = findMax(array, 2, 5);
cout <<"The Max is:" << " " << result << endl;

        return 0;
}

double findMax(const double arr[][5], int rows, int cols){
    double max = arr[0] [0];
    for(int row = 0; row < rows; row++){
        for(int col = 0; col < cols; col++){
            if(arr[row] [col] > max){
                max = arr [row] [col];
            }
        }
    } return max;
}

