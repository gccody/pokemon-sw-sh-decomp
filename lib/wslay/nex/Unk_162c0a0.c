// Scope: common
/* Not from wslay: the byte order functions its sources call for htons, ntohs
 * and ntohl (lib/config.h). */
#include <config.h>

// 0x710162c0a0
uint16_t Unk_162c0a0(uint16_t value) {
    return __builtin_bswap16(value);
}

// 0x710162c0b0
uint32_t Unk_162c0b0(uint32_t value) {
    return (uint32_t)Unk_162c0a0((uint16_t)value) << 16 | Unk_162c0a0((uint16_t)(value >> 16));
}
