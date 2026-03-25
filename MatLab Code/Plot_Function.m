% MATLAB script to plot sine or cosine function based on user input

clc; clear; close all;

% Prompt user to choose function
type = input('Enter "sin" to plot sin(x) or "cos" to plot cos(x): ', 's');

% Get range from user
x_min = input('Enter the minimum value of x: ');
x_max = input('Enter the maximum value of x: ');

% Generate x values
x = linspace(x_min, x_max, 1000);

% Determine function to plot
if strcmpi(type, 'sin')
    y = sin(x);
    plot(x, y, 'b', 'LineWidth', 2);
    title('Plot of sin(x)');
elseif strcmpi(type, 'cos')
    y = cos(x);
    plot(x, y, 'r', 'LineWidth', 2);
    title('Plot of cos(x)');
else
    error('Invalid input! Please enter "sin" or "cos".');
end

% Label axes and grid
xlabel('x');
ylabel('Function Value');
grid on;
axis tight;
