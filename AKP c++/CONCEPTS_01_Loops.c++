// ========================================
// BEGINNER: LOOPS CONCEPTS
// Topic: Understanding Loops in C++
// Level: Beginner (Theory & Concepts)
// ========================================

/* LOOPS CONCEPTS EXPLAINED

═══════════════════════════════════════════════════════════════

1. WHAT ARE LOOPS?
   - Loops are used to repeat a block of code multiple times
   - They save time and reduce code duplication
   - Three main types: for, while, do-while

═══════════════════════════════════════════════════════════════

2. FOR LOOP SYNTAX:
   for (initialization; condition; increment/decrement)
   {
       // Code to repeat
   }

   Example:
   for (int i = 1; i <= 5; i++)
   {
       cout << i << " ";  // Output: 1 2 3 4 5
   }

═══════════════════════════════════════════════════════════════

3. WHILE LOOP SYNTAX:
   while (condition)
   {
       // Code to repeat
       // Don't forget to update condition variable
   }

   Example:
   int i = 1;
   while (i <= 5)
   {
       cout << i << " ";  // Output: 1 2 3 4 5
       i++;
   }

═══════════════════════════════════════════════════════════════

4. DO-WHILE LOOP:
   do {
       // Code to repeat (executes at least once)
   } while (condition);

   Example:
   int i = 1;
   do {
       cout << i << " ";  // Output: 1 2 3 4 5
       i++;
   } while (i <= 5);

═══════════════════════════════════════════════════════════════

5. NESTED LOOPS:
   - A loop inside another loop
   - Used for creating 2D patterns
   - Outer loop controls rows
   - Inner loop controls columns

   Example:
   for (int i = 1; i <= 3; i++)      // 3 rows
   {
       for (int j = 1; j <= 2; j++)  // 2 columns each
       {
           cout << "*";
       }
       cout << endl;
   }
   Output:
   **
   **
   **

═══════════════════════════════════════════════════════════════

6. LOOP CONTROL STATEMENTS:
   
   a) BREAK: Exit the loop immediately
      for (int i = 1; i <= 5; i++)
      {
          if (i == 3) break;      // Loop stops at 3
          cout << i << " ";       // Output: 1 2
      }
   
   b) CONTINUE: Skip to next iteration
      for (int i = 1; i <= 5; i++)
      {
          if (i == 3) continue;   // Skip 3
          cout << i << " ";       // Output: 1 2 4 5
      }

═══════════════════════════════════════════════════════════════

7. PATTERN PRINTING LOGIC:

   Triangle Pattern (Growing):
   Pattern:  *
             * *
             * * *
   
   Logic: Each row i has i stars
   Code:
   for (int i = 1; i <= n; i++)
   {
       for (int j = 1; j <= i; j++)
       {
           cout << "*";
       }
       cout << endl;
   }

   Pyramid Pattern (with spaces):
   Pattern:    *
               * *
               * * *
   
   Logic: Each row i has (n-i) spaces and i stars
   Code:
   for (int i = 1; i <= n; i++)
   {
       for (int k = n - i; k > 0; k--)
           cout << " ";              // Spaces
       for (int j = 1; j <= i; j++)
           cout << "*";              // Stars
       cout << endl;
   }

═══════════════════════════════════════════════════════════════

8. TIME & SPACE COMPLEXITY:

   Single Loop:
   for (int i = 1; i <= n; i++)
       cout << i;
   Time Complexity: O(n)
   Space Complexity: O(1)

   Nested Loop:
   for (int i = 1; i <= n; i++)
       for (int j = 1; j <= n; j++)
           cout << "*";
   Time Complexity: O(n²)
   Space Complexity: O(1)

═══════════════════════════════════════════════════════════════

9. COMMON MISTAKES:

   ❌ Infinite Loop (condition never false):
      for (int i = 1; i <= 5; i--)  // Never decreases beyond 5
      {
          cout << i;
      }
   
   ✅ Correct:
      for (int i = 1; i <= 5; i++)
      {
          cout << i;
      }

   ❌ Off-by-one error:
      for (int i = 1; i < 5; i++)   // Goes 1,2,3,4 (missing 5)
   
   ✅ Correct (if you want 1 to 5):
      for (int i = 1; i <= 5; i++)

═══════════════════════════════════════════════════════════════

10. PRACTICE PROBLEMS:

    Problem 1: Print numbers 1 to 10
    Problem 2: Print even numbers 2 to 20
    Problem 3: Print multiplication table of 5
    Problem 4: Create a diamond pattern
    Problem 5: Find sum of all numbers 1 to 100

═══════════════════════════════════════════════════════════════

*/

#include <iostream>
using namespace std;

int main()
{
    cout << "LOOP CONCEPTS - READ THE COMMENTS ABOVE!" << endl;
    cout << "Uncomment the examples below to practice:\n\n";
    
    // Example 1: Simple For Loop
    cout << "Example 1 - Simple For Loop:\n";
    for (int i = 1; i <= 5; i++)
    {
        cout << i << " ";
    }
    cout << "\n\n";
    
    // Example 2: Nested Loop (Pattern)
    cout << "Example 2 - Triangle Pattern:\n";
    for (int i = 1; i <= 4; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << "* ";
        }
        cout << "\n";
    }
    
    return 0;
}
