bits=input('Enter the bits: ');
bitrate=1;
n=1000;
len=length(bits);
T=len/bitrate;
N=len*n;
dt=T/N;
t=0:dt:T;
x=zeros(1,length(t));
lastbit=1;
for i=1:len
    if bits(i)==1
        x((i-1)*n+1:i*n)=-lastbit;
        lastbit=-lastbit;
    else
        x((i-1)*n+1:i*n)=lastbit;
    end
end
plot(t,x,'linewidth',3);
