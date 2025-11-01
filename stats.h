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
 * @file <stats.he> 
 * @brief <Header file for stats.c>
 *
 * <The following funcntions are defined here with constants:
 * 1) Printing array with the orignal order
 * 2) Printing statistics for median, mean, maximim and minimum
 * 3) Printing a sorted array in ascending order>
 *
 * @author <Ahmed Alshrif>
 * @date <11/1/2025 >
 *
 */
#ifndef __STATS_H__
#define __STATS_H__

/* Add Your Declarations and Function Comments here */ 
#define SIZE (40)
/**
 * @brief <print_array() will print the input array as is>
 *
 * <Using the given arraym , it will print each value to the user in an organized format>
 *
 * @param <unsigned char *array> <A pointer to the input array>
 * @param <unsigned char size> <the size of the array>
 * @return <void: it will not return a value>
 */
void print_array(unsigned char *array, unsigned char size);

/**
 * @brief <print_statistics(): printing the calculated stats from other helper functions>
 *
 * <using all helper functions for mean, median, max and min to print to stdout>
 *
 * @param <unsigned char *array> <A pointer to the input array>
 * @param <unsigned char size> <the size of the array>
 * @return <void: it will not return a value>
 */
void print_statistics(unsigned char *array, unsigned char size);

/**
 * @brief <find_median() of a given array>
 *
 * <The function will sort out the array in a descending order:
 * -- If the array is odd: it return the middle element in the array.
 * -- If the array is even: it will return the middle 2 elements devided by 2 >
 
 * @param <unsigned char *array> <A pointer to the input array>
 * @param <unsigned char size> <the size of the array>
 * @return <it will return the median value as a float>
 */
float find_median(unsigned char *array, unsigned char size);

/**
 * @brief <find_mean() will return the mean of the array>
 *
 * <The function will add all elements of the array and then it will divide by the its size>
 *
 * @param <unsigned char *array> <A pointer to the input array>
 * @param <unsigned char size> <the size of the array>
 * @return <it will return the mean value as a float>
 */
float find_mean(unsigned char *array, unsigned char size);

/**
 * @brief <find_min() will return the lowest value>
 *
 * <the function will iterate through the array and and return its lowest value>
 *
 * @param <unsigned char *array> <A pointer to the input array>
 * @param <unsigned char size> <the size of the array>
 * @return <it will return the lowest value as an integer>
 */
int find_maximum(unsigned char *array, unsigned char size);

/**
* @brief <find_min() will return the highest value>
 *
 * <the function will iterate through the array and and return its highest value>
 *
 * @param <unsigned char *array> <A pointer to the input array>
 * @param <unsigned char size> <the size of the array>
 * @return <it will return the highest value as an integer>
 */
int find_minimum(unsigned char *array, unsigned char size);

/**
 * @brief <sorting the given array in an ascending order>
 *
 * <The function will take the pointer of the array as input and the size, will iterate though each value and sort it
 * in a ascending order. Then it will return the array sorted>
 * 
 * @param <unsigned char *array> <A pointer to the input array>
 * @param <unsigned char size> <the size of the array>
 * @return <it will return a pointer of a sorted array>
 */
unsigned char* sort_array(unsigned char *array, unsigned char size);


#endif /* __STATS_H__ */
