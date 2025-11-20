#include <iostream>
using namespace std;
int countValid(int *arr[], int size) {
    int count = 0;
    int **ptr=arr;
    int **end=arr+size;
    while (ptr<end) {
        if (*ptr!=nullptr) {
            count++;
        }
        ptr++;
    }
    return count;
}
int main() {
    int a,b,c;
    int *arr[5]={&a,&b,nullptr,&c,&a};
    cout<<"number of valid pointers: "<<countValid(arr,5)<<endl;
    return 0;
}