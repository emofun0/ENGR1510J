n = input("");
while true
    ns = num2str(n);
    %get a vector of the numbers in n
    nl = str2num(ns(:));
    sum = 0;
    l = length(nl);
    for i = 1:l
        sum = sum + nl(i)^l;
    end
    if sum==n, break; end
    n = n+1;
end
disp(n)