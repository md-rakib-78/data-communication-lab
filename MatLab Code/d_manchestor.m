bits = input('Enter bits: ');
bitrate = 1;
n = 1000;
T = length(bits) / bitrate;
N = n * length(bits);
dt = T / N;
t = 0:dt:T;
x = zeros(1, length(t));

prev = 1;
for i = 1:length(bits)
    if bits(i) == 1
        prev = -prev;
        x((i - 1) * n + 1:(i - 1) * n + n / 2) = prev;
        x((i - 1) * n + n / 2:i * n) = -prev;
    else
        x((i - 1) * n + 1:(i - 1) * n + n / 2) = prev;
        x((i - 1) * n + n / 2:i * n) = -prev;
    end
end

plot(t, x, 'LineWidth', 3);
counter = 0;
for i = 1:length(t)
    if t(i) > counter
        counter = counter + 1;
        if x(i) ~= x(i - n / 2)
            result(counter) = 1;
        else
            result(counter) = 0;
        end
    end
end

disp('Differential Manchester Decoding:');
disp(result);
