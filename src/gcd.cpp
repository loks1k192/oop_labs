#include "../include/gcd.h"

int gcd(int a, int b){
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    if(a < 0){
        a = -a;
    }
    return a;
}