# Snapshot Array in C++

Each index stores its own history. Multiple writes before a snapshot update one pending entry; taking a snapshot only advances the ID.

## Big O complexity

Set is O(1) amortized, snap O(1), and get O(log(h + 2)) with h entries at that index. Total storage is O(n + H) for length n and H history entries.

## Run with C++17

```sh
c++ -std=c++17 demo.cpp -o demo
./demo
c++ -std=c++17 tests.cpp -o tests
./tests
```

Example output

```text
5
```
