/* fileio.h */


#ifndef FILEIO_H
#define FILEIO_H


#include "buyer.h"


/* Read buyers from file */
int read_buyers(const char *filename, Buyer arr[], int max);


/* Write buyers from Brest */
void write_brest_buyers(const char *filename,
                        const Buyer arr[], int n);


#endif
