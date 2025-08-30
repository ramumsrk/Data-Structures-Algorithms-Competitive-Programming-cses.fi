#include <cstdlib>
#include <iostream>
#include <vector>

auto
main(void) -> int
{
  long long int N {};
  std::cin>>N;
  std::vector<long long int> n(N-1,0);
  for (auto& e : n)
  {
    std::cin>>e;
  }
  // Sum of first N natural
  // numbers
  int sum_of_N = (N * (N + 1))/2;
  // Sum of first N-1 natural
  // numbers
  int sum_of_N_minus_one {};
  for (const auto& e : n)
  {
    sum_of_N_minus_one += e;
  }
  std::cout<<(sum_of_N - sum_of_N_minus_one)<<std::endl;
  return EXIT_SUCCESS;
}