#include <iostream>
#include <string>
#include <fstream>




int main()
{
    std::string     name;

    std::string     resutl;
    std::string     found = "mohcine";
    std::string     replace = "hiba";


    name = "mohcine ezzahi";

    int i = 0;
    while (i < name.size())
    {
        if (name.substr(i,found.size()) == found)
        {
            resutl += replace;
            i += found.size();
        }
        else
            resutl += name[i++];
    }
    std::cout << "result : " << resutl << "\n";

    std::string a = "ikram";
    std::string b = "hiba";

    // std::test_2 = "ikra" + "hiba";

    // std::string test = "ikram" + "mog" + std::string("\n") ;//error
    // std::string test = "ikram" + a + "mog" + std::string("\n") ;//pas error

    return (0);
}
