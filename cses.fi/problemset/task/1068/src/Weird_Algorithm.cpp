#include <cstdlib>
#include <iostream>

using namespace std;

auto
f(
  long int n
) -> void
{
  while (n >= 1)
  {
    if (n == 1)
    {
      std::cout<<n;
      break;
    }
    else if (n % 2 == 0)
    {
      std::cout<<n<<' ';
      n /= 2;
    }
    else
    {
      std::cout<<n<<' ';
      n = (n * 3) + 1;
    }
  }
  std::cout<<std::endl;
}

auto
main(void) -> int
{
  long int n {};
  std::cin>>n;
  // Function call
  f(n);
  return EXIT_SUCCESS;
}