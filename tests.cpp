#include "solution.hpp"
#include <cassert>

int main() {
    using namespace practice;
    SnapshotArray a(2); auto first=a.snap(); a.set(0,5); a.set(0,9); auto second=a.snap();
    assert(a.get(0,first)==0 && a.get(0,second)==9 && a.get(1,second)==0);
}
