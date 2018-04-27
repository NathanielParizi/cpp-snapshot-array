#include "solution.hpp"
#include <iostream>

int main() {
    using namespace practice;
    SnapshotArray a(2); a.set(0,5); auto first=a.snap(); a.set(0,9);
    std::cout << a.get(0,first) << '\n';
}
