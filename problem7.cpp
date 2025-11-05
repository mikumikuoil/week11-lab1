#include <iostream>
using namespace std;
const int MAX = 100;
bool Symmetric(int arr[][MAX], int n, int c) {
    bool isSymmetric = true;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < c; j++) {
            if (arr[i][j] != arr[j][i]) {
                isSymmetric=false;
            }
        }
    }
    return isSymmetric;
}
int main() {
    int n;
    cout<<"Enter number of rows: "<<endl;
    cin>>n;
    cout<<"Enter number of columns: "<<endl;
    int c;
    cin>>c;
    if (n!=c) {
        cout<<"Matrix is not square! Can not be symmetric"<<endl;
        return 0;
    }
    int m[MAX][MAX];
    cout<<"Enter matrix elements: "<<endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin>>m[i][j];
        }
    }
    bool value;
    value=Symmetric(m,n,c);
    if (value==true) {
        cout<<"The matrix is symmetric"<<endl;
    }
    else {
        cout<<"The matrix is not symmetric"<<endl;
    }
    return 0;
}