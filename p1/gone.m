function[gone] = gone(r,left,right,top,bottom)
%determine when to end the program if good end
if r(1)>0 && r(2)>0 && r(3)>0 && r(4)>0
    if left(r(1))>=10 && right(r(2))<=-13 && top(r(3))<=-13 && bottom(r(4))>=10
        gone = true; return; 
    else
        gone = false;
    end
else
    if r(1)==max(r)
        if left(r(1))>=10
            gone = true; return
        end
    end
    if r(2)==max(r)
        if right(r(2))<=-13
            gone = true; return
        end
    end
    if r(3)==max(r)
        if top(r(3))<=-13
            gone = true; return
        end
    end
    if r(4)==max(r)
        if bottom(r(4))>=10
            gone = true; return
        end
    end
    gone = false;
end