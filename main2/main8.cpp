#include <iostream>
using namespace std;

// Replace Element: Write a function that replaces all occurrences of a given value with another value.

void replaceElement(int arr[][2], int rows, int cols, int oldValue, int newValue);


int main() {
    int array [2] [2] = {
        {1, 3},
        {3, 7}
    };
    int rows = 2;
    int cols = 2;
    int newValue = 7;
    int oldValues = array [0] [0];

    replaceElement(array,rows, cols, oldValues,  newValue);
    cout << array [0] [0] << endl;

       return 0;
}

void replaceElement(int arr [] [2], int rows, int cols, int oldValue, int newValue){
    
    for(int row = 0; row < rows; row++){
        for(int col = 0; col < cols; col++){
            if(arr[row] [col] == oldValue){
                arr[row] [col] = newValue;
            }

        }
    }
}