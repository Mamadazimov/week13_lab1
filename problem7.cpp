#include <iostream>
using namespace std;
int *findMax(int *arr, int size) {
    int *ptr=arr;
    int *end=arr+size;
    int *max=arr;
    while (ptr < end) {
        if (*ptr > *max) {
            max=ptr;
        }
    ptr++;
    }
    return max;

}
int main() {
    int size;
    cin>>size;
    int arr[size];
    for(int i=0;i<size;i++) {
        cin>>arr[i];
    }
    int *max=findMax(arr,size);
    cout<<*max<<endl;
    cout<<max<<endl;
    return 0;
}
