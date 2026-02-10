#include <iostream>
#include <vector>



struct Student {
    int age;
};

template <class Iterator>
void algo(Iterator first, Iterator last)
{
    while (first != last)
    {
        std::cout << *first << " " ;
        first++;
    }
}


int main(void)
{
    return (0);
}

// int main()
// {
    // std::vector<Student> v(1);

    // std::vector<Student>::iterator it = v.begin();

    // it->age = 20;

    // std::cout << it->age << "\n";    // ← ICI operator ->

    // std::cout << "--------------\n";

    // std::vector<Student> v1(1);

    // std::vector<Student>::iterator it1 = v1.begin();

    // (*it1).age = 20;

    // std::cout << (*it1).age << "\n";    // ← ICI operator ->
    // std::cout << it1->age << "\n";    // ← ICI operator ->

    // std::cout << "--------------\n";
    // std::vector<int> v2(1);

    // std::vector<int>::iterator it2 = v2.begin();

    // (*it2) = 20;

    // std::cout << (*it2) << "\n";    // ← ICI operator ->

    // std::srand(std::time(0));

    // int x = rand();
    // int y = rand();
    // int z = rand();


    // std::cout << "x = " << x << "\n";
    // std::cout << "y = " << y << "\n";
    // std::cout << "z = " << z << "\n";

    // int z = std::time(0);

    // std::cout << z << "\n";
// }
