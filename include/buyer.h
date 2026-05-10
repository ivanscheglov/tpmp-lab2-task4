/* buyer.h */


#ifndef BUYER_H
#define BUYER_H


#define MAX_BUYERS 20


#define MAX_STR_64 64
#define MAX_STR_32 32
#define MAX_STR_16 16


typedef struct {
        char surname[MAX_STR_64];
        char name[MAX_STR_64];
        char patronymic[MAX_STR_64];
        char gender[MAX_STR_16];
        char nationality[MAX_STR_64];


        int  height;
        float weight;


        int  birth_year;
        int  birth_month;
        int  birth_day;


        char phone[MAX_STR_32];


        char city[MAX_STR_64];
        char street[MAX_STR_64];
        int  house;
        int  apartment;


        char credit_card[MAX_STR_32];
        char bank_account[MAX_STR_32];


} Buyer;


void print_buyer(const Buyer *b);


#endif
