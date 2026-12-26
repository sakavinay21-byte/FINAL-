Dataset Statistics Calculator in C

This is a simple C program that takes a list of numbers from the user and calculates basic math statistics for them.
It asks for a name for your dataset, takes up to 100 numbers, and quickly finds the sum, average, smallest number, largest number, and median.

• Custom Dataset Name: You can give a name to your list of numbers (for example, "Math Marks" or "Daily Temperatures").

• Input Validation: Checks to make sure you enter between 1 and 100 numbers so the program does not crash.

• Complete Calculations: Automatically finds the sum (total of all numbers), average (mean value), 
    minimum (smallest number), maximum (largest number), and median (middle number after sorting).



How It Works


First, the program asks for the dataset name and how many numbers you want to enter, then stores all your numbers in an array.
Next, it uses a loop to go through each number one by one to add them up and find the smallest and largest values.
After that, it divides the total sum by the count of numbers to get the average with decimal points. To find the median,
it makes a copy of your list and sorts the numbers from smallest to largest. If the total count of numbers is odd,
it picks the exact middle number; if it is even, it calculates the average of the two middle numbers. Finally, it prints all the results neatly on the screen.
How to Run the Code

Save the code in a file named stats.c. Open your terminal or command prompt, 
compile the code using "gcc stats.c -o stats", and then run the program using "stats.exe" on Windows or "./stats" on Mac and Linux.

Sample Output

If you enter "Science Test Scores" as the dataset name, 5 as the number of elements, and enter the numbers 85, 92, 78, 90, and 88, 
the program will output a Sum of 433,
an Average of 86.60, a Minimum of 78, a Maximum of 92, and a Median of 88.00.
Sample input :

Science Marks
5
85 92 78 90 88

Sample Output 

Enter dataset name: Science Marks
Enter number of elements (1 to 100): 5
Enter 5 numbers:
85 92 78 90 88

Dataset: Science Marks
Sum: 433
Average: 86.60
Minimum: 78
Maximum: 92
Median: 88.00



