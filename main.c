#include <stdio.h>      // Standard input/output library
#include <stdlib.h>     // Standard library for memory operations and random numbers
#include <time.h>       // Library for time operations
#include <locale.h>     // Library for localization support
#include <string.h>     // Library for string operations

// Function to fill an array with random numbers
void populate_random_elements(int* array_ptr, int element_count) { 
  // Loop through all array elements
  for (int index = 0; index < element_count; index++)
    // Generate random numbers in range from -100 to 100 inclusive
    array_ptr[index] = -100 + rand() % 201; 
}

// Function to display array elements on screen
void display_array_elements(int* array_ptr, int element_count) { 
  printf("\n"); // Line break before array output
  // Loop through all array elements
  for (int current_index = 0; current_index < element_count; current_index++) {
    // Check if it's the last array element
    if (current_index == element_count - 1) {
      printf("%d", array_ptr[current_index]); // Output without space after last element
    }
    else {
      printf("%d ", array_ptr[current_index]); // Output element with space
    }
  }
}

// Bubble sort method function
void bubble_sort_method(int* array_ptr, int element_count, int* comparison_counter, int* swap_counter) {
  // Output message for small arrays
  if (element_count <= 10) {
    printf("\nSorting performed using bubble sort method\n");
  }
  int temporary_storage; // Temporary variable for value exchange
  // Outer loop for array passes
  for (int outer_index = 0; outer_index < element_count - 1; outer_index++) {
    // Inner loop for comparing adjacent elements
    for (int inner_index = 0; inner_index < element_count - 1 - outer_index; inner_index++) {
      (*comparison_counter)++; // Increment comparison counter
      // Compare current element with the next one
      if (array_ptr[inner_index] > array_ptr[inner_index + 1]) {
        // Detailed swap information for small arrays
        if (element_count <= 10) {
          display_array_elements(array_ptr, element_count);
          printf("; swapping values %d and %d;", array_ptr[inner_index], array_ptr[inner_index + 1]);
        }
        // Swap element values
        temporary_storage = array_ptr[inner_index]; 
        array_ptr[inner_index] = array_ptr[inner_index + 1]; 
        array_ptr[inner_index + 1] = temporary_storage;
        (*swap_counter)++; // Increment swap counter
      }
    }
  }
  // Message for large arrays
  if (element_count > 10) {
    printf("\nSorting performed using bubble sort method");
  }
}

// Selection sort method function
void selection_sort_method(int* array_ptr, int element_count, int* comparison_counter, int* swap_counter) {
  // Output message for small arrays
  if (element_count <= 10) {
    printf("\nSorting performed using selection sort method\n");
  }
  // Outer loop for array passes
  for (int current_position = 0; current_position < element_count - 1; current_position++) {
    int minimum_index = current_position; // Assume current element is minimum
    int temporary_storage = 0; // Temporary variable for exchange
    // Inner loop for finding minimum element
    for (int search_index = current_position + 1; search_index < element_count; search_index++) {
      (*comparison_counter)++; // Increment comparison counter
      // Find index of minimum element
      if (array_ptr[search_index] < array_ptr[minimum_index]) {
        minimum_index = search_index;
      }
    }
    // If found minimum is not in its place
    if (minimum_index != current_position) {
      // Detailed swap information for small arrays
      if (element_count <= 10) {
        display_array_elements(array_ptr, element_count);
        printf("; swapping values %d and %d", array_ptr[current_position], array_ptr[minimum_index]);
      }
      // Swap current element with minimum
      temporary_storage = array_ptr[current_position]; 
      array_ptr[current_position] = array_ptr[minimum_index]; 
      array_ptr[minimum_index] = temporary_storage;
      (*swap_counter)++; // Increment swap counter
    }
  }
  // Message for large arrays
  if (element_count > 10) {
    printf("\nSorting performed using selection sort method");
  }
}

