#include <iostream>
using namespace std;

//Sum of Elements: 
//Write a function that takes an array and its size, then returns the sum of its elements.

double sumElements(const double arr[][5], int rows, int cols);

int main(){
    const double array[2] [5] = {
        {1.2, 2.3, 3.4, 4.5, 5.5},
        {9, 8.7, 6.8, 5, 1.1}
    };
int rows = 2;
int cols = 5;

double result = sumElements(array, 2, 5);
cout <<"The Sum is:" << " " << result << endl;

    return 0;
}

double sumElements(const double arr[][5], int rows, int cols){
    double sum = 0.0;
    for(int row = 0; row < rows; row++){
        for(int col = 0; col < cols; col++){
            sum += arr [row] [col];
        }
    } return sum;
}
