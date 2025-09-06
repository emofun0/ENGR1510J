Yipeng Wang 521370910078  Bonus 5 & 8 completed.

This project is a game about cars and crossing.
You can determine the width of lane, the number of cars, and the possibility a car ignores traffic light.
If all the cars go through the crossing safely, you win. And you lose if car crash happens.



*****RUN main.m*****
Since your inputs will not be examined, make sure you input according to the prompts.

No matter what happens, the program can end  ON ITS OWN and return a messagebox.

It's normal that you fail even if all cars obey traffic rule. It's because the time of a green light is too short and cars are too big compared with real ones. (After I let the cars to go faster, this problem has been solved to some degree.)

If you want to win, make sure that the width of lane is small enough(for example, 2 is okay), and, of course, the possibility of running a red light is low enough. Or you can just choose level 1 or 2. However, if you have some big cars who lag behind at the corner, they may cause accident. So you have to be lucky in order to win.

In level 3, although it will be very hard to win, you can witness some interesting situations. For example, there will be some cars who run the red light narrowly escaping being hit. 

The parameters for the three levels:
level1:    5 cars,    2 the lane width, and chance of breaking traffic light is 0.
level2:  20 cars, 2.5 the lane width, and chance of breaking traffic light is 0.15.
level3:  50 cars,    3 the lane width, and chance of breaking traffic light is 0.3.

The explanation of functions can be found in the files.

*****[Important] explanation for ex2*****

For 1(a), I wrote a function called "permutation". It can return whole permutation, allowing repetition. Because in my opinion, car plates in real world allow repeated numbers or letters.

For example, if you run permutation(['1','2','3','4','5'],3), it will return a cell with 125 strings from '111' to '555'.

However, when it comes to 1(b), I had nothing to do but to generate strings BY RANDOM. Thus, it could not prevent repetition. But I have done my best.

In the program, "permutation" is not used, and the 1(b) product, "select_permutation" is used. Although it fails to carry a more proper algorithm, it does use RECURSION.

I hope this will be okay.