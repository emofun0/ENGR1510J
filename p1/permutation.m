function[pl] = permutation(set,l)
%generates permulation of length l from set and repetition is allowed.
if l==1
    pl = cell(l^l,1);
    for i = 1:length(set)
        pl{i}= set(i);
    end
else
    pl = permutation(set,l-1);
    temp = pl;
    for i = 1:length(set)
        for j = 1:length(temp)
            pl{(i-1)*length(temp)+j} = [set(i),temp{j}];
        end
    end
end
end