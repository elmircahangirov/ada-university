#include <stdio.h>

// Total = 1 + 3 + 4 = 8 bits = 1 byte 
typedef struct {
    unsigned char gender      : 1;  /* 0 = Male, 1 = Female */
    unsigned char blood_group : 3;  /* 0..7: A+, A-, B+, B-, AB+, AB-, O+, O- */
    unsigned char birth_month : 4;  /* 1 --> 12 */
} Human;

static const char *GENDERS[] = {"Male", "Female"};
static const char *BLOOD[] = {"A+", "A-", "B+", "B-", "AB+", "AB-", "O+", "O-"};
static const char *MONTHS[] = {"", "January", "February", "March", "April",
                               "May", "June", "July", "August", "September",
                               "October", "November", "December"};

static void showHuman(Human h)
{
    printf("Gender: %s, Blood group: %s, Birth month: %s\n",
           GENDERS[h.gender], BLOOD[h.blood_group], MONTHS[h.birth_month]);
}

int main(void)
{
    printf("sizeof(Human) = %zu byte(s)\n", sizeof(Human));

    Human h1 = {0, 0, 3};   /* Male, A+, March */
    Human h2 = {1, 6, 12};  /* Female, O+, December */
    Human h3 = {1, 5, 7};   /* Female, AB-, July */

    showHuman(h1);
    showHuman(h2);
    showHuman(h3);
    return 0;
}
