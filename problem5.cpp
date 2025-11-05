#include <iostream>
using namespace std;
const int MAX = 100;
int MatrixTranspose(int arr[][MAX], int n) {
    int temp;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            temp=arr[i][j];
            arr[i][j]=arr[j][i];
            arr[n-i][n-j]=temp;
        }
    }
    return 0;
}
int main() {
    int n;
    cout<<"Enter number of rows and columns (N by N): "<<endl;
    cin>>n;
    int m[MAX][MAX];
    cout<<"Enter matrix elements: "<<endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin>>m[i][j];
        }
    }
    MatrixTranspose(m,n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout<<m[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}