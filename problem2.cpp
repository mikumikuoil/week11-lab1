#include <iostream>
using namespace std;
const int SIZE = 4;
double sumMajorDiagonal(const double m[][SIZE]) {
    double diagonalsum=0;
    for (int i = 0; i < SIZE; i++) {
        diagonalsum+=m[i][i];
    }
    return diagonalsum;
}
int main() {
    double m[SIZE][SIZE];
    cout<<"Enter 4x4 matrix elements: "<<endl;
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            cin>>m[i][j];
        }
    }

    cout<<"Sum of Major Diagonal: "<<sumMajorDiagonal(m)<<endl;

}