# include "Span.hpp"



Span::Span() : size(0)
{}

Span::~Span()
{}

Span::Span(unsigned int n): size(n)
{}

Span::Span(const Span &other) : size(other.size), span(other.span) 
{}

Span &Span::operator=(const Span &other)
{
    if (this != &other)
    {
        size = other.size;
        span = other.span;
    }
    return *this;
}

const char *Span::FullContainer::what() const throw() 
{
    return "Container is full, Can't add another number!!\n";
}

const char *Span::NotEnoughElement::what() const throw() 
{
    return "Not enough elements in the container !!\n";
}


void Span::addNumber(int new_num)
{
    if (span.size() < size)
        span.push_back(new_num);
    else 
       throw Span::FullContainer();
}

int Span::shortestSpan()
{
    if (span.size() < 2)
        throw Span::NotEnoughElement();

    std::vector<int> temp = span;
    std::sort(temp.begin(), temp.end());
    int short_val = temp[1] - temp[0];

    for (size_t i = 1; i < temp.size() - 1; i++)
    {
        int diff = temp[i + 1] - temp[i];
        if (diff < short_val)
            short_val = diff;
    }
    return (short_val);
}

int Span::longestSpan()
{
    if (span.size() < 2)
        throw Span::NotEnoughElement();

    int max = *std::max_element(span.begin(), span.end());
    int min = *std::min_element(span.begin(), span.end());
    
    return (max - min);
}
