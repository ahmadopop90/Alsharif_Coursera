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
 * @file <stats.c> 
 * @brief <Calculating and printing statistics for an array >
 *
 * <This Program will take an array as an input. It will print the array, 
 * it will calulate and print the statistics incuding mean, and median. It will also print the 
 * array sorted in ascending order>
 * minimum and maximim >
 *
 * @author <Ahmed Alsharif>
 * @date <11/1/2025 >
 *
 */

#include <stdio.h>
#include "stats.h"


// /* Size of the Data Set */
#define SIZE (40)


int main() {
  
  unsigned char test[SIZE] = { 34, 201, 190, 154,   8, 194,   2,   6,
                              114, 88,   45,  76, 123,  87,  25,  23,
                              200, 122, 150, 90,   92,  87, 177, 244,
                              201,   6,  12,  60,   8,   2,   5,  67,
                                7,  87, 250, 230,  99,   3, 100,  90};

  /* Other Variable Declarations Go Here */
  unsigned char size = sizeof(test) / sizeof(test[0]);
  /* Statistics and Printing Functions Go Here */

  print_array(test,size);
  print_statistics(test , size);

  unsigned char *sorted_array = sort_array(test, size);
  print_array(sorted_array,size);

  return 0;

}
/* Add other Implementation File Code Here */



void print_array(unsigned char *array, unsigned char size) {
  printf("{");
    for (int i = 0; i < size; i++) {
      printf("%i", array[i]);
      if (i != size-1){
        printf(", ");
      }
      else {
        printf("}\n");
      }
      if ((i != 0 ) && (i % 7 == 0)) {
        printf(" \n");
      }
    }
  }

  float find_median(unsigned char *array, unsigned char size) {
    for (int j = 0; j < size ; j++) {
      for ( int i = 0; i < size-1; i++ ) {
      if (array[i] > array[i+1]) {
        int temp = array[i];

        array[i] = array[i+1];
        array[i+1] = temp; 
      }
    }
    }
    if (size % 2 == 0 ){
      return ((float)(array[(size/2)-1]+ array[size/2])/2);
    }
    else {
      return (float)array[size/2];
    }
    
     
}    

float find_mean(unsigned char *array, unsigned char size) {
  int sum = 0;
  for ( int i = 0; i < size; i++) {
    sum += array[i];
  }
  return (float)sum/size;
}

int find_maximum(unsigned char *array, unsigned char size) {
  int max = 0;
  for ( int i = 0; i < size; i++)
  { 
    if (max < array[i]){
      max = array[i];
    }
  }
  return max;
}


int find_minimum(unsigned char *array, unsigned char size) {
  int min = 255;
  for ( int i = 0; i < size; i++)
  { 
    if (min > array[i]){
      min = array[i];
    }
  }
  return min;
}

unsigned char *sort_array(unsigned char *array, unsigned char size) {
  for (int j = 0; j < size ; j++) {
      for ( int i = 0; i < size-1; i++ ) {
      if (array[i] < array[i+1]) {
        int temp = array[i];

        array[i] = array[i+1];
        array[i+1] = temp; 
      }
    }
    }
   return array;
    } 


void print_statistics(unsigned char *array, unsigned char size) {
  int min = find_minimum(array, size);
  printf("The minimum number is %i\n", min);

  int max = find_maximum(array, size);
  printf("The maximum number is %i\n", max); 


  float mean = find_mean(array, size);
  printf("The mean is %.1f\n", mean);

  float median = find_median(array, size);
  printf("The median is %.1f\n", median);

}







