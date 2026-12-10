#include <chrono>
#include <cmath>
#include <iostream>
#ifdef _WIN32
#include <windows.h>
#endif
const int N = 1000000;
long long powerRecursive(long long base, int exp) {
if (exp == 0) {
return 1;
}
return base * powerRecursive(base, exp - 1);
}
long long powerIterative(long long base, int exp) {
long long result = 1;
for (int i = 0; i < exp; ++i) {
result *= base;
}
return result;
}
int main() {
#ifdef _WIN32
SetConsoleCP(CP_UTF8);
SetConsoleOutputCP(CP_UTF8);
#endif
volatile long long base = 2;
volatile int exp = 20;
volatile long long sumRec = 0;
volatile long long sumIter = 0;
volatile long long sumPow = 0;
auto startRec = std::chrono::steady_clock::now();
for (int i = 0; i < N; ++i) {
sumRec += powerRecursive(base, exp);
}
auto endRec = std::chrono::steady_clock::now();
double timeRec = std::chrono::duration<double, std::milli>(endRec - startRec).count();
auto startIter = std::chrono::steady_clock::now();
for (int i = 0; i < N; ++i) {
sumIter += powerIterative(base, exp);
}
auto endIter = std::chrono::steady_clock::now();
double timeIter = std::chrono::duration<double, std::milli>(endIter - startIter).count();
auto startPow = std::chrono::steady_clock::now();
for (int i = 0; i < N; ++i) {
sumPow += static_cast<long long>(std::pow(base, exp));
}
auto endPow = std::chrono::steady_clock::now();
double timePow = std::chrono::duration<double, std::milli>(endPow - startPow).count();
std::cout << "Рекурсивная: " << timeRec << " мс, сумма = " << sumRec << "\n";
std::cout << "Итеративная: " << timeIter << " мс, сумма = " << sumIter << "\n";
std::cout << "std::pow: " << timePow << " мс, сумма = " << sumPow << "\n";
return 0;
}
