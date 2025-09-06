f = input("");
interv = input("");
prec = input("");
x = []; x(1) = interv(1); x(2) = interv(2);
i = 3;

format longg;
%[x,i] = rec(x,i,f,prec);
[x,i] = iter(x,i,f,prec);
disp(round(x(i),prec));

%recursion
% function[x,i] = rec(x,i,f,prec)
% while true
%     x(i) = calc(x(i-2),x(i-1),f);
%     if x(i)-x(i-1)<0.1^prec && x(i)-x(i-1)>-0.1^prec, break; end
%     i = i + 1;
% end
% end

%iteration
function[x,i] = iter(x,i,f,prec)
x(i) = calc(x(i-2),x(i-1),f);
if x(i)-x(i-1)<0.1^prec && x(i)-x(i-1)>-0.1^prec, return;
else, [x,i] = iter(x,i+1,f,prec); end
end

%calculation
function[c] = calc(a,b,f)
c = (a*f(b)-b*f(a))/(f(b)-f(a));
end