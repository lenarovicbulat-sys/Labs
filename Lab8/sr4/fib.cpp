#include <iostream>
#include <unordered_map>
#ifdef _WIN32
#include <windows.h>
#endif
long long fibMemo(int n, std::unordered_map<int, long long>& cache) {
if (n <= 1) {
return n;
}
auto found = cache.find(n);
if (found != cache.end()) {
return found->second;
}
long long value = fibMemo(n - 1, cache) + fibMemo(n - 2, cache);
cache[n] = value;
return value;
}
long long fibSlow(int n) {
if (n <= 1) {
return n;
}
return fibSlow(n - 1) + fibSlow(n - 2);
}
int main() {
#ifdef _WIN32
SetConsoleCP(CP_UTF8);
SetConsoleOutputCP(CP_UTF8);
#endif
std::unordered_map<int, long long> cache;
std::cout << "fib(0..10): ";
for (int i = 0; i <= 10; ++i) {
std::cout << fibMemo(i, cache);
if (i < 10) {
std::cout << " ";
}
}
std::cout << "\n";
std::cout << "fib(50) с кэшем = " << fibMemo(50, cache) << "\n";
std::cout << "fib(30) без кэша = " << fibSlow(30) << "\n";
return 0;
}
