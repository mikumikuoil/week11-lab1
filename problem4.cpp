#include <iostream>
using namespace std;
int findMax(const int arr[][100], int n, int m) {
    int max = arr[0][0];
    for (int i = 1; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (arr[i][j] > max) {
                max = arr[i][j];
            }
        }
    }
    return max;
}
int main() {
    int n,m;
    cout<<"Enter number of rows and columns of matrix: ";
    cin>>n>>m;
    int arr[100][100];
    cout<<"Enter matrix elements: "<<endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin>>arr[i][j];
        }
    }
    int max = findMax(arr, n, m);
    cout<<"Max element: "<<max<<endl;
}