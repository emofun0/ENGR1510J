l = input("enter a single list:");
maxl(l);

function[maxn] = maxl(l)
if length(l)==1
    maxn = l(1);
    return;
end
if length(l)==2
    if l(1)>=l(2)
        maxn = l(1);
        return;
    else
        maxn = l(2);
        return;
    end
end
for i = 1:2:length(l)
    if i<length(l)
        if l(i)>=l(i+1)
            l(i+1) = 0;
        else
            l(i) = 0;
        end
    end
end
new_l = []; n = 1;
for i = 1:length(l)
    if l(i)~=0
        new_l(n) = l(i);
        n = n+1;
    end
end
maxl(new_l)
end