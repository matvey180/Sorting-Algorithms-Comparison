# Sorting Algorithms Comparison

A C++ program that implements and compares three classic sorting algorithms: Bubble Sort, Selection Sort, and Insertion Sort. The program analyzes their performance by counting comparisons and swaps on different array configurations.

## Description

This program demonstrates the behavior of three fundamental sorting algorithms under different conditions:
- **Random arrays** (unsorted data)
- **Already sorted arrays** (ascending order)
- **Reverse sorted arrays** (descending order)

The program tracks and displays the number of comparisons and swaps performed by each algorithm, providing insights into their efficiency and characteristics.

## Features

- Three sorting algorithms implementation:
  - Bubble Sort
  - Selection Sort
  - Insertion Sort
- Performance metrics (comparisons and swaps) for each algorithm
- Visual output for small arrays (≤10 elements) showing the sorting process
- Three testing stages with different array configurations
- Input validation for array size
- Dynamic memory allocation
- Russian language interface with localization support

## Algorithms

### Bubble Sort
- Repeatedly steps through the list, compares adjacent elements and swaps them if they're in the wrong order
- Time Complexity: O(n²) average and worst case, O(n) best case
- Space Complexity: O(1)

### Selection Sort
- Divides the array into sorted and unsorted regions, repeatedly selects the minimum element from the unsorted region
- Time Complexity: O(n²) in all cases
- Space Complexity: O(1)

### Insertion Sort
- Builds the final sorted array one element at a time by inserting each element into its proper position
- Time Complexity: O(n²) average and worst case, O(n) best case
- Space Complexity: O(1)

## Program Structure

The program consists of three stages:

1. **Stage 1: Random Array**
   - Tests algorithms on randomly generated data
   - Shows baseline performance

2. **Stage 2: Ascending Array**
   - Tests algorithms on already sorted data
   - Demonstrates best-case scenarios

3. **Stage 3: Descending Array**
   - Tests algorithms on reverse-sorted data
   - Demonstrates worst-case scenarios

## Usage

1. Compile the program:
```bash
gcc -o sorting_comparison main.c
