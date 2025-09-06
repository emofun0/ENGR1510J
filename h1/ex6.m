%enter the original numbers:
weight = input("");
weight_ans = [];
%find out which to choose
tr = input("",'s');

if tr == "stones to pounds"
    weight_ans = weight * 14;
elseif tr == "stones to kg"
    weight_ans = weight * 6.35;
elseif tr == "pounds to stones"
    weight_ans = weight / 14;
elseif tr == "kg to stones"
    weight_ans = weight / 6.35;
elseif tr == "pounds to kg"
    weight_ans = weight / 14 * 6.35;
elseif tr == "kg to pounds"
    weight_ans = weight / 6.35 * 14;
else
    disp("invalid input!");
end
%return
disp(weight_ans);