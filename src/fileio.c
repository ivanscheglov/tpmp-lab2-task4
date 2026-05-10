/* fileio.c */

#include <stdio.h>
#include <string.h>
#include "fileio.h"

int
read_buyers(const char *filename, Buyer arr[], int max)
{
        FILE *fp;
        int   n = 0;

        if (filename == NULL)
                return 0;

        fp = fopen(filename, "r");
        if (fp == NULL) {
                printf("Error: cannot open %s\n", filename);
                return 0;
        }

        while (n < max &&
               fscanf(fp,
               " %63[^;];%63[^;];%63[^;];%15[^;];%63[^;];"
               "%d;%f;%d;%d;%d;%31[^;];%63[^;];%63[^;];"
               "%d;%d;%31[^;];%31[^\n]",
               arr[n].surname, arr[n].name,
               arr[n].patronymic, arr[n].gender,
               arr[n].nationality,
               &arr[n].height, &arr[n].weight,
               &arr[n].birth_year, &arr[n].birth_month,
               &arr[n].birth_day, arr[n].phone,
               arr[n].city, arr[n].street,
               &arr[n].house, &arr[n].apartment,
               arr[n].credit_card,
               arr[n].bank_account) == 17) {
                n++;
        }

        fclose(fp);
        return n;
}


void
write_brest_buyers(const char *filename, const Buyer arr[], int n)
{
        FILE *fp;
        int   i;

        if (filename == NULL)
                return;

        fp = fopen(filename, "w");
        if (fp == NULL) {
                printf("Error: cannot create %s\n", filename);
                return;
        }

        for (i = 0; i < n; i++) {
                if (strcmp(arr[i].city, "Brest") == 0) {
                        fprintf(fp,
                                "%s %s %s | %s | %d/%02d/%02d | %s\n",
                                arr[i].surname,
                                arr[i].name,
                                arr[i].patronymic,
                                arr[i].city,
                                arr[i].birth_year,
                                arr[i].birth_month,
                                arr[i].birth_day,
                                arr[i].phone);
                }
        }

        fclose(fp);
}
