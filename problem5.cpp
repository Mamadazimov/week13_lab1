#include <iostream>
using namespace std;
int sum2D(int **m,int r,int c) {
    int sum=0;
    int **rowPtr=m;
    int **rowEnd=m+r;
    while (rowPtr <rowEnd ) {
        int *col=*rowPtr;
        int *colEnd=col+c;
        while (col < colEnd) {
            sum+=*col;
            col++;

        }
        rowPtr++;
    }
    return sum;
}
int main() {
    int const r=3,c=2;
    int row0[c],row1[c],row2[c];
    int *m[r]={row0,row1,row2};
    cout<<"enter the 3x2 matrix: "<<endl;
    for(int i=0;i<r;i++) {
        for(int j=0;j<c;j++) {
            cin>>m[i][j];
        }
    }
    cout<<"sum is "<<sum2D(m,r,c);
}