#ifndef _UTILS_HPP_
#define _UTILS_HPP_

#include "gsc.hpp"

qboolean IsNullVector(float *vec);
void VectorClampLength(float *vec, float max);

uint64_t Sys_Milliseconds64(void);

int GetIndexForProtocol(int protocol);
int GetProtocolForIndex(int index);
int GetProtocolFromShortVersion(const char *shortVersion);
const char * GetShortVersionFromProtocol(int protocol);

qboolean IsLocalIPAddress(unsigned char *ip);
const char * AdrToStringNoPort(netadr_t a);

#ifndef Q_vsnprintf
int Q_vsnprintf(char *s0, size_t size, const char *fmt, va_list args);
#endif

#ifndef strcmp_constant_time
int strcmp_constant_time(const char *s1, const char *s2);
#endif

weapSlot_t GetCurrentWeaponSlot(int clientNum);

int GetAnimationId(const char *string);

qboolean IsValidWeaponId(int id);

qboolean ContainsMapCommand(const char *string);

void Sys_AnsiColorPrint(const char *msg);

qboolean IsMD5String(const char *string);
// SHA-256 (self-contained, no OpenSSL)
void Sha256Bytes(const uint8_t *data, size_t len, uint8_t digest[32]);
void Sha256Hex(const uint8_t *data, size_t len, char hex[65]);

#endif
