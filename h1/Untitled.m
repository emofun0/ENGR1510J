i=1; o=input("Input a basic arithmetic operation:",'s');
while ((o(i) >= '0' && o(i) <= '9') | o(i) == '.') i=i+1; end
n1=str2num(o(1:i-1)); n=o(i); n2=str2num(o(i+1:end));
switch n
    case '+' , n1+n2
    case '-' , n1-n2
    case '*' , n1*n2
    case '/' , n1/n2
    otherwise, disp("Not a basic arithmetic operation.")
end