%divide n into 4 directions
function[r] = split(n)
r = randi(100,1,4);s_temp = sum(r);
for i = 1:4
    r(i) = floor(r(i)*n/s_temp);
end
for i = 1:4
    if r(i)==min(r),r(i)=r(i)+(n-sum(r));break;end
end
end