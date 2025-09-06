n = input("enter the number of edges:");
X = rand(n-1,1); Y = rand(n-1,1);
figure("name","lines","position",[350,100,750,700]);
x = 0; y = 0; plot(0,0,".","Color","k","MarkerSize",30);
plot(X,Y,".","Color","k","MarkerSize",30);
hold on;

for a = 1:n-1
    if mod(a,2)==1
        max = 0; maxi = 0;
        for i = 1:n-a
            if max<(x-X(i))^2+(y-Y(i))^2
                max = (x-X(i))^2+(y-Y(i))^2;
                maxi = i;
                xt = X(i); yt = Y(i);
            end
        end
        plot([x,xt],[y,yt]);
        x = xt; y = yt;
        X(maxi) = []; Y(maxi) = [];
    else
        min = 2; mini = 0;
        for i = 1:n-a
            if (x-X(i))^2+(y-Y(i))^2~=0 && min>(x-X(i))^2+(y-Y(i))^2
                min = (x-X(i))^2+(y-Y(i))^2;
                mini = i;
                xt = X(i); yt = Y(i);
            end
        end
        plot([x,xt],[y,yt]);
        x = xt; y = yt;
        X(mini) = []; Y(mini) = [];
    end
    pause(3);
end

plot([xt,0],[yt,0]);