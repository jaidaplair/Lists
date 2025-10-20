#include <iostream>
#include <cstdlib>
#include <ctime>
#include <algorithm>
#include <bits/stdc++.h>
using namespace std;
//Name: Jaida Plair
/*
Write a program that creates a list of 32 random numbers.

Compute and print the (1) The list as created; (2) The Sum of the numbers  (3)  The Average of the numbers; (4) The largest and smallest of the list; (5) the list in sorted order.

Use labels to describe your results.
  */
//function bubble sort to sort the elements from smallest to largest
void bubbleSort(int num[], int n)
{
    bool swapped;
    for (int i = 0; i < n - 1; i++) {
        swapped = false;
        for (int j = 0; j < n - i - 1; j++) {
            if (num[j] > num[j + 1]) {
                swap(num[j], num[j + 1]);
                swapped = true;
            }
        }
        // If no two elements were swapped
        // by inner loop, then break
        if (swapped == false)
            break;
    }
}
  
// Function to print an array
void printArray(int num[], int size)
{
    int i;
    for (i = 0; i < size; i++)
        cout << " " << num[i];
}

int main() {
  //so it does not change
  const int size = 32;
  int num[size];
    // Generate random numbers
  srand(time(0));
  for (int i = 0; i < size; i++) 
  {
    num[i] = rand() % 100; // range of numbers are from 0-100
  }

    // Print the list 
  cout << "The list is: ";
  for (int i = 0; i < size; i++) 
  {
    cout << num[i] << " ";
  }

    // Calculate the sum
  int sum = 0;
  for (int i = 0; i < size; i++) 
  {
    sum += num[i];
  }
  //leave space and print the sum and print to screen
  cout<<endl;
  cout << "The sum is: " << sum << endl;

    // Calculate the average and print to screen
  int avg = sum / size;
  cout << "The average is: " << avg << endl;

    // Find the largest and smallest numbers in the list and print to screen 
  int large = *max_element(num, num + size);//use pointer to point to the individual elements
  int small = *min_element(num, num + size);
  cout << "Largest number is : " << large << endl;
  cout << "Smallest number is: " << small << endl;

    // call the bubble sort function from above and print to screen
  int N = sizeof(num) / sizeof(num[0]);
  bubbleSort(num, N);
  cout << "Sorted array: \n";
  printArray(num, N);
  cout<<endl;
  //num.sort();
  /*
  //sort(num, num + size);
  cout << "The list in sorted order: ";
  for (int i = 0; i < size; i++) 
  {
    cout << num[i] << " ";
  }
*/
    return 0;
}

