%prepare the cars
function[car,left,right,top,bottom,cl] = car_position(w,r)
%this is for bonus 5. Cars may have 5 various lengths, but their width remain
%the same for stability
car_length = [1,1.5,2,2.5,3]; cl = [0];

%left=1
if r(1)==0, left = 0; end
for i = 1:r(1)
    cl(1,i) = car_length(randi(5));
    left(i) = -sum(cl(1,1:i-1))-1*(i-1)-10-cl(1,i);
    car(1,i) = rectangle('Position',[left(i),-(w-1)/2-1,cl(1,i),1],'FaceColor','m');
end
%right=2
if r(2)==0, right = 0; end
for i = 1:r(2)
    cl(2,i) = car_length(randi(5));
    right(i) = sum(cl(2,1:i-1))+1*(i-1)+10;
    car(2,i) = rectangle('Position',[right(i),(w-1)/2,cl(2,i),1],'FaceColor','b');
end
%top=3
if r(3)==0, top = 0; end
for i = 1:r(3)
    cl(3,i) = car_length(randi(5));
    top(i) = sum(cl(3,1:i-1))+1*(i-1)+10;
    car(3,i) = rectangle('Position',[-(w-1)/2-1,top(i),1,cl(3,i)],'FaceColor','y');
end
%bottom=4
if r(4)==0, bottom = 0; end
for i = 1:r(4)
    cl(4,i) = car_length(randi(5));
    bottom(i) = -sum(cl(4,1:i-1))-1*(i-1)-10-cl(4,i);
    car(4,i) = rectangle('Position',[(w-1)/2,bottom(i),1,cl(4,i)],'FaceColor','[1,0.5,0]');
end
end