// Insertion sort method function
void insertion_sort_method(int* array_ptr, int element_count, int* comparison_counter, int* swap_counter) {
  // Output message for small arrays
  if (element_count <= 10) {
    printf("\nSorting performed using insertion sort method\n");
  }
  int shift_flag = 0; // Element shift flag
  int current_value; // Current value for insertion
  int temporary_storage; // Temporary value storage during shift
  // Loop through all elements, starting from the second
  for (int current_index = 1; current_index < element_count; current_index++) {
    current_value = array_ptr[current_index]; // Save current element
    int insertion_position = 0; // Position for insertion
    // Find position for inserting current element
    for (insertion_position = current_index - 1; insertion_position >= 0; insertion_position--) {
      (*comparison_counter)++; // Increment comparison counter
      // If element larger than current is found
      if (array_ptr[insertion_position] > current_value) {
        array_ptr[insertion_position + 1] = array_ptr[insertion_position]; // Shift element
        temporary_storage = array_ptr[insertion_position]; // Remember shifted value
        shift_flag = 1; // Set shift flag
      }
      else {
        break; // Break loop if insertion position found
      }
    }
    // Output shift information for small arrays
    if (element_count <= 10 && shift_flag == 1) {
      display_array_elements(array_ptr, element_count);
      printf("; shifting value %d; value %d inserted at position %d", 
             temporary_storage, current_value, insertion_position + 1);
    }
    // Insert current element at found position
    array_ptr[insertion_position + 1] = current_value;
    // If shift occurred, increment swap counter
    if (shift_flag == 1) {
      (*swap_counter)++;
    }
  }
  // Message for large arrays
  if (element_count > 10) {
    printf("\nSorting performed using insertion sort method");
  }
}

