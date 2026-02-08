#include <iostream>
using namespace std;

//Count Even Numbers: Write a function that returns the count of even numbers in the array.
int countEven(const int arr[][3], int rows, int cols); 

int main(){
    const int array[2] [3] ={
        {2, 3, 5},
        {1, 8, 6}
    };
    int rows = 2;
    int cols = 3;

    int result = countEven(array, 2, 3);
    cout << result << endl;

       return 0;
}

int countEven(const int arr[][3], int rows, int cols){
    int num = 0;
    for(int row = 0; row < rows; row++){
        for(int col = 0; col < cols; col++){
            if(arr[row] [col] % 2 == 0){
                num++;
            }
        }
   } return num;
}