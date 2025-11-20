#include <iostream>
using namespace std;
void swapRef(int &a, int &b) {
    int temp=a;
    a=b;
    b=temp;
}
void swapPtr(int *a, int *b) {
    int temp=*a;
    *a=*b;
    *b=temp;
}
int main() {
    int a,b;
    cin>>a>>b;
    swapRef(a,b);
    cout<<"swap values using ref:"<<a<<" "<<b<<endl;
    swapPtr(&a,&b);
    cout<<"swap values using ptr:"<<a<<" "<<b<<endl;
    return 0;
}