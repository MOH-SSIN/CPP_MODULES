#include <iostream>
#include <vector>
#include <list>
#include <deque>

#include <stack>
#include <queue>


class Mohcine
{
    public :
        typedef int integer;

    protected:
        integer x;



    private:

};

template <typename T = int >
class test
{
    public :
        T x;
        test(const T& x):x(x){};
        void f()
        {
            x = 0;
        }
        T get_X(){return(this->x);}
};

template <typename T>
void f(T x)
{
    std::cout << "value :" << x  << std::endl;
}

int main()
{
    
    // test<int> t(10);

    // Mohcine m = Mohcine();
    // std::stack<int> st;
    // std::stack<std::vector<int> > st;

    // std::cout << "sizeof()" << sizeof(std::stack<int ,std::vector<int> >::value_type) << std::endl;
    // st.push(10);
    // st.push(20);
    // st.push(30);
    // st.push(40);


    // std::cout << sizeof(std::vector<int>) << std::endl;
    // std::cout << sizeof(std::list<int>) << std::endl;
    // std::cout << sizeof(std::deque<int>) << std::endl;

    // std::stack<int> s;

    std::queue<int> q;
    q.push(10);
    q.push(20);
    q.push(30);

    while(!q.empty())
    {
        std::cout << q.front() << "";
        std::cout << " [" << q.back() << "]";
        q.pop();
    }

    return (0);
}