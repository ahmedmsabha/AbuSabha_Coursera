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
 * @file stats.h
 * @brief Header file for statistical analysis functions on unsigned char arrays.
 *
 * This file contains declarations and documentation for functions that
 * compute and print the minimum, maximum, mean, and median of a data set,
 * as well as a function to sort the data from largest to smallest.
 *
 * @author Ahmed M M Abu Sabha
 * @date 2026
 *
 */
#ifndef __STATS_H__
#define __STATS_H__

/**
 * @brief Prints the statistics of an array.
 *
 * Given an array of data and its length, this function prints the
 * minimum, maximum, mean, and median values to the screen in a
 * nicely formatted presentation.
 *
 * @param arr  Pointer to an unsigned char data array
 * @param size Unsigned integer representing the number of elements
 *
 * @return void
 */
void print_statistics(unsigned char *arr, unsigned int size);

/**
 * @brief Prints all elements of an array to the screen.
 *
 * Given an array of data and its length, this function prints every
 * element along with its index in a formatted manner.
 *
 * @param arr  Pointer to an unsigned char data array
 * @param size Unsigned integer representing the number of elements
 *
 * @return void
 */
void print_array(unsigned char *arr, unsigned int size);

/**
 * @brief Finds the median value of an array.
 *
 * Given an array of data and its length, this function calculates
 * and returns the median value rounded down to the nearest integer.
 *
 * @param arr  Pointer to an unsigned char data array
 * @param size Unsigned integer representing the number of elements
 *
 * @return An unsigned char representing the median value
 */
unsigned char find_median(unsigned char *arr, unsigned int size);

/**
 * @brief Finds the mean value of an array.
 *
 * Given an array of data and its length, this function calculates
 * and returns the mean value rounded down to the nearest integer.
 *
 * @param arr  Pointer to an unsigned char data array
 * @param size Unsigned integer representing the number of elements
 *
 * @return An unsigned char representing the mean value
 */
unsigned char find_mean(unsigned char *arr, unsigned int size);

/**
 * @brief Finds the maximum value of an array.
 *
 * Given an array of data and its length, this function returns
 * the largest element in the array.
 *
 * @param arr  Pointer to an unsigned char data array
 * @param size Unsigned integer representing the number of elements
 *
 * @return An unsigned char representing the maximum value
 */
unsigned char find_maximum(unsigned char *arr, unsigned int size);

/**
 * @brief Finds the minimum value of an array.
 *
 * Given an array of data and its length, this function returns
 * the smallest element in the array.
 *
 * @param arr  Pointer to an unsigned char data array
 * @param size Unsigned integer representing the number of elements
 *
 * @return An unsigned char representing the minimum value
 */
unsigned char find_minimum(unsigned char *arr, unsigned int size);

/**
 * @brief Sorts an array from largest to smallest.
 *
 * Given an array of data and its length, this function sorts the
 * array in-place in descending order. The zeroth element will be
 * the largest value and the last element (n-1) will be the smallest.
 *
 * @param arr  Pointer to an unsigned char data array
 * @param size Unsigned integer representing the number of elements
 *
 * @return void
 */
void sort_array(unsigned char *arr, unsigned int size);

#endif /* __STATS_H__ */
