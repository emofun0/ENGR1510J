%loop until found
while true
    year = input("enter a year:");
    switch isleapyear(year)
        case 1
            disp("It's a leap year.");
            break;
        case 0
            disp("It's not a leap year.");
    end
end

%determine whether a year is a leap year
function[value] = isleapyear(n)
if mod(n,100)~=0
    if mod(n,4)==0, value = 1;
    else, value = 0; end
else
    if mod(n,400)==0,value = 1;
    else, value = 0; end
end
end