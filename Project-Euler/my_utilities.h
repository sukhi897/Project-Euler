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
