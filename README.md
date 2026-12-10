# CSC 22000 — Top K Frequent Elements

## Project Information

| | |
|---|---|
| **Course** | CSC 22000 — Algorithms |
| **LeetCode Problem** | [#347 — Top K Frequent Elements](https://leetcode.com/problems/top-k-frequent-elements/) |
| **Difficulty** | Medium |

## Team Members

| Name | Role |
|---|---|
| Apostolos Tsano | Programming & Presentation |
| Carlos Gramajo | Ideation |
| Joseph Lazo | Testing & Benchmarks |

## Project Description

Our group is working on LeetCode Problem #347, **Top K Frequent Elements**.

The goal is to find the `k` most frequently occurring distinct numbers in an array.

We compare two approaches:

### 1. Baseline Solution — Hashing + Sorting

1. Use a hash map to count the frequency of each number.
2. Sort the distinct numbers by frequency.
3. Return the top `k` numbers.

| | Complexity |
|---|---|
| **Best-case time** | `O(n)`, when every element is the same number |
| **Worst-case time** | `O(n log n)`, when every element is a different number |
| **Space** | `O(n)` |

### 2. Improved Solution — Hashing + Bucket Sort

1. Use a hash map to count frequencies.
2. Use bucket sort to find the top `k` frequent numbers.

| | Complexity |
|---|---|
| **Best-case time** | `O(n)` |
| **Worst-case time** | `O(n)` |
| **Space** | `O(n)` |

## Files

| File | Description |
|---|---|
| `baseline.cpp` | Baseline solution (hash map + sort) |
| `improved.cpp` | Improved solution (hash map + bucket sort) |
| `tests.cpp` | Correctness tests for both solutions |
| `benchmark.cpp` | Timing comparison of both solutions |
| `benchmark_results.txt` | Saved benchmark output |

## How to Run

```bash
# Run the tests
g++ tests.cpp -o tests
./tests

# Run the benchmark
g++ -O2 benchmark.cpp -o benchmark
./benchmark
```

## Proposed Project Twist

Our group is considering extending the problem to find the top `k` frequent elements across **multiple arrays**. 

The exact requirements and implementation of this variation are still being discussed.

##

- We used AI to format the readme, so as to not waste time writing markdown code.
- AI was also used to double check if benchmarking was done correctly and to double check terminal and Git commands when working with the different files. 
