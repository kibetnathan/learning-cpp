#include <type_traits>

int x = 5;
int main(int argc, char *argv[]) {
  decltype(x);

  return 0;
}
