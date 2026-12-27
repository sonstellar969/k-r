1. The range of both int and float depends on the machine you are using; 16-bit ints, which lie between -32768 and +32767, are common, as are 32-bit ints

2. A float number is typically a 32-bit quantity , with at least six sighicant digits and magnitude generally between about 10^-38 and 10^+38

3. C provides several other basic data types besides int and float, including:
(i) char - character-a single byte
(ii) short - short integer
(iii) long - long integer
(iv) double - double-precision floating point

4. The printf conversion specification %3.Of says that a floating-point number (here fahr) is to be printed at least three characters wide, with no decimal point and no fraction digits. %6. 1f describes another number (celsius) that is to be printed at least six characters wide, with 1 digit after the decimal point.

5. Width and precision may be omitted from a specification: %6f says that the number is to be at least six characters wide; %. 2f specifies two characters after the decimal point, but the width is not constrained; and %f merely says to print the number as floating point.

6. (i) %d - print as decimal integer
   (ii) %6d - print as decimal integer, at least 6 characters wide
   (iii) %f - print as floating point
   (iv) %6f - print as floating point, at least 6 characters wide
   (v) .2f - print as floating point, 2 characters after decimal point
   (vi) 6.2f - print as floating point, at least 6 wide and 2 after decimal point
   Among others, printf also recognizes % for octal, % for hexadecimal, %c forcharacter, %s for character string, and %% for % itself.

7. A #define line defines a symbolic name or symbolic constant to be a particular string of characters:
#define name replacement text

8. The standard library provides several functions for reading or writing one character at a time, of which getchar and putchar are the simplest. Each time it is called, getchar reads the next input character from a text stream and returns that as its value. That is, after c = getchar () the variable c contains the next character of input. The characters normally come from the keyboard; input from files is discussed in Chapter 7.

9.  The function putchar prints a character each time it is called: putchar (c) prints the contents of the integer variable c as a character, usually on the screen. Calls to putchar and printf may be interleaved; the output will appear in the order in which the calls are made.

10. c = (getchar() != EOF) - gives either 0 or 1

11. `%ld` - is a foramtter used for the long integer

12. `%f` - is a formatter used for the both double and float

13. The body of this for loop is empty, because all of the work is done in the test and increment parts. But the grammatical rules of C require that a for statement have a body. The isolated semicolon, called a null statement, is there to satidy the requirement

14. A character written between single quotes represents an integer value equal to the numerical value of the character in the machine's character set. This is called character constant, although it is just another way to write a small integer. So, forexample, 'A' is a character constant; in the ASCII character set its value is 65, the internal representation of the character A. Of course 'A' is to be preferred over 65: its meaning is obvious, and it is independent of a particular character set

`\n` stands for the value of the newline character, which is 10 in ASCII. it is a single character as well a string constant with only one character

15. Expressions connected by && or I! are evaluated left to right, and it is guaranteed that evaluation will stop as soon as the truth or falsehood is known

16. C functions serve the same general purpose as subroutines and functions in Fortran, and procedures and functions in Pascal

17. Taking as an example from [Power Function](../programs/sec-1.7.c), `int power(int base, int n)` declares the parameter types and names, and the type of the result that that function returns

18. The names used by any function for its parameters are local to its function, and are not visible to any other function and in fact, other routines can use the same names without any conflict

19. Parameter - for a variable named in the paranthesized list in a function definition. and undeclared parameters are taken as `int` or any other returntype

20. Argument - for the value used in a call of the function

21. A value that any function computes is returned to main by the return statement. any expression may follow `return`: `return expression;`

22. The declaration `int power(int m, int n);` from [Power Function](../programs/sec-1.7.c), just before the main says that power is a function that expects two int arguments and returns as int. so this declaration is called a *function prototype*

23. Parameter names are optional in a prototype. so taking as an example from the [Power Function](../programs/sec-1.7.c), the function prototype without parameter names would be `int power(int, int);`

24. Actual Arguments (Arguments) - these are the values or variables you pass when calling a function and Formal Arguments (parameters) - these are the variables declared in the function definition that receive the values

25. **Call by Value** - In C, all function arguments are passed by value. This means the called function receives a copy of the argument's value in a temporary local variable rather than accessing the original variable

26. Changes made to a parameter inside a function do not affect the original argument in the calling function

27. Call by value allows parameters to be treated as conveniently initialized local variables, reducing the need for additional temporary variables and making programs more compact

28. When necessary, a function can modify a variable in the calling function by using **pointers**. The caller passes the address of the variable, and the called function accesses and modifies it indirectly through the pointer

29. **Arrays as Function Arguments** - When an array name is used as a function argument, the address of the beginning (first element) of the array is passed instead of copying the array elements. Since the function receives the address of the array's first element, it can access and modify any element of the original array using subscripting. and unlike ordinary variable arguments, changes made to array elements inside a function can affect the original array

30. The most common type of array in C is the array of characters

31. **Character Arrays** - A character array stores a sequence of characters. In C, a string is represented as a character array terminated by the null character `'\0'`, which marks the end of the string

31. **Null Character** `'(\0)'` - Marks the end of a C string

32. Characters being integers doesn't mean every character operation should be treated as a numerical operation

33. **Local Variables** - Variables declared inside a function are accessible only within that function

35. **Automatic Variables** - Local variables are created when a function is called and destroyed when it returns

36. **Variable Scope** - Determines where a variable can be accessed within a program

37. **Automatic Variable Lifetime** - Automatic variables do not retain their values between function calls

38. **External Variables** - Variables declared outside all functions can be accessed by multiple functions

39. **Global Accessibility** - External variables allow functions to share data without passing it through arguments

40. **External Variable Lifetime** - External variables exist throughout the program's execution and retain their values

41. **External Definition** - An external variable must be defined exactly once outside all functions, allocating storage for it

42. `extern`**Declaration** - Used to access an external variable defined elsewhere without allocating new storage

43. **Header Files** - `.h` files contain declarations of functions and external variables that can be shared across source files

44. **Function Prototypes** - `void` inside a function parameter list explicitly indicates that the function takes no arguments

45. **Definition vs Declaration** - A definition allocates storage for a variable, whereas a declaration specifies its type and name

46. **Drawbacks of External Variables** - Excessive use of external variables makes programs harder to understand, maintain and modify

47. Function Generality - Functions should ideally operate on data passed through arguments rather than depending on specific external variables

48. Good Programming Practice - Prefer local variables and function arguments over external variables unless shared access is genuinely necessary
