# Ahmed_Coursera

**Author:** Ahmed M M Abu Sabha
**Institution:** Islamic University of Gaza – Faculty of Engineering, Computer Engineering
**Student ID:** 120220304
**Date:** 2026

---

## Project Description

This repository contains the first assessment for the Embedded Systems course.
The project implements a set of C functions that perform statistical analysis on
an array of `unsigned char` data items and report the following:

- **Maximum** value in the array
- **Minimum** value in the array
- **Mean** (average), rounded down to the nearest integer
- **Median**, rounded down to the nearest integer
- **Sorted array** — reordered from largest to smallest

All results are printed to the screen in a nicely formatted presentation.

---

## Files

| File        | Description                                              |
| ----------- | -------------------------------------------------------- |
| `stats.c`   | Implementation of all statistical functions and `main()` |
| `stats.h`   | Header file with function declarations and documentation |
| `README.md` | Project and author information (this file)               |

---

## Functions

| Function             | Description                                      |
| -------------------- | ------------------------------------------------ |
| `main()`             | Entry point; runs all analysis on the test array |
| `print_statistics()` | Prints min, max, mean, and median                |
| `print_array()`      | Prints every element with its index              |
| `find_median()`      | Returns the median (floor)                       |
| `find_mean()`        | Returns the mean (floor)                         |
| `find_maximum()`     | Returns the largest element                      |
| `find_minimum()`     | Returns the smallest element                     |
| `sort_array()`       | Sorts in-place from largest to smallest          |

---

## Compilation & Running

```bash
gcc stats.c -o stats
./stats
```

---

## Version Control Commits

1. **Initial commit** — Basic template files from the initialized repository
2. **Project outline** — All prototypes, Doxygen comments, and empty function stubs
3. **Feature implementation** — All eight functions fully implemented and tested
