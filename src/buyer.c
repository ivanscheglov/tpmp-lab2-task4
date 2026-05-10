/* buyer.c */


#include <stdio.h>
#include "buyer.h"


/* Print one buyer */
void
print_buyer(const Buyer *b)
{
        if (b == NULL)
                return;


        printf("%-15s %-12s %-15s | %-12s | %d/%02d/%02d | %s\n",
               b->surname,
               b->name,
               b->patronymic,
               b->city,
               b->birth_year,
               b->birth_month,
               b->birth_day,
               b->phone);
}
