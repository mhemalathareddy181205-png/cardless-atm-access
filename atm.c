#include <stdio.h> #include <stdlib.h> #include <string.h> #define MAX_USERS 100
#define DATA_FILE "accounts.txt" typedef struct {
char mobile[15]; char pin[10];
char authority_code[10]; float balance;
} Account;
Account users[MAX_USERS]; int user_count = 0;
void load_accounts(); void save_accounts();
void withdraw_money(int);
void emergency_access_log(const char*, const char*); int main() {
char mobile[15], pin[10], authority_code[10];
 
int user_index = -1; load_accounts();
printf("=== Cardless ATM Access (Emergency) ===\n"); printf("Enter your registered mobile number: "); scanf("%s", mobile);
// Step 1: Check mobile number
for (int i = 0; i < user_count; i++) {
if (strcmp(users[i].mobile, mobile) == 0) { user_index = i;
break;
}

}
if (user_index == -1) {

printf("✖ Invalid mobile number. Access denied.\n"); return 1;
}

// Step 2: Check PIN
printf("Enter your 4-digit PIN: "); scanf("%s", pin);

if (strcmp(users[user_index].pin, pin) != 0) {
 
printf("✖ Incorrect PIN. Access denied.\n"); return 1;
}

// Step 3: Check Authority Code
printf("Enter Emergency Authority Code: "); scanf("%s", authority_code);
if (strcmp(users[user_index].authority_code, authority_code) != 0) { printf("✖ Invalid Authority Code. Access denied.\n");
return 1;
}

// All checks passed

printf("✅ Access granted. Welcome!\n"); emergency_access_log(mobile, authority_code); withdraw money(user_index);
save_accounts(); return 0;
}
void load_accounts() {

FILE *fp = fopen(DATA_FILE, "r"); if (fp == NULL) {
 
perror("Error opening accounts file"); exit(1);
}
while (fscanf(fp, "%s %s %s %f", users[user_count].mobile, users[user_count].pin, users[user_count].authority_code, &users[user_count].balance) != EOF) {
user_count++;
}
fclose(fp);
}
void save_accounts() {
FILE *fp = fopen(DATA_FILE, "w"); if (fp == NULL) {
perror("Error saving accounts file"); exit(1);
}
for (int i = 0; i < user_count; i++) {
fprintf(fp, "%s %s %s %.2f\n", users[i].mobile, users[i].pin, users[i].authority_code, users[i].balance);
 
}
fclose(fp);
}
void withdraw_money(int index) { float amount;
printf("Your current balance: ₹%.2f\n", users[index].balance); printf("Enter amount to withdraw: ₹");
scanf("%f", &amount);
if (amount <= 0 || amount > users[index].balance) { printf("✖ Invalid amount or insufficient funds.\n"); return;
}
users[index]. balance -= amount;

printf("✅ Withdrawal successful. New balance: ₹%.2f\n", users[index].balance);

}
void emergency_access_log(const char *mobile, const char *auth_code) { FILE *log = fopen("emergency_log.txt", "a");
if (log == NULL) {

printf("⚠ Warning: Could not log emergency access.\n"); return;
 
}
fprintf(log, "Emergency Access - Mobile: %s | Authority Code: %s\n", mobile, auth_code); fclose(log);
}
