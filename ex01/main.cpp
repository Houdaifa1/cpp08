# include "Span.hpp"



int main()
{
    Span sp = Span(10);

    try 
    {
        sp.addNumber(6);
        sp.addNumber(3);
        sp.addNumber(7);
        sp.addNumber(9);
        sp.addNumber(11);
        std::cout << sp.shortestSpan() << std::endl;
        std::cout << sp.longestSpan() << std::endl;
    }
    catch (std::exception &e)
    {
        std::cerr << e.what();
    }
    

    Span big(10000);

    try 
    {
       for (int i = 0; i < 10000; i++)
            big.addNumber(rand());
    }
    catch (std::exception &e)
    {
        std::cerr << e.what();
    }

    std::list<int> numbers(4, 0);

    try
    {
        big.multipleNumbers(numbers.begin(), numbers.end());
    }
    catch (const std::exception &e)
    {
        std::cerr << "Error: " << e.what() << std::endl;
    }
    return 0;
}