p = floor(input(""));
%find the integer that is an odd prime
while true
    p = p + 1;
    if isprime(p) && mod(p-1,4)==0
        %find the two square roots
        a = 1;
        while true
            b = sqrt(p-a^2);
            if a^2 >0.5*p || floor(b)==b, break; end
            a = a + 1;
        end
        if floor(b)==b, break; end
    end
end
fprintf("%d = %d^2 + %d^2",p,a,b)