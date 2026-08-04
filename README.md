*This project has been created as part of the 42 curriculum by yuknakas.*

# Description
The C++ Module 05 project helps students understand try/catch exceptions and how to make custom exceptions!  
Unlike previous C projects by 42, C++ projects do not have as strict of a syntax/functions restriction, but are still limited to the C++98 version. To enforce this, my Makefiles contain specific instructions when compiling.  
Additional restrictions such as usage of certain functions, libraries, and the strict usage of the Orthodox Canonical Form are outlined in the subject PDF provided by 42.

# Instructions
First, clone this repository with your favorite terminal, in your preferred directory. Then, change the directory you are working to the cloned subdirectory:
```sh
git clone git@github.com:yuknakas/CPP_Module05.git
cd CPP_Module05
```
Now, you can move to whichever exercise you want to take a look at:
```sh
cd ex00 # this module containes ex00-ex03
```
Use Makefile to compile and test. Here are some major make commands I have implemented:
```sh
make all # makes executable testcase (./Bureaucrat), including object files and dependencies
make test # executes make all then runs the test case
make test-val # executes make all then runs the test case with valgrind
make clean # removes object files and dependency files
make fclean # executes make clean and removes executable
```

# Learning Objectives
## What is Exception Handling (in C++)
Exception Handling is a mechanism used in C++ to handle error such as runtime errors and abnormal conditions, while allowing a program to continue execution even when errors occour[^6].  
It is also the prefeered way to report and handle both logic and runtime errors in most scenarios using modern C++[^7]. Exceptions provide a formal and well-defined way for code that detects error, and passes that information up to the call stack, hence making this especially useful when the stack may hold function calles between functions that detect errors and functions that handle said errors[^7].

## Throw: Raise an Exception
Let's take a look at how to throw an exception!  

`throw` expressions:
```cpp
throw expression;	(1)
throw ;				(2)
```
1) Throws a new exception, where `expression` is used to construct the exception object[^5].  
2) Rethrows the exception currently being handled; if no exception is currently being handled, `std::terminate` is invoked[^5]. Especially useful when you want the parent try-catch to also handle the error.  

In C++, any type can be thrown, but types derrived directly or indirectly from `std::exception` is reccomended for usage. We can do:
```cpp
throw -1;
throw invalid_argument("Argument is Invalid.");
throw myOriginalError();
```
There is a hirarchy of standard exception classes defined in `<exception>` and `<stdexcept>`, which are shown neatly in [GeeksforGeeks](https://www.geeksforgeeks.org/cpp/exception-handling-c/).

## Try-Catch: Catching an Exception
Now let's take a look at an example of how to catch an exception!  
```cpp
try {
	// code that could throw an exception
}
catch (const exceptionClass& e) {
	// code to handle error
}
```
The `try` block, the code after the `try` clause, is the guarded section of code[^8]. The code block after `catch` is the exception handler, which *catches* the exception if the exception type thrown is compatible with the type in the `catch` expression[^8]. Each `try` block is associated with a number of exception handlers, which are tried in the order of appearance to match the exception, with the sepcial case of `catch(...)` matching exceptions of any type. Due to this nature, `catch(...)` should be last in the handler sequence, or all following handlers will not be reached.  
In a case where no matches are found in the original handlers for a `try` block, the search for a matching handler continues to a `try` block higher up in the call stack (i.e.) function calls that led to the function containing the `try` block[^1]. If no matching handler is found, `std::terminate` is invoked[^1]. Learn more about this here ([C++ Reference. Stack Unwinding](https://en.cppreference.com/cpp/language/throw#Stack_unwinding)), it is truely facinating!

## Stack Unwinding: How exceptions are handled from the perspective of the stack
C++ Reference has a great summary of stack unwinding on their page regarding thorw:  

> Once the exception object is constructed, the control flow works backwards (up the call stack) until it reaches the start of a try block, at which point the parameters of all associated handlers are compared, in order of appearance, with the type of the exception object to find a match. If no match is found, the control flow continues to unwind the stack until the next try block, and so on. If a match is found, the control flow jumps to the matching handler.  

taken from C++ Reference ([^5])

Interestingly, destructors are called for objects (with automatic storage duration) that were constructed and not yet destroyed since the `try` block was entered, in the reverse order of compilation of their constructors[^5]. This is one of the benefits of using exceptions, as they manage memory and destructors even if an error happens within executing the code.

If an error occours while the stack unwinding process is taking place (hence between the initialization of the exception object until the control flow jumps to the handler), such as an error in a destructor, `std::terminate` is called[^5]. This adds a layer of safety to exception handleing.

## `std::exception`
The `std::exception` or `class exception;` is defined in header `<exception>`, and provides a consistent interface to handle erros through the usage of the `throw` expression[^2].  

| Member functions | Description |
|:---:|:---:|
| (constructor)	| constructs the exception object |
| (destructor)	| dewstroys the exception object |
| operator=		| copies exception object |
| what (virtual)	| returns a string to explain error |

In C++98 standards, the two member functions are declared as follows:
```cpp
exception& operator=( const exception& other ) throw();
virtual const char* what() const throw();
```
One must be careful when making their own exception, as the override function must be at least as restrictive as the base class's declaration.

Here, we have the `throw()` notation at the end of the function declaration, which promises that the `operator=` and `what` does not throw an exception themselves.

## AI Usage
AI was used to understand some functions in c++ libraries. Namely, I have learned that ofstream does not throw an exception even if an error happens.  
It was also used to assist the making of the README.md document, such as adding quotes, footnotes, and code blocks that correspond to a coding language.

# Submission Details
Exercises 00-03 are all placed in the root directory, with all files required for each exercise stored within their respective subdirectories (`ex00`-`ex03`). As usual for me, I have placed the `Makefile` in the root, and made subdirectories for all headers (`.hpp` files), and for all source files (`.cpp` files). The `Makefile` instructs to make a `objs/` directory for object files, and `deps/` directory for dependency files.

# Resources
[^1]: [C++ Reference. “Handling Exceptions - Cppreference.Com.” 2024.](https://learn.microsoft.com/en-us/cpp/cpp/try-throw-and-catch-statements-cpp?view=msvc-170)  
[^2]: [C++ Reference. “std::exception - Cppreference.Com.” 2024.](https://en.cppreference.com/cpp/error/exception)
[^3]: [C++ Reference. “std::exception::operator= - Cppreference.Com.” 2024.](https://en.cppreference.com/cpp/error/exception/operator%3D)
[^4]: [C++ Reference. “std::exception::what - Cppreference.Com.” 2024.](https://en.cppreference.com/cpp/error/exception/what)
[^5]: [C++ Reference. “Throwing Exceptions - Cppreference.Com.” 2024.](https://en.cppreference.com/cpp/language/throw)
[^6]: [GeeksforGeeks. “Exception Handling in C++.” 23 Dec. 2013.](https://www.geeksforgeeks.org/cpp/exception-handling-c/)  
[^7]: [Microsoft. “Modern C++ Best Practices for Exceptions and Error Handling.” 19 June 2025.](https://learn.microsoft.com/en-us/cpp/cpp/errors-and-exception-handling-modern-cpp?view=msvc-170)  
[^8]: [Microsoft. “Try, Throw, and Catch Statements (C++).” 15 Feb. 2023.](https://learn.microsoft.com/en-us/cpp/cpp/try-throw-and-catch-statements-cpp?view=msvc-170)  