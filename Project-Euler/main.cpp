//
//  main.cpp
//  Project Euler
//
//  Created by Sukhwinder Singh on 1/28/21.
//

#include <iostream>
#include <string>
//#include "myUtilities.cpp"

//Utility Functions
bool isPrime(unsigned long long n);

//Problem Functions
void problem_10();
int problem_9();
unsigned long long problem_8(std::string orig_str);
unsigned long long problem_8();



//====================  W O R K S P A C E  ========================//

//Problem 10 :: This function finds the sum of all the primes below 2 million.
void problem_10()
{
    unsigned long long sum = 0;
    unsigned long long i = 0;
    for( i = 2; i < 2000000; i++)
    {
        if(isPrime(i))
        {
            std::cout<<i<<std::endl;
            sum+=i;
        }
    }
    std::cout<<"Sum of Primes below 2 million: "<< sum << std::endl;
}

int main(){
    //Do not write problem solving / data handing code in main().
    //main() function to be used for function calls or timing the functions only and must be kept clean at all times.
    
    
    problem_10();
    //std::cout<<"\n\n\n"<<problem_9()<<std::endl;
    
    
    return 0;
}


//====================  U T I L I T Y   F U N C T I O N S  ========================//
//This function checks if integer 'n' is a prime number or not.
bool isPrime(unsigned long long n)
{
    for(int i = 2; i<= n/2; i++)
    {
        if(n%i == 0)
        {
            return false;
        }
    }
    return true;
}

//ARCHIVED FUNCTIONS


/*Problem 9 :: This function finds pythagorean triplets that add up to 1000 and returns the product of the triplets. */
int problem_9()
{
    int product = 0;
    for(int c = 5; c < 1000; c++)
    {
        for(int a = 2; a < c; a++)
        {
            for(int b = 2; b < c; b++)
            {
                if( (a*a) + (b*b) == (c*c) )
                {
                    std::cout<<"Triplet Found: "<<a<<"\t"<<b<<"\t"<<c<<"\n";
                    if(a+b+c == 1000)
                    {
                        product = a*b*c;
                    }
                }
            }
        }
    }
    return product;
}



/*This function finds the thirteen adjacent digits in the 1000-digit number(string argument) that have the greatest product. And returns the value of the product?*/
//Note: unsigned long long is required to get the product which a mere int would not support.
unsigned long long problem_8(std::string orig_str)
{
    unsigned long long running_product = 1;
    unsigned long long greatest_product = 1;
    //
    for(int i = 0; i < orig_str.length() - 13; i++)
    {
        running_product = 1;
        for(int j=0; j<13; j++)
        {
            running_product = running_product * (orig_str[i+j] - '0');
        }
        std::cout<<running_product<<std::endl;
        if (running_product > greatest_product)
        {
            greatest_product = running_product;
        }
    }
    return greatest_product;
}
unsigned long long problem_8()
{
    return problem_8("7316717653133062491922511967442657474235534919493496983520312774506326239578318016984801869478851843858615607891129494954595017379583319528532088055111254069874715852386305071569329096329522744304355766896648950445244523161731856403098711121722383113622298934233803081353362766142828064444866452387493035890729629049156044077239071381051585930796086670172427121883998797908792274921901699720888093776657273330010533678812202354218097512545405947522435258490771167055601360483958644670632441572215539753697817977846174064955149290862569321978468622482839722413756570560574902614079729686524145351004748216637048440319989000889524345065854122758866688116427171479924442928230863465674813919123162824586178664583591245665294765456828489128831426076900422421902267105562632111110937054421750694165896040807198403850962455444362981230987879927244284909188845801561660979191338754992005240636899125607176060588611646710940507754100225698315520005593572972571636269561882670428252483600823257530420752963450");
}
