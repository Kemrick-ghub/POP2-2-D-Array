#include <iostream>
using namespace std;

//Count Odd Numbers: Write a function that returns the count of odd numbers in the array.
int countOdd(const int arr[][3], int rows, int cols); 

int main(){
    const int array[2] [3] ={
        {2, 3, 5},
        {1, 8, 6}
    };
    int rows = 2;
    int cols = 3;

    int result = countOdd(array, 2, 3);
    cout << result << endl;

       return 0;
}
int countOdd(const int arr[][3], int rows, int cols){
    int num = 0;
     for(int row = 0; row < rows; row++){
        for(int col = 0; col < cols; col++){
            if(arr [row] [col] % 2 == 1){
                num++;
            }
        }
      }return num;
}
