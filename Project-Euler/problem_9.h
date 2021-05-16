/*Problem 9 :: This function finds pythagorean triplets that add up to 1000 and returns the product of the triplets. */

//#include <iostream>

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
                    //std::cout<<"Triplet Found: "<<a<<"\t"<<b<<"\t"<<c<<"\n";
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
