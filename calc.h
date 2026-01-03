#ifndef CALC_H
#define CALC_H
/*
modular programming  means splitting your code into smaller, reusable parts
easier to read, maintain, and debug
which is by using seperate .c files and .h header files
#ifndef, #define, #endif are called an include guard - prevents the file from being included
more than once by mistake, which can cause errors during compilation
*/ 

/*
Header file is a public interface / contract which tells other files what functions are available/
what types exist / what constans/mactps can be used
NO CODE RUNS HERE
NO MEMORY IS ALLOCATED HERE
*/
int add(int x, int y);
int subtract(int x, int y);

#endif