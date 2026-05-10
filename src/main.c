/* main.c */
#include <stdio.h>
#include <string.h>
#include "buyer.h"
#include "fileio.h"


#define INPUT_FILE   "docs/buyers.txt"
#define OUTPUT_FILE  "docs/output.txt"


int
main(void)
{
        Buyer   arr[MAX_BUYERS];
        int     n, i;
        int     found;


        printf("=== Buyer File Processor (Variant 10) ===\n\n");


        
        n = read_buyers(INPUT_FILE, arr, MAX_BUYERS);
        if (n == 0) {
                printf("No data loaded. Exiting.\n");
                return 1;
        }


        printf("Read %d buyers from %s\n", n, INPUT_FILE);


        
        printf("\n--- All buyers ---\n");
        for (i = 0; i < n; i++)
                print_buyer(&arr[i]);


        
        printf("\n--- Buyers from Brest ---\n");


        found = 0;
        for (i = 0; i < n; i++) {
                if (strcmp(arr[i].city, "Brest") == 0) {
                        print_buyer(&arr[i]);
                        found++;
                }
        }


        if (!found)
                printf("No buyers from Brest\n");


        
        write_brest_buyers(OUTPUT_FILE, arr, n);


        return 0;
}

