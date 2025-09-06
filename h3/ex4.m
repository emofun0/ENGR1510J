n = input("");
fd = fopen("ex4output.txt","w");
for i = 0:10
    fprintf(fd,"%s x %s = %s\n",num2str(n),num2str(i),num2str(n*i));
end
fclose(fd);