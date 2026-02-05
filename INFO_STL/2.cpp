#include <iostream>
#include <vector>

struct Student
{
    public :
        int age;
        Student(const int &x): age(x) {};
        Student(): age(100) {};
};



int main()
{
    int x = 10;
    std::vector<Student> v1(1, Student(x));  
    std::vector<Student> v3(1, Student());  
    std::vector<Student> v4(1, 0);  
    std::vector<Student> v5(1);
    /*
            std::vector<Student> v1(1, 2); 
        VS
            int x = 2;
            std::vector<Student> v1(1, Student(x)); 

            plus nkamale le converstion li bdir m3a chat ok !!! pour comdpre les operator ok dans le itertaor <3 c'est ca 
    */ 

    // std::vector<Student> v1(1);

    std::vector<Student>::iterator it = v1.begin();
    std::vector<Student>::iterator it2 = v3.begin();
    std::vector<Student>::iterator it3 = v4.begin();
    std::vector<Student>::iterator it4 = v5.begin();

    std::cout << "age : " << it->age << std::endl;
    std::cout << "age : " << it2->age << std::endl;
    std::cout << "age : " << it3->age << std::endl;
    std::cout << "age : " << it4->age << std::endl;

    std::cout << "-------- INT --------\n";
    // std::vector<int> v2(1,2);
    // std::vector<int>::iterator it2 = v2.begin();
    // std::cout << "age : " << *it2 << std::endl;

    return (0);
}