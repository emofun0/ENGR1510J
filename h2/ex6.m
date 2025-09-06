l = input("");
d = l(1); m = l(2)-2; year = l(3);
%important here: the formula has some demands for the variables
if m<=0, m = m+12; year = year-1; end
%divide "year" into "y" and "c"
y = mod(year,100); c = (year-y)/100;
day = 1+mod((d+floor((13*m-1)/5)+y+floor(y/4)+floor(c/4)-2*c),7);
pt(day);

%print
function pt(day)
switch day
    case 1, disp("Sunday"); case 2, disp("Monday"); case 3, disp("Tuesday"); case 4, disp("Wednesday")
    case 5, disp("Thursday"); case 6, disp("Friday"); case 7, disp("Saturday")
end
end