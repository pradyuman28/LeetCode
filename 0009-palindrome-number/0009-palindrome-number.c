#include <stdio.h>
#include <limits.h>


bool isPalindrome(int x) {
    long int original=x;
    long int reversed=0;
    long int remainder=0;
    if(x >= INT_MIN && x <= INT_MAX){
    while (x>0){
        
        remainder=x%10;

        reversed=reversed*10+remainder;
        x=x/10;

    }

    if(original==reversed)
        return true;
    else
        return false;
    }
    else 
    return 1;
}

