function[pl] = select_permutation(set,l,n)
%generates permulation of length l from set and repetition is allowed.

if l==1
    pl = cell(n,1);
    for i = 1:n
        pl{i} = set(randi(length(set)));
    end
else
    pl = select_permutation(set,l-1,n);
    for i = 1:n
        pl{i} = [set(randi(length(set))),pl{i}];
    end
end
end