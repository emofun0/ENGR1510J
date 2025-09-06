function[time,isdriving,lane_width,cars,p] = load_all(load_what,level)
%set parameters
time = 20; isdriving = 0;
if load_what==1
    cars_all = input("enter the total number of cars:");
    lane_width = input("enter the width of a lane(1.5 to 5):");
    p = input("enter the possibility that a car ignores traffic light(0 to 1):");
else
    if level==1, cars_all = 5; lane_width = 2; p = 0;
    elseif level==2, cars_all = 20; lane_width = 2.5; p = 0.15;
    elseif level==3, cars_all = 50; lane_width = 3; p = 0.3; 
    end
end
cars = split(cars_all);
end