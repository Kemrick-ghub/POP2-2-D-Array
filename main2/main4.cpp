#include <iostream>
using namespace std;

// Find Minimum: Write a function that returns the smallest element in the array.
double findMin(const double arr[][5], int rows, int cols);

int main() {
    const double array[] [5] = {
        {2.2, 3.3, 44.4, 5.1, 99.87},
        {1.2, 3.9, 5, 7.6, 0.9}
    };
int rows = 2;
int cols = 5;

double result = findMin(array, 2, 5);
cout <<"The Min is:" << " " << result << endl;

     return 0;
}

double findMin(const double arr[][5], int rows, int cols){
    double min = arr[0][0];
    for(int row = 0; row < rows; row++){
        for(int col = 0; col < cols; col++){
            if(arr[row][col] < min){
                min = arr[row] [col];
            }
        }
    } return min;

}
