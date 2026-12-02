# Matrix multiplication test cases

Tested on 2026-11-30 (Europe/London).
Source: implement matrix multiplication.cpp
Built afresh with g++ -std=c++17 -Wall -Wextra -Wpedantic -D_GLIBCXX_ASSERTIONS.
Compilation: 0 errors, 9 signedness comparison warnings.

## Case 1: 2x3 multiplied by 3x1

Checks the previously reversed output dimensions.
Inputs: case1_A.txt and case1_B.txt.
Expected output: case1_expected.txt (2 rows, 1 column).
Result: PASS.

## Case 2: 3x2 multiplied by 2x4

Checks rectangular output, negative numbers, decimals and zero.
Inputs: case2_A.txt and case2_B.txt.
Expected output: case2_expected.txt (3 rows, 4 columns).
Result: PASS.

The *_actual.txt files contain the complete program output, including the input matrices.
The *_expected.txt files contain only the expected product matrix.

## Repeat in PowerShell from the week8 directory

```powershell
& 'C:\msys64\ucrt64\bin\g++.exe' -std=c++17 '.\implement matrix multiplication.cpp' -o '.\matrix_test.exe'
$env:PATH = 'C:\msys64\ucrt64\bin;' + $env:PATH
& '.\matrix_test.exe' '.\test_cases\case1_A.txt' '.\test_cases\case1_B.txt'
& '.\matrix_test.exe' '.\test_cases\case2_A.txt' '.\test_cases\case2_B.txt'
```

These two valid-input cases do not test empty files, ragged rows or incompatible dimensions.
