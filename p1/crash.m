function[whether] = crash(w,r,left,right,top,bottom,cl)
%crash detection
%since cars go straight (for now), the possibility of crash is limited
%left and top
for i = 1:r(1)
    for j = 1:r(3)
        if (left(i)+cl(1,i)>=-(w-1)/2-1 && left(i)-1<=-(w-1)/2-1) && ...
               (-(w-1)/2-1>=top(j)-1 && -(w-1)/2-1<=top(j)+cl(3,j))
            whether = true; return;
        end
    end
end
%right and top
for i = 1:r(2)
    for j = 1:r(3)
        if (right(i)+cl(2,i)>=-(w-1)/2-1 && right(i)-1<=-(w-1)/2-1) && ...
                ((w-1)/2>=top(j)-1 && (w-1)/2<=top(j)+cl(3,j))
            whether = true; return;
        end
    end
end
%left and bottom
for i = 1:r(1)
    for j = 1:r(4)
        if (left(i)+cl(1,i)>=(w-1)/2 && left(i)-1<=(w-1)/2) && ...
                (-(w-1)/2-1>=bottom(j)-1 && -(w-1)/2-1<=bottom(j)+cl(4,j))
            whether = true; return;
        end
    end
end
%right and top
for i = 1:r(2)
    for j = 1:r(4)
        if (right(i)+cl(2,i)>=(w-1)/2 && right(i)-1<=(w-1)/2) && ...
                ((w-1)/2>=bottom(j)-1 && (w-1)/2<=bottom(j)+cl(4,j))
            whether = true; return;
        end
    end
end

whether = false;
end