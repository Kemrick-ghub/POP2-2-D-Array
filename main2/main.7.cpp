#include <iostream>
using namespace std;

// Search for an Element: 
//Write a function that searches for a given element and returns true if found or  false if not found

bool searchElement(const int arr[][4], int rows, int cols, int target);

int main() {
    const int array[2][4] = {
        {1, 2, 3, 4,},
        {2, 4, 6, 8}
    };
    int rows = 2;
    int cols = 4;
    int target;
    cout <<"Please enter number: ";
    cin >> target;

    bool result = searchElement(array, 2, 4, target);
    cout << result << endl;
         
               return 0;
}
bool searchElement(const int arr[][4], int rows, int cols, int target){
    
    for(int row = 0; row < rows; row++){
        for(int col = 0; col < cols; col++){
            if(arr[row] [col] == target){
                 return true;
          }
        }
      }return false;
    }