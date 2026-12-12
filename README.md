# Daily DSA Practice

This repository contains my daily solutions to Data Structures & Algorithms problems.  
The goal is to build consistency, improve problem-solving skills, and track progress publicly.

---

## Goals

- Solve at least **1 DSA question per day**
- Maintain daily GitHub contributions 
- Write clean, readable, and optimized code
- Improve time & space complexity understanding

---



## Repository Layout

All solutions live in the repository root as single `.cpp` files. There are two kinds:

| Kind | How to spot it | Example |
| --- | --- | --- |
| **Standalone programs** (Codeforces and similar) | Has `#include <bits/stdc++.h>` and an `int main()`, reads from stdin | `136A.cpp`, `1382A.cpp` |
| **LeetCode / GeeksforGeeks snippets** | Only a `class Solution { ... };`, meant to be pasted into the judge's editor | `Lc977.cpp`, `coinChange.cpp` |

File names are either the problem ID (`1382A`, `LC203`, `Lc977`) or a short camelCase description of the problem (`kokoEatingBananas`, `mergeIntervals`).

---

## Running a Solution

Standalone programs compile directly with `g++` (C++17):

```bash
g++ -std=c++17 -O2 -o sol 136A.cpp
./sol < input.txt
```

`Solution` snippets have no `main()`, so paste them into the problem page on LeetCode/GFG, or add a small driver locally:

```cpp
#include <bits/stdc++.h>
using namespace std;

// paste the class Solution { ... }; here

int main() {
    vector<int> nums = {-4, -1, 0, 3, 10};
    for (int x : Solution().sortedSquares(nums)) cout << x << ' ';
}
```
