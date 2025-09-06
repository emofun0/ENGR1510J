
t=24;Fs=8192;
y1=not_gen_wave(8,t);y11= gen_wave(8,t);y12=gen_wave(8,2*t);y13=gen_wave(8,4*t);y14=gen_wave(8,1.5*t);y15=not_gen_wave(8,0.5*t);
y2=not_gen_wave(9,t);y21=gen_wave(9,t);y22=gen_wave(9,2*t);y23=gen_wave(9,0.5*t);y24=not_gen_wave(9,5*t);y25=gen_wave(9,2*t);y26=not_gen_wave(9,0.5*t);y27=gen_wave(9,1.5*t);
y3= not_gen_wave(10,t);y31= gen_wave(10,t);y32 = gen_wave(10,2*t);y33=not_gen_wave(10,0.5*t);y34=gen_wave(10,4*t);
y4= not_gen_wave(11,t);y41= gen_wave(11,t);y42= gen_wave(11,2*t);y43=gen_wave(11,1.5*t);y44=gen_wave(11,4*t);
y5=not_gen_wave(12,t);y51=gen_wave(12,t);y52=gen_wave(12,2*t);y53=not_gen_wave(12,0.5*t);y54=gen_wave(12,4*t);y55=gen_wave(12,1.5*t);y56=gen_wave(12,3*t);
y6=not_gen_wave(13,t);y61=gen_wave(13,t);y62=gen_wave(13,2*t);y63=not_gen_wave(13,0.5*t);y64=gen_wave(13,3*t);
y7=not_gen_wave(14,t);y71=gen_wave(14,t);y72=gen_wave(14,2*t);y73=gen_wave(14,1.5*t);y74=gen_wave(14,0.5*t);y75=not_gen_wave(14,0.5*t);y76=gen_wave(14,3*t);
y8=not_gen_wave(5,t);y81=gen_wave(5,t);y82=gen_wave(5,1.5*t);
y9=not_gen_wave(6,t);y91=gen_wave(6,t);y92=gen_wave(6,2*t);y93=gen_wave(6,1.5*t);
ya=not_gen_wave(15,t);ya1=gen_wave(15,t);ya2=not_gen_wave(15,5*t);ya3=gen_wave(15,3*t);ya5=gen_wave(15,2*t);ya6=gen_wave(15,1.5*t);ya7=gen_wave(15,8*t);ya8=not_gen_wave(15,2*t);ya9=gen_wave(15,6*t);
yb=not_gen_wave(16,t);yb1=gen_wave(16,t);yb2 = gen_wave(16,2*t);yb3=not_gen_wave(16,0.5*t);yb4=gen_wave(16,6*t);
yc=not_gen_wave(17,t);yc1=gen_wave(17,t);yc2=gen_wave(17,2*t);yc3=gen_wave(17,3*t);yc4=gen_wave(17,8*t)
yd=not_gen_wave(7,t);yd1=gen_wave(7,t);yd2=gen_wave(7,2*t);
ye=not_gen_wave(18,t);
yf=gen_wave(4, t);yf1=gen_wave(4,2*t);yf2=gen_wave(4,1.5*t);
y0=stopi(t);

