// Roll: 5103
// Name: MD MY ZIHAD
// Lab No: 19
// Experiment Name: Factorial Calculation Using Recursion

#include <stdio.h> // Input ও Output function ব্যবহারের জন্য

// Factorial বের করার Recursive Function
int factorial(int n)
{
    // Base Case
    // যদি n = 0 অথবা n = 1 হয়
    // তাহলে Factorial = 1
    if (n == 0 || n == 1)
        return 1;

    // Recursive Call
    // n × (n-1)!
    else
        return n * factorial(n - 1);
}

int main()
{
    // num = User এর দেওয়া সংখ্যা
    // result = Factorial Result
    int num, result;

    // সংখ্যা input নেওয়া
    printf("Enter a number: ");
    scanf("%d", &num);

    // Factorial Function Call
    result = factorial(num);

    // Result Print
    printf("Factorial = %d", result);

    // Program সফলভাবে শেষ হয়েছে
    return 0;
}