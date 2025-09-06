function[car,left,right,top,bottom,cl,killed] = drive(w,car,a,b,left,right,top,bottom,s,cl,killer,killed)
%for each car, determine whether it will move or not
switch a
    case 1
        %a car won't move if there's another car in front of it
        if b>=2
            if left(b)>=left(b-1)-1-cl(1,b), return; end
        end
        if killer(a,b)==0
            %consider whether at crossing and light 
            if (left(b)<=-cl(1,b)-w-0.2 || left(b)>=-cl(1,b)-w+0.2) || (11<=s && s<=40)
                delete(car(a,b));
                left(b) = left(b)+0.3;
                car(a,b) = rectangle('Position',[left(b),-(w-1)/2-1,cl(a,b),1],'FaceColor','m');
            end
        else
            %if a car is a killer, he won't even consider red light
            delete(car(a,b));
            left(b) = left(b)+0.3;
            car(a,b) = rectangle('Position',[left(b),-(w-1)/2-1,cl(a,b),1],'FaceColor','m');
            %if a killer does break traffic light, it is killed
            if ~((left(b)<=-cl(a,b)-w-0.3 || left(b)>=-cl(a,b)-w+0.3) || (11<=s && s<=40)), killed(a,b) = 1; end
        end
    case 2
        if b>=2
            if right(b)<=right(b-1)+1+cl(a,b-1), return;end
        end
        if killer(a,b)==0
            if (right(b)<=w-0.2 || right(b)>=w+0.2) || (11<=s && s<=40)
                delete(car(a,b));
                right(b) = right(b)-0.3;
                car(a,b) = rectangle('Position',[right(b),(w-1)/2,cl(a,b),1],'FaceColor','b');
            end
        else
            delete(car(a,b));
            right(b) = right(b)-0.3;
            car(a,b) = rectangle('Position',[right(b),(w-1)/2,cl(a,b),1],'FaceColor','b');
            if ~((right(b)<=w-0.3 || right(b)>=w+0.3) || (11<=s && s<=40)), killed(a,b) = 1; end
        end
    case 3
        if b>=2
            if top(b)<=top(b-1)+1+cl(a,b-1), return;end
        end
        if killer(a,b)==0
            if (top(b)<=w-0.2 || top(b)>=w+0.2) || (56<=s && s<=85)
                delete(car(a,b));
                top(b) = top(b)-0.3;
                car(a,b) = rectangle('Position',[-(w-1)/2-1,top(b),1,cl(a,b)],'FaceColor','y');
            end
        else
            delete(car(a,b));
            top(b) = top(b)-0.3;
            car(a,b) = rectangle('Position',[-(w-1)/2-1,top(b),1,cl(a,b)],'FaceColor','y');
            if ~((top(b)<=w-0.3 || top(b)>=w+0.3) || (56<=s && s<=85)), killed(a,b) = 1; end
        end
    case 4
        if b>=2
            if bottom(b)>=bottom(b-1)-1-cl(a,b), return;end
        end
        if killer(a,b)==0
            if (bottom(b)<=-cl(a,b)-w-0.2 || bottom(b)>=-cl(a,b)-w+0.2) || (56<=s && s<=85)
                delete(car(a,b));
                bottom(b) = bottom(b)+0.3;
                car(a,b) = rectangle('Position',[(w-1)/2,bottom(b),1,cl(a,b)],'FaceColor','[1,0.5,0]');
            end
        else
            delete(car(a,b));
            bottom(b) = bottom(b)+0.3;
            car(a,b) = rectangle('Position',[(w-1)/2,bottom(b),1,cl(a,b)],'FaceColor','[1,0.5,0]');
            if ~((bottom(b)<=-cl(a,b)-w-0.3 || bottom(b)>=-cl(a,b)-w+0.3) || (56<=s && s<=85)), killed(a,b) = 1; end
        end
end