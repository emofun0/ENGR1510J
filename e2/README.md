# README for e2
#WangYipeng521370910078
##ex1
The struct is written in assignment.h, while functions are written in ex1.c.
##ex2
Written in ex2.c
I use some exit(-1) instead of return;, because they are not void functions.
##ex2.3.a
1. From the biggest node its length is 13, so 10 can be found.
2. it's children has length 8 and 5, so 10 belongs to the right child.
3. Find the (10-8)th char ('i') in the right child.
##ex2.3.b
1. Determine whether n is valid.
2. According to children's length, find the smallest children. (This is recursive.)
3. find the character in that child.
##ex3
Written in ex3.c
In the ropetostr function, my algorithm is correct, but it seems wrong when I try to "connect" two "char*"s.
If ex3.c fail to compile, that's the problem.
##ex3.1
start with 13
    start with 8
        start with 3: "Goo"
    8: ""
        start with 5: "d mor"
    8 end
13:""
    start with 5: "ning!"
    5 end
13 end