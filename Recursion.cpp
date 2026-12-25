#include<iostream>
using namespace std;

void printnumbers(int n){ //this is for recursion
    if(n==1){
        cout << "\n1 "; //this is for base case
        return;
    }

    cout << n << "  ";
    printnumbers(n-1);
}

int main(){

    printnumbers(n);
    return 0;
}