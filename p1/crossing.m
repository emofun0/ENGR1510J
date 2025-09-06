%draw the crossing
function crossing(w)
figure("name","crossing","position",[350,100,750,700]);
axis([-10,10,-10,10]);hold on;axis off;
plot([-10,-w],[0,0],"--","color","k");plot([w,10],[0,0],"--","color","k");
plot([0,0],[-10,-w],"--","color","k");plot([0,0],[w,10],"--","color","k");
plot([-10,-w],[w,w],"k");plot([-10,-w],[-w,-w],"k");plot([w,10],[w,w],"k");plot([w,10],[-w,-w],"k");
plot([-w,-w],[w,10],"k");plot([w,w],[w,10],"k");plot([-w,-w],[-10,-w],"k");plot([w,w],[-10,-w],"k");
hold on;
end