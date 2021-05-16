//Problem 10 :: This function finds the sum of all the primes below 2 million.

#include "my_utilities.h"
//#include <iostream>

void problem_10(){
    unsigned long long sum = 0;
    unsigned long long i = 0;
    for( i = 2; i < 2000000; i++)
    {
        if(isPrime(i))
        {
            //std::cout<<i<<std::endl;
            sum+=i;
        }
    }
    //std::cout << "Sum of Primes below 2 million: " << sum << std::endl;
}
