/******************************************************************************
 * Copyright (C) 2017 by Alex Fosdick - University of Colorado
 *
 * Redistribution, modification or use of this software in source or binary
 * forms is permitted as long as the files maintain this copyright. Users are
 * permitted to modify this and use it to learn about the field of embedded
 * software. Alex Fosdick and the University of Colorado are not liable for any
 * misuse of this material.
 *
 *****************************************************************************/
/**
 * @file stats.c
 * @brief Implementation of statistical analysis functions for unsigned char arrays.
 *
 * This file implements functions to analyze an array of unsigned char data and
 * report analytics on the maximum, minimum, mean, and median of the data set.
 * The data set is also reordered from large to small. All statistics are
 * rounded down to the nearest integer.
 *
 * @author Ahmed M M Abu Sabha
 * @date 2026
 *
 */
#include <stdio.h>
#include "stats.h"

/* Size of the Data Set */
#define SIZE (40)

void main() {

  unsigned char test[SIZE] = { 34, 201, 190, 154,   8, 194,   2,   6,
                               114,  88,  45,  76, 123,  87,  25,  23,
                               200, 122, 150,  90,  92,  87, 177, 244,
                               201,   6,  12,  60,   8,   2,   5,  67,
                                 7,  87, 250, 230,  99,   3, 100,  90 };


  /* Statistics and Printing Functions Go Here */
  printf("==========================================\n");
  printf("       Array Statistics Program\n");
  printf("==========================================\n\n");

  printf("--- Original Array ---\n");
  print_array(test, SIZE);

  printf("--- Sorted Array (Largest to Smallest) ---\n");
  sort_array(test, SIZE);
  print_array(test, SIZE);

  printf("--- Statistics ---\n");
  print_statistics(test, SIZE);
}

/* Add other Implementation File Code Here */

/**
 * print_statistics() - Prints minimum, maximum, mean, and median.
 */
void print_statistics(unsigned char *arr, unsigned int size) {
  printf("  Minimum : %d\n", find_minimum(arr, size));
  printf("  Maximum : %d\n", find_maximum(arr, size));
  printf("  Mean    : %d\n", find_mean(arr, size));
  printf("  Median  : %d\n", find_median(arr, size));
}

/**
 * print_array() - Prints each element with its index.
 */
void print_array(unsigned char *arr, unsigned int size) {
  unsigned int i;
  for (i = 0; i < size; i++) {
    printf("  arr[%2u] = %3d\n", i, arr[i]);
  }
  printf("\n");
}

/**
 * find_median() - Returns the median value (rounded down).
 * Works on a local copy so the original array is not disturbed.
 */
unsigned char find_median(unsigned char *arr, unsigned int size) {
  unsigned char temp[SIZE];
  unsigned int  i, j;
  unsigned char swap_val;

  /* Copy array */
  for (i = 0; i < size; i++) {
    temp[i] = arr[i];
  }

  /* Sort ascending for median calculation (bubble sort) */
  for (i = 0; i < size - 1; i++) {
    for (j = 0; j < size - i - 1; j++) {
      if (temp[j] > temp[j + 1]) {
        swap_val     = temp[j];
        temp[j]      = temp[j + 1];
        temp[j + 1]  = swap_val;
      }
    }
  }

  /* Even count: floor of average of two middle elements */
  if (size % 2 == 0) {
    return (unsigned char)((temp[size / 2 - 1] + temp[size / 2]) / 2);
  } else {
    return temp[size / 2];
  }
}

/**
 * find_mean() - Returns the mean value (rounded down).
 */
unsigned char find_mean(unsigned char *arr, unsigned int size) {
  unsigned int sum = 0;
  unsigned int i;
  for (i = 0; i < size; i++) {
    sum += arr[i];
  }
  return (unsigned char)(sum / size);
}

/**
 * find_maximum() - Returns the largest element.
 */
unsigned char find_maximum(unsigned char *arr, unsigned int size) {
  unsigned char max = arr[0];
  unsigned int  i;
  for (i = 1; i < size; i++) {
    if (arr[i] > max) {
      max = arr[i];
    }
  }
  return max;
}

/**
 * find_minimum() - Returns the smallest element.
 */
unsigned char find_minimum(unsigned char *arr, unsigned int size) {
  unsigned char min = arr[0];
  unsigned int  i;
  for (i = 1; i < size; i++) {
    if (arr[i] < min) {
      min = arr[i];
    }
  }
  return min;
}

/**
 * sort_array() - Sorts array from largest to smallest (descending).
 * Index 0 = largest, index (n-1) = smallest.
 */
void sort_array(unsigned char *arr, unsigned int size) {
  unsigned int  i, j;
  unsigned char temp;
  for (i = 0; i < size - 1; i++) {
    for (j = 0; j < size - i - 1; j++) {
      if (arr[j] < arr[j + 1]) {
        temp        = arr[j];
        arr[j]      = arr[j + 1];
        arr[j + 1]  = temp;
      }
    }
  }
}
