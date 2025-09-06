f = input("");
interv = input("");
lb = interv(1); ub = interv(2);

r = bis(f,lb,ub);
format longg;
disp(round(r, 3));

function[r] = bis(f,a,b)
c = (a+b)/2;
if f(c)<0.0001 && f(c)>-0.0001
    r = c;
else
    if f(a)*f(c)<0
        r = bis(f,a,c);
    else
        r = bis(f,c,b);
    end
end
end