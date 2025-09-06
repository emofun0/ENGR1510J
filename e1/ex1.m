while true
    disp("1.generate a graph, 2. save a graph, 3.load a graph, 4.plot a graph, 5.colorize a graph, 6.exit");
    msgin = input("choose a number(1 to 6):");
    switch msgin
        case 1
            [n,adja] = GenGraph();
        case 2
            SaveGraph(n,adja);
        case 3
            [n,adja] = LoadGraph();
        case 4
            PlotGraph(n,adja);
        case 5
            ColorGraph(n,adja);
        otherwise
            break;
    end
end

function[n,adja] = GenGraph()
n = input("give a number(>0):");
p = randi([1,100],n);
adja = (mod(p,2)==0);
disp(adja);
end

function SaveGraph(n,adja)
%fname = input("input a file name:","s");
f = fopen("file.txt","w");
for i = 1:n
    for j = 1:n
        fprintf(f,"%d ",adja(i,j));
    end
    fprintf(f,"\n");
end
fclose(f);
end

function[n,adja] = LoadGraph()
f = fopen("file.txt","r");
n = 1;
while fgetl(f)~=-1
    n = n + 1;
end
n = n-1;
adja = zeros(n-1);

end

function PlotGraph(n,adja)
figure("name","ex1");
axis([0 1 0 1]);
x = rand(1,n); y = rand(1,n);
for i = 1:n
    plot(x(i),y(i),".","markersize",20,"color","k");
    hold on;
end
for i = 1:n
    for j = 1:n
        if adja(i,j)==1
            plot([x(i),x(j)],[y(i),y(j)],"color","k");
        end
    end
end
end

function ColorGraph(n,adja)
end