#include <iostream>
#include <vector>



int main(void)
{
    std::vector<int> v;

    v.push_back(10);
    v.push_back(30);
    v.push_back(50);

    std::vector<int>::const_iterator it;
    // std::cout << sizeof(it) << "\n";
    it = v.begin();   
    std::cout << *it << "\n";
    it++;
    std::cout << *it << "\n";
    it++;
    std::cout << *it << "\n";

    // const std::vector<int> v2;
    // std::vector<int>::const_iterator it2 = v2.begin();

    // std::vector<int> v3;
    // std::vector<int>::iterator it3(v3.begin());

    return (0);
}