#include <iostream>
using namespace std;
void set2hundred(int **p) {
    **p=100;
}
int main() {
    int x;
    int *p=&x;
    set2hundred(&p);
    cout << p << endl;
}