// Main program function
int main()
{
  // Setting up localization for Russian language support
  setlocale(LC_ALL, "ru_RU.UTF-8");

  // Clearing console window
  system("cls"); 
  // Setting color scheme: white background, black text
  system("color F0"); 
  
  // Counter declarations for each sorting method
  int bubble_comparisons; // Comparison counter for bubble sort
  int bubble_swaps;       // Swap counter for bubble sort
  int selection_comparisons; // Comparison counter for selection sort
  int selection_swaps;       // Swap counter for selection sort
  int insertion_comparisons; // Comparison counter for insertion sort
  int insertion_swaps;       // Swap counter for insertion sort
  
  // Variables for array size storage
  float input_size; // Floating-point value for input validation
  int array_size;   // Integer value for array size

  // Request array size from user
  printf("Enter the number of elements in the array: ");
  scanf_s("%f", &input_size);

  // Validate input size
  while (input_size == 0 || (int)input_size != input_size || input_size < 0) {
    printf("Error: value <= 0 or non-integer entered. Enter a positive integer: ");
    scanf_s("%f", &input_size);
  }

  // Convert floating-point value to integer
  array_size = (int)input_size;

  // Initialize random number generator with current time
  srand(time(NULL)); 
  
  // Allocate memory for three arrays of the same size
  int* first_array = (int*)malloc(array_size * sizeof(int));   // First array
  int* second_array = (int*)malloc(array_size * sizeof(int));  // Second array
  int* third_array = (int*)malloc(array_size * sizeof(int));   // Third array
  
  // Fill first array with random numbers
  populate_random_elements(first_array, array_size);
  // Copy contents of first array to second
  memcpy(second_array, first_array, array_size * sizeof(int));
  // Copy contents of first array to third
  memcpy(third_array, first_array, array_size * sizeof(int));

  // Initialize all counters to zero
  bubble_comparisons = 0; bubble_swaps = 0;
  selection_comparisons = 0; selection_swaps = 0;
  insertion_comparisons = 0; insertion_swaps = 0;
  
  printf("\nSorting array with random element arrangement using three methods: ");
  
  // Output original array for small sizes
  if (array_size <= 10) {
    printf("\nOriginal array before sorting: ");
    display_array_elements(first_array, array_size);
  }

  // First stage: sorting random array
  printf("\n");
  bubble_sort_method(first_array, array_size, &bubble_comparisons, &bubble_swaps);
  printf("\n");
  selection_sort_method(second_array, array_size, &selection_comparisons, &selection_swaps);
  printf("\n");
  insertion_sort_method(third_array, array_size, &insertion_comparisons, &insertion_swaps);

  // Output results of first stage
  printf("\n\nResults of first sorting stage (random array): ");
  printf("\nSorting Method     Comparisons     Swaps");
  printf("\nBubble \t\t %d \t\t %d", bubble_comparisons, bubble_swaps);
  printf("\nSelection \t %d \t\t %d", selection_comparisons, selection_swaps);
  printf("\nInsertion \t %d \t\t %d", insertion_comparisons, insertion_swaps);
  
  // Reset counters for next stage
  bubble_comparisons = 0; bubble_swaps = 0;
  selection_comparisons = 0; selection_swaps = 0;
  insertion_comparisons = 0; insertion_swaps = 0;

  printf("\n\nSorting already ascending sorted array: ");
  
  // Output sorted array for small sizes
  if (array_size <= 10) {
    printf("\n\nArray after ascending sorting: ");
    display_array_elements(first_array, array_size);
  }

  // Second stage: sorting already sorted array
  printf("\n");
  bubble_sort_method(first_array, array_size, &bubble_comparisons, &bubble_swaps);
  printf("\n");
  selection_sort_method(second_array, array_size, &selection_comparisons, &selection_swaps);
  printf("\n");
  insertion_sort_method(third_array, array_size, &insertion_comparisons, &insertion_swaps);

  // Output results of second stage
  printf("\n\nResults of second sorting stage (ascending array): ");
  printf("\nSorting Method     Comparisons     Swaps");
  printf("\nBubble \t\t %d \t\t %d", bubble_comparisons, bubble_swaps);
  printf("\nSelection \t %d \t\t %d", selection_comparisons, selection_swaps);
  printf("\nInsertion \t %d \t\t %d", insertion_comparisons, insertion_swaps);
  
  // Reset counters for next stage
  bubble_comparisons = 0; bubble_swaps = 0;
  selection_comparisons = 0; selection_swaps = 0;
  insertion_comparisons = 0; insertion_swaps = 0;
  
  // Reverse array to get descending order
  for (int reverse_index = 0; reverse_index < array_size / 2; reverse_index++) {
    int temporary_storage = first_array[reverse_index];
    first_array[reverse_index] = first_array[array_size - 1 - reverse_index];
    first_array[array_size - 1 - reverse_index] = temporary_storage;
  }

  // Copy reversed array
  memcpy(second_array, first_array, array_size * sizeof(int));
  memcpy(third_array, first_array, array_size * sizeof(int));

  printf("\n\nSorting descending sorted array: ");
  
  // Output reversed array for small sizes
  if (array_size <= 10) {
    printf("\n\nArray after descending sorting: ");
    display_array_elements(first_array, array_size);
  }

  // Third stage: sorting descending array
  printf("\n");
  bubble_sort_method(first_array, array_size, &bubble_comparisons, &bubble_swaps);
  printf("\n");
  selection_sort_method(second_array, array_size, &selection_comparisons, &selection_swaps);
  printf("\n");
  insertion_sort_method(third_array, array_size, &insertion_comparisons, &insertion_swaps);

  // Output results of third stage
  printf("\n\nResults of third sorting stage (descending array): ");
  printf("\nSorting Method     Comparisons     Swaps");
  printf("\nBubble \t\t %d \t\t %d", bubble_comparisons, bubble_swaps);
  printf("\nSelection \t %d \t\t %d", selection_comparisons, selection_swaps);
  printf("\nInsertion \t %d \t\t %d", insertion_comparisons, insertion_swaps);
  
  // Free allocated memory
  free(first_array);  // Free memory of first array
  free(second_array); // Free memory of second array
  free(third_array);  // Free memory of third array
  
  printf("\n"); // Line break at the end of program
  return 0;     // Successful program termination
}
