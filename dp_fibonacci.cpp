#include <iostream>
#include <vector>

// recusrive approach
int recursive_fibonacci(int num)
{
	if (num <= 1)
	{
		return num;
	}
	return recursive_fibonacci(num - 1) + recursive_fibonacci(num - 2);
}

// top down approach
int fibonacci_memoization(int num, std::vector<int>& fibnoacciResults)
{
	if (num <= 1)
	{
		return num;
	}

	if (fibnoacciResults[num] != -1)
	{
		return fibnoacciResults[num];
	}

	int result = fibonacci_memoization(num - 1, fibnoacciResults) + fibonacci_memoization(num - 2, fibnoacciResults);
	fibnoacciResults[num] = result;
	return result;
}

// bottom up approach
void fibonacci_tabulation(int range)
{
	std::vector<int>fibonacciResults(range, -1);

	fibonacciResults[0] = 0;
	fibonacciResults[1] = 1;

	std::cout << fibonacciResults[0] << " " << fibonacciResults[1] << " ";
	for (int i = 2; i < range; i++)
	{
		fibonacciResults[i] = fibonacciResults[i - 1] + fibonacciResults[i - 2];
		std::cout << fibonacciResults[i] << " ";
	}


}

// bottom up approach without extra vector
void fibonacci_tabulation_no_vector(int range)
{
	int a = 0; int b = 1;

	std::cout << a << " " << b << " ";

	for (int i = 2; i < range; i++)
	{
		int next = a + b;
		a = b;
		b = next;
		std::cout << next << " ";
	}
}

int main()
{
	int range;
	std::cout << "Enter Fibonacci Range" << std::endl;
	std::cin >> range;

	std::vector<int> fibonacciResults(range, -1);

	std::cout << "Fibonacci Numbers using Recusrion" << std::endl;
	for (int i = 0; i < range; i++)
	{
		std::cout << recursive_fibonacci(i) << " ";
	}
	std::cout << std::endl;

	std::cout << "Fibonacci Numbers using Memoization" << std::endl;
	for (int i = 0; i < range; i++)
	{
		std::cout << fibonacci_memoization(i, fibonacciResults) << " ";
	}
	std::cout << std::endl;

	std::cout << "Fibonacci Numbers using Tabulation" << std::endl;
	fibonacci_tabulation(range);
	std::cout << std::endl;

	std::cout << "Fibonacci Numbers using Tabulation without Vector" << std::endl;
	fibonacci_tabulation_no_vector(range);
	std::cout << std::endl;
	return 0;
}