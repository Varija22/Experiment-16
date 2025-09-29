Aim

1. To implement exception handling for Divide by 0 error.
2. To implement exception handling for Age below 18 for voting eligibility.

Software Used
VS Code 


Theory
* Exception Handling in C++ is a mechanism to handle runtime errors gracefully.
* It prevents abnormal termination of a program by transferring control to special blocks of code when an error occurs.

  
* Keywords used:
  1. try → Defines a block of code to test for errors.
  2. throw → Used to signal an exception (raise an error).
  3. catch → Defines a block of code to handle the error.

1. Divide by Zero is a common runtime error. Instead of crashing, we use exception handling to display a proper error message.
2. Voting Age Validation: If age < 18, an exception is raised to inform the user they are not eligible.

Algorithm

1. Divide by 0 Error

1. Start.
2. Input two numbers `a` and `b`.
3. Put division inside a `try` block.
4. If `b == 0`, `throw` an exception.
5. Catch the exception and display an error message.
6. Otherwise, perform division and print result.
7. Stop.

2. Age Below 18 for Voting

1. Start.
2. Input age from user.
3. Put validation inside a `try` block.
4. If `age < 18`, `throw` the age value as exception.
5. Catch the exception and print "Not eligible to vote".
6. Otherwise, print "Eligible to vote".
7. Stop.

Conclusion

* The experiment successfully demonstrated Exception Handling in C++.
* Divide by 0 error was caught and handled properly.
* Age validation for voting eligibility was implemented, ensuring program safety.
* This shows how exceptions improve reliability of programs by handling runtime errors without abrupt termination.

