#include <iostream>
#include <string>


class	Test
{
	public :
		void	print()
		{
			std::cout << "Hello world\n";
		}
		// Test();
};

void	afficher_1()
{
	std::cout << "Hello Mohcine\n";
}

int main(void)
{
	void (Test::*ptr)(void) = &Test::print;

	Test	t1;
	(t1.*ptr)();
	t1.print();


	Test	*t2;
	t2 = &t1;
	(t2->*ptr)();
	return (0);
}

