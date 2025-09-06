# README for h5
## ex1
Display prime numbers. Use loop to find prime numbers.
### BUGS
If required to print a lot of numbers, for example 10000000, arrays won't
be enough to hold so many numbers, and it's slower than required. I don't
know how to make it correct.
##ex2
Print calendars. To ensure the numbers are in line with each other is a bit 
tough.
##ex3
Count a string in a bigger one. Actually, wo needn't take space into consideration.
##ex4
Calculate accurately with a given function. Bisection method.
###BUGS
On JOJ, 8 of my results has very little difference from the answer(less than
10^-4), and I don't know what is wrong with my program.
##ex5
Shuffle and sort cards. Exactly the same as P2.
##ex6
###Algorithm of Karatsuba
Karatsuba promoted a new multiply algorithm which is faster than normal multiply.
Input: two very big integers: x,y.
let x = x1 * 10 ^ m + x0; y = y1 * 10 ^ m + y0; then
x * y = x1 * y1 * 10 ^ (2 * m) + (x1 * y0 + x0 * y1) * 10 ^ m + x0 * y0.

This method divide large numbers into small ones, and use the 10 ^ m to avoid 
too many numbers. Because exponential growth is way more faster than multiple.
Also, bitwise operator is used so that the program is very fast.