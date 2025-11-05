#include <iostream>
using namespace std;
const int MAX=100;
void RowAverage(int m[][MAX], int n, int c) {
    for (int i = 0; i < n; i++) {
        double sum=0;
        for (int j = 0; j < c; j++) {
            sum += m[i][j];
        }
        cout<<"The average for row "<<i<<" is : "<<sum/c<<endl;
    }
}
int main() {
    int n;
    cout<<"Enter number of rows in matrix: ";
    cin>>n;
    cout<<"Enter number of columns in matrix: ";
    int c;
    cin>>c;
    int m[MAX][MAX];
    cout<<"Enter matrix elements: ";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < c; j++) {
            cin>>m[i][j];
        }
    }
    RowAverage(m,n,c);
}