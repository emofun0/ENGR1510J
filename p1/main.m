function main()
%assemble all the functions and run
%prepare
load_what = input("free play (1) or choose level (2):");
if load_what==2, level = input("choose level (1 the easiest to 3 the hardest):"); 
else, level = 0; end
[time,isdriving,lane_width,cars,p] = load_all(load_what,level);
crossing(lane_width);
[car,left,right,top,bottom,cl] = car_position(lane_width,cars);
[plate,killer,killed] = car_plate(cars,p);

%time floats
while true
time = time + 1;
if time>=91,time = 1;end
isdriving = isdriving + 1;

traffic_light(lane_width,time);

for i = 1:4
    for j = 1:cars(i)
        [car,left,right,top,bottom,cl,killed] = ...
            drive(lane_width,car,i,j,left,right,top,bottom,time,cl,killer,killed);
    end
end
        
pause(0.2);

if crash(lane_width,cars,left,right,top,bottom,cl)==false
    if gone(cars,left,right,top,bottom)==true
        close all;
        ending("good",cars,plate,killed);
        clear; clc; break
    end
else
    close all;
    ending("bad",cars,plate,killed);
    clear; clc; break;
end

end

end
