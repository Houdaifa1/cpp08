# include "easyfind.hpp"


int main()
{
    std::vector<int> vec_cont;
    for (int i = 0; i < 5; i++)
        vec_cont.push_back(i);

    std::list<int> list_cont;
    for (int i = 0; i < 5; i++)
        list_cont.push_back(i);

    std::vector<int>::iterator vec_it;
    std::list<int>::iterator list_it;

    try 
    {
        vec_it = easyfind(vec_cont, 4);
        std::cout << "found the value in the vector container : " << *vec_it << '\n';
    
    }
    catch(std::exception &e)
    {
        std::cerr << e.what() << " in the vector container\n";
    }

    
    try 
    {
        list_it = easyfind(list_cont, 4);
        std::cout << "found the value in the list container : " << *list_it << '\n';
    }
    catch(std::exception &e)
    {
        std::cerr << e.what() << " in the list container\n";
    }
}