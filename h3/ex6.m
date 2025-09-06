n = input("");
%create a pascal triangle
p = abs(pascal(n,1));
%and print it
fd = fopen("ex6output.txt","w");
for i = 1:n
    for j = 1:n-i
        fprintf(fd,"  ");
    end
    fprintf(fd,"%s\n",num2str(p(i,abs(1:i))));
end
fclose(fd);