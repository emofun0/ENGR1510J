function ending(s,r,plate,killed)
%display the killed killers
msg = "Cars that have ignored red light: ";
for a = 1:4
    for b = 1:r(a)
        if killed(a,b)==1, msg = msg+plate(a,b)+",  "; end
    end
end
if msg=="Cars that have ignored red light: ", msg = "No cars have ignored red light."; end

switch s
    case "good"
        msgbox("You secceed!   All cars have gone through the crossing safe and sound.  "+msg,"Congratulations");
        return;
    case "bad"
        msgbox("You fail!   Some car accidents have happened.  "+msg,"Oh, no");
        return;
end

end