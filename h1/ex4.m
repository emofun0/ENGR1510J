%input the distance first
dist=input("");
%then calculate and output
fprintf("  %d\n%d",floor(dist/400),ceil(dist/400)*400-dist)