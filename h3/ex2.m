figure("name","ex2","position",[350,200,760,500]);
axis([0,100,0,70]); hold on; axis off;
rectangle('Position',[0,0,100,5],"FaceColor","[0.92,0.92,0.92]");
%draw the house
rectangle('Position',[10,5,50,30],"FaceColor","[1,0.92,0.8]");
plot([0,70],[35,35],"color","k");
plot([0,35],[35,50],"color","k");
plot([35,70],[50,35],"color","k");
fill([0,35,70,0],[35,50,35,35],[0.3,0,0]);
%draw the window and the door
rectangle('Position',[15,10,20,20],"FaceColor","[0.2,0,0]");
rectangle('Position',[17,12,7,7],"FaceColor","[0.8,0.92,1]");
rectangle('Position',[17,21,7,7],"FaceColor","[0.8,0.92,1]");
rectangle('Position',[26,12,7,7],"FaceColor","[0.8,0.92,1]");
rectangle('Position',[26,21,7,7],"FaceColor","[0.8,0.92,1]");
rectangle('Position',[45,5,10,20],"FaceColor","[0.2,0,0]");
plot(53,14,".","Color","w","MarkerSize",30);
%draw the car
plot([70,100],[9,9],"color","k");
plot([70,70],[9,15],"color","k"); plot([100,100],[9,15],"color","k");
plot([70,76],[15,15],"color","k"); plot([94,100],[15,15],"color","k");
plot([76,80],[15,20],"color","k"); plot([90,94],[20,15],"color","k");
plot([80,90],[20,20],"color","k"); 
fill([70,76,80,90,94,100,100,70,70],[15,15,20,20,15,15,9,9,15],[0.9,0.1,0]);
plot([85,85],[9,20],"color","k");
plot([76,76],[9,15],"color","k");plot([94,94],[9,15],"color","k");
fill([77,80,84,84,77],[15,19,19,15,15],[0.8,0.92,1]);
fill([86,90,93,86,86],[19,19,15,15,15],[0.8,0.92,1]);
plot(77,9,".","Color","k","MarkerSize",110); plot(77,9,".","Color","w","MarkerSize",70);
plot(93,9,".","Color","k","MarkerSize",110); plot(93,9,".","Color","w","MarkerSize",70);