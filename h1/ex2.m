%1
x=[3;2;6;8];
y=[4;1;3;5];
disp(x);
disp(y);

%2
y=[y;sum(x)];
disp(x);
disp(y);
x=[3;2;6;8];
y=[4;1;3;5];

%3
for i = 1:4
    x(i) = x(i)^y(i);
end
disp(x);
disp(y);
x=[3;2;6;8];
y=[4;1;3;5];

%4
for i = 1:4
    y(i) = y(i)/x(i);
end
disp(y);
disp(x);
x=[3;2;6;8];
y=[4;1;3;5];

%5
z=[];
for i=1:4
    z(i,1) = x(i)*y(i);
end
disp(x);
disp(y);
disp(z);

%6
w = sum(z);
disp(z);
disp(w);

%7
disp(x);
disp(y);
disp(w);
disp(x'*y-w);
% the answer is 0, which means "x'*y" is to multiply each element in x by the 
% corresponding element in y and then add them up.