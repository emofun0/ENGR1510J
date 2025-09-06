Jumpers = ["Blue",2,16;"Brown",3,8;"Green",5,6];
Trousers = ["Black",3,9;"Grey",2,10;"White",1,8];
Tshirts = ["Blue",1,11;"Green",2,7;"Red",3,9;"White",2,13;"Yellow",1,9];
wardrobe = {Jumpers,"Jumpers";Trousers,"Trousers";Tshirts,"T-shirts"};

%find the largest quantity
lgst_kind = 0; lgst_color = 0; max_temp = "0";
for i = 1:3
    for j = 1:size(wardrobe{i,1})
        if wardrobe{i,1}(j,2)>max_temp
            lgst_kind = i; lgst_color = j; max_temp = wardrobe{i,1}(j,2);
        end
    end
end

fprintf("%s %s\n",wardrobe{lgst_kind,2},wardrobe{lgst_kind,1}(lgst_color,1))

%calculate the average age
n = 0; asum = 0;
for i = 1:3
    for j = 1:size(wardrobe{i,1})
        asum = asum + str2double(wardrobe{i,1}(j,3));
        n = n + 1;
    end
end
avg = floor(asum/n);
disp(avg);