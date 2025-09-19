#ifndef MSG_SEND_H
#define MSG_SEND_H

int send_sms(const char* phone, const char* text);
bool check_phone_number(const char *phone);
void normalize_phone(char *dst, size_t size, const char *src);

#endif // MSG_SEND_H