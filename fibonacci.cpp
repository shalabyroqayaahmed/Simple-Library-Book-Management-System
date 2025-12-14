#include <iostream>
using namespace std;

// Function prototypes
void inputArray(int arr[], int &n);
void displayArray(int arr[], int n);
void findMinMax(int arr[], int n, int &max, int &min);
void calculateSumAverage(int arr[], int n, int &sum, float &avg);
int searchElement(int arr[], int n, int key);
int factorial(int n);
int fibonacci(int n);
int main() {
int choice;
int arr[100];
int n = 0;
do {
// Display menu
cout << "MENU\n";
cout << "1. Input an array of integers\n";
cout << "2. Display all elements\n";
cout << "3. Find the maximum and minimum\n";
cout << "4. Calculate the sum and average\n";
cout << "5. Search for a given element\n";
cout << "6. Compute factorial (recursive)\n";
cout << "7. Compute nth Fibonacci number (recursive)\n";
cout << "8. Exit\n";
cout << "Enter your choice: ";
cin >> choice;
switch(choice) {
case 1: {
inputArray(arr, n);
break;
}
case 2: {
if (n == 0) {
cout << "input array first\n";
}
else {
displayArray(arr, n);
}
break;
}
case 3: {
if (n == 0) {
cout << "input array first.\n";
}
else {
int max, min;
findMinMax(arr, n, max, min);
cout << "Maximum element: " << max << endl;
cout << "Minimum element: " << min << endl;
}
break;
}
case 4: {
if (n == 0) {
cout << "input array first.\n";
}
else {
int sum;
float avg;
calculateSumAverage(arr, n, sum, avg);
cout << "Sum =" << sum << endl;
cout << "Average =" << avg << endl;
}
break;
}
case 5: {
if (n == 0) {
cout << "input array first.\n";
}
else {
int key;
cout << "Enter element to search";
cin >> key;
int index = searchElement(arr, n, key);
if (index != -1) {
cout << "Element found at index " << index << " (position " << index + 1 << ")\n";
} 
else {
cout << "Element not found in the array.\n";
}
}
break;
}
case 6: {
int num;
cout << "Enter a non number";
cin >> num;
if (num < 0) {
cout << "Factorial is not defined for negative numbers.\n";
} 
else {
cout << "Factorial of " << num << " is: " << factorial(num) << endl;
}
break;
}
case 7: {
int num;
cout << "Enter n (non-negative number): ";
cin >> num;
if (num < 0) {
cout << "Fibonacci is not defined for negative numbers.\n";
} 
else {
cout << "Fibonacci(" << num << ") = " << fibonacci(num) << endl;
}
break;
}
            
case 8: {
cout << "Exit\n";
break;
}
default: {
cout << "Invalid choice\n";
}
}
} while (choice != 8);
return 0;
}

// Function to input array
void inputArray(int arr[], int &n) {
cout << "Enter number of elements (max 100): ";
cin >> n;
if (n > 100 || n <= 0) {
cout << "Invalid size\n";
n = 0;
return;
}
for (int i = 0; i < n; i++) {
cout << "Element " << i + 1 << ": ";
cin >> arr[i];
}
}

// Function to display array
void displayArray(int arr[], int n) {
cout << "Array elements: ";
for (int i = 0; i < n; i++) {
cout << arr[i] << " ";
}
cout << endl;
}

// Function to find maximum and minimum
void findMinMax(int arr[], int n, int &max, int &min) {
max = arr[0];
min = arr[0];
for (int i = 1; i < n; i++) {
if (arr[i] > max) {
max = arr[i];
}
if (arr[i] < min) {
min = arr[i];
}
}
}

// Function to calculate sum and average
void calculateSumAverage(int arr[], int n, int &sum, float &avg) {
sum = 0;
for (int i = 0; i < n; i++) {
sum += arr[i];
}
avg = static_cast<float>(sum) / n;
}

// Function to search for an element
int searchElement(int arr[], int n, int key) {
for (int i = 0; i < n; i++) {
if (arr[i] == key) {
return i;
}
}
return -1;
}

// Recursive function to compute factorial
int factorial(int n) {
if (n == 0 || n == 1) {
return 1;
}
return n * factorial(n - 1);
}

// Recursive function to compute nth Fibonacci number
int fibonacci(int n) {
if (n == 0) {
return 0;
}
if (n == 1) {
return 1;
}
return fibonacci(n - 1) + fibonacci(n - 2);
}