y = [y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y0 y91 y11 y91 y11 y0 y11 y0 y12 y81 yd1 y0 yd1 y0 yd2 y11 y25 y11 y0 y11 y0 y12 y81 y91 y0 y11 y11 y11 y42 y32 y51 y0 y21 y21 y21 y11 y21 y51 y0 y22 y22 y11 y21 y31 y91 y0 y11 y91 y11 y11 y91 y1 y91 y0 y0 y0 y91 y11 y91 y11 y0 y11 y0 y12 y81 yd1 y0 yd1 y0 yd2 y11 y22 y11 y0 y11 y0 y12 y81 y91 y0 y1 y1 y1 y42 y32 y51 y0 y21 y21 y21 y11 y21 y51 y0 y22 y22  y11 y21 y31 y91 y0 y11 y91 y11 y1 y91 y1 y92 y0 y0 y0 y0 y0 y0 y0 y11 y51 y51 y21 y21 y21 y11 y21 y11 y21 y11 y21 y32 y8 y92 y0 y0 y0 y0 y0 y81 y21 y21 y21 y11 y21 y31 y32 y0 y11 y51 y51 y21 y21 y21 y11 y21 y21 y21 y11 y27 y33 y31 y4 y44 y0 y51 y51 yb yb4 ya8 ya9 y0 y0 y0 y31 y31 y51 yb2 yb2 y0 y31 y31 y51 yb2 yb2 y0 y61 yc2 y62 y61 y51 y0 y61 y61 y51 y62 y52 y0 y31 y31 y51 yb2 yb2 y0 y31 y31 y51 yb2 yb2 y0 y61 yc2 y62 y61 y51 y0 y61 y61 y51 y62 y52 y0 y31 ya5 ya1 y71 y71 y61 y61 y51 y51 y31 y32 y52 y0 y31 ya5 ya1 y71 y71 y61 y61 y51 y51 y31 yb2 ya5 y0 y31 y31 y51 yb2 yb2 y0 y31 y31 y51 yb2 yb2 y0 y61 yc2 y62 y61 y51 y0 y61 y61 y61 ya6 y74 y71 y61 y53 y63 y5 y54 y0 y11 y51 y51 y51 y51 y51 y62 y61 y53 y63 y5 y54 y0 y11 y14 y26 y21 y31 y43 y33 y31 y51 y2 y1 y13 y0 y11 ya6 y75 y71 y61 y62 y51 y6 ya7 y0 ya yc ye yc yb ya5 y0 y0 y31 y31 y51 yb2 yb2 y0 y31 y31 y51 yb2 yb2 y0 y61 yc2 y62 y61 y51 y0 y61 y61 y51 y62 y52 y0 y31 y31 y51 yb2 yb2 y0 y31 y31 y51 yb2 yb2 y0 y61 yc2 y62 y61 y51 y0 y61 y61 y51 y62 y52 y0 y31 ya5 ya1 y71 y71 y61 y61 y51 y51 y31 y32 y52 y0 y31 ya5 ya1 y71 y71 y61 y61 y51 y51 y31 yb2 ya5 y0 y31 y31 y51 yb2 yb2 y0 y31 y31 y51 yb2 yb2 y0 y61 yc2 y62 y61 y51 y0 y61 y61 y51 y55 y33 y31 y31 y32 y21 y11 y21 y31 y41 y31 y0 y11 y21 y11 y21 y31 y41 y31 y0 y11 y21 y11 y21 y31 y41 y31 y0 y11 y21 y11 y21 y31 y41 y34];
a=[ yc3 yc2 y51 yc1 y51 y76 y72 y51 y71 ya1 ya3 ya5 yc1 ya1 yc1 y64 y62 y11 y61 ya1 yc3 yc2 y51 yc1 y51 y76 y72 y51 y71 ya1 ya3 ya5 y31 ya1 y31 y64 y62];
c=[y14 y53 y5 y12 y11 y11 y11 y82 y26 y21 y52 y51 y51 y51 y93 y33 y31 y62 y61 y61 y61 yf2 y15 y11 yf1 yf yf yf y14 y53 y5 y12 y11 y11 y11 y82 y26 y21 y52 y51 y51 y51 y93 y33 y31 y62 y61 y61 y61 yf2 y15 y11 yf1];
P=[a',c'];sound(P,Fs);sound(y,Fs)
function y = not_gen_wave(tone,rhythm)
Fs=8192;
freqs=[233.08 466.16 932.33
    261.63 523.25 1046.5
    293.66 587.33 1174.7
    311.13 622.25 1244.5
    349.23 698.46 1396.6
    392 783.99 1568
    440 880 1760];
    x = linspace(0,2*pi*rhythm,floor(Fs*rhythm));
    y = sin(freqs(tone)*x);
end
function y = gen_wave(tone,rhythm)
Fs=8192;
freqs=[233.08 466.16 932.33
    261.63 523.25 1046.5
    293.66 587.33 1174.7
    311.13 622.25 1244.5
    349.23 698.46 1396.6
    392 783.99 1568
    440 880 1760];
      x = linspace(0,2*pi*rhythm,floor(Fs*rhythm));
      y = sin(freqs(tone)*x).*(1-x/(2*pi*rhythm));
 
end
function y = stopi(rhythm)
Fs=8192;
x = linspace(0,2*pi*rhythm,floor(Fs*rhythm));
y = sin((0*x).*(1-x/(2*pi*rhythm)));
end