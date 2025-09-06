function[plate,killer,killed] = car_plate(r,p)
%this function determines the car plate as well as whether a car will
%ignore traffic light, thus being a killer
%It's destiny, isn't it? And now I'm the god.
for a = 1:4
    for b = 1:r(a)
        %"A" to "Z"
        plate(a,b) = char(randi([1,26])+64) + " " + ...
            select_permutation(['A','B','C','D','E','F','G','H','I','J',...
            'K','L','M','N','O','P','Q','R','S','T','U','V','W','X','Y',...
            'Z','0','1','2','3','4','5','6','7','8','9'],5,1);        
        if rand<=p, killer(a,b) = 1; else, killer(a,b) = 0; end
        killed(a,b) = 0;
        
    end
end