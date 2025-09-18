#include <iostream>
using namespace std;
void sort_temp(double temp[], int size) {
int least_index;
for (int i = 0; i < size; i++) {
least_index = i;
for (int j = i + 1; j < size; j++) {
if (temp[least_index] > temp[j]) {
least_index = j;
}
}
double temporary = temp[i];
temp[i] = temp[least_index];
temp[least_index] = temporary;
}
}
double avg_temp(double temp[], int size) {
double sum = 0;
for (int i = 0; i < size; i++) {
sum += temp[i];
}
double avg = sum / size;
return avg;
}
int binary_search(double temp[], int size, double target) {
int left = 0, right = size - 1;
while (left <= right) {
int mid = ((left + right) / 2);
if (temp[mid] == target) {
return mid;
}
else if (temp[mid] > target) {
right = mid - 1;
}
else if (temp[mid] < target) {
left = mid + 1;
}
}
return -1;
}
int main() {
const int size = 10;
double temp[size];
for (int i = 0; i < size; i++) {
cout << "Enter the " << i + 1 << "th temperature: ";
cin >> temp[i];
while (temp[i] < 0 || temp[i] > 120) {
cout << "Invalid input! Enter a value between 0F and 120F: ";
cin >> temp[i];
}
}
cout << "\n";
for (int i = 0; i < 10; i++) {
cout << "--";
}
cout << "\n Weather Analysis \n";
for (int i = 0; i < 10; i++) {
cout << "--";
}
cout << "\n\nUnsorted Temperatures: \n ";
for (int i = 0; i < size; i++) {
cout << temp[i] << " ";
}
sort_temp(temp, size);
cout << "\n\nSorted Temperatures: \n ";
for (int i = 0; i < size; i++) {
cout << temp[i] << " ";
}
double avg = avg_temp(temp, size);
cout << "\n\nAverage Temperature: " << avg << "F\n";
cout << "\nMaximum Temperature: " << temp[size - 1] << "F\n";


double target;
cout << "\nEnter a target temperature to search for: ";
cin >> target;
int result = binary_search(temp, size, target);
if (result == -1) {
cout << "Target Temperature is not found.";
}
else {
cout << "Temperature " << target << "F found at index " << result << ".\n";
}
return 0;
