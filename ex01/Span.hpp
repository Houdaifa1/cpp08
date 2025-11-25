# ifndef SPAN_HPP
# define SPAN_HPP

# include <vector>
# include <list>
# include <limits>
# include <iostream>
# include <exception>
# include <algorithm>

class Span
{
    private :

        unsigned int size;
        std::vector<int> span;

    public :

        Span();
        Span(unsigned int n);
        Span(const Span &other);
        Span &operator=(const Span &other);
        ~Span();

        class FullContainer : public std::exception 
        {
            public :
                virtual const char *what() const throw();
        };

        class NotEnoughElement : public std::exception 
        {
            public :
                virtual const char *what() const throw();
        };
        void addNumber(int new_num);
        int shortestSpan();
        int longestSpan();

        template <typename It>
        void multipleNumbers(It start, It finish)
        {
            size_t cur_size = span.size();
            if (cur_size + std::distance(start, finish) > size)
                throw Span::FullContainer();
            span.insert(span.end(),start, finish);
        }
};

# endif