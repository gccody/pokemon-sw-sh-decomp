// Scope: common
//
// nlib's base64 decoder. Built with clang 6.0.1 (docs/compiler.md, "nlib").
#include <arm_neon.h>
#include <errno.h>
#include <string.h>
#include <types.h>

#include "nlib/Unk_1750160.h"

#define LIKELY(x) __builtin_expect(!!(x), 1)
#define UNLIKELY(x) __builtin_expect(!!(x), 0)

static inline Unk_17502d0_Result Unk_MakeResult(s32 error, u64 size) {
    return {error, size};
}

// What's left when the text ends: two characters make one byte, three make two.
static inline Unk_17502d0_Result
Unk_Finish(Unk_1750160_Decoder* self, u8* out, u64 capacity) {
    if (self->field_0 < 0) {
        if (self->field_0 != -1) {
            self->field_0 = 0;
            return Unk_MakeResult(EINVAL, 0);
        }
        Unk_1750160(self, 0);
    }
    switch (self->field_0) {
    case 2:
        if (LIKELY(capacity >= 1)) {
            s32 value = (self->field_4[0] << 18) | (self->field_4[1] << 12);
            out[0] = value >> 16;
            self->field_0 = 0;
            return Unk_MakeResult(0, 1);
        }
        self->field_0 = 0;
        return Unk_MakeResult(ERANGE, 0);
    case 3:
        if (LIKELY(capacity >= 2)) {
            s32 value = (self->field_4[0] << 18) | (self->field_4[1] << 12) | (self->field_4[2] << 6);
            out[0] = value >> 16;
            out[1] = value >> 8;
            self->field_0 = 0;
            return Unk_MakeResult(0, 2);
        }
        self->field_0 = 0;
        return Unk_MakeResult(ERANGE, 0);
    default:
        return Unk_MakeResult(0, 0);
    }
}

// 0x710174ff60
s32 Unk_174ff60(u64* length, char* dst, u64 dstSize, const char* src, u64 srcLength, s32 variant) {
    u8* out = reinterpret_cast<u8*>(dst);
    Unk_1750160_Decoder decoder;
    Unk_1750160(&decoder, variant);
    Unk_17502d0_Result result =
        Unk_17502d0(&decoder, out, dstSize, reinterpret_cast<const u8*>(src), srcLength);
    if (result.error != 0)
        return result.error;
    Unk_17502d0_Result last = Unk_Finish(&decoder, out + result.size, dstSize - result.size);
    if (last.error != 0)
        return last.error;
    *length = result.size + last.size;
    return 0;
}

// 0x7101750160
s32 Unk_1750160(Unk_1750160_Decoder* self, s32 variant) {
    if (self->field_0 != -1)
        return EALREADY;
    self->field_0 = 0;
    memset(self->field_a, 0xff, sizeof(self->field_a));
    for (s32 i = 0; i < 26; ++i)
        self->field_a['A' + i] = i;
    for (s32 i = 0; i < 26; ++i)
        self->field_a['a' + i] = i + 26;
    for (s32 i = 0; i < 10; ++i)
        self->field_a['0' + i] = i + 52;
    s8 c62;
    s8 c63;
    switch (variant) {
    case 1:
        c62 = '+';
        c63 = '-';
        break;
    case 2:
        c62 = '-';
        c63 = '_';
        break;
    case 3:
        c62 = '.';
        c63 = '-';
        break;
    case 4:
        c62 = '_';
        c63 = ':';
        break;
    case 5:
        c62 = '_';
        c63 = '-';
        break;
    case 6:
        c62 = '.';
        c63 = '_';
        break;
    case 7:
        c62 = '!';
        c63 = '-';
        break;
    default:
        c62 = '+';
        c63 = '/';
        break;
    }
    self->field_a[static_cast<u8>('=')] = -2;
    self->field_a[static_cast<u8>('\r')] = -2;
    self->field_a[static_cast<u8>('\n')] = -2;
    self->field_a[static_cast<u8>(c62)] = 62;
    self->field_a[static_cast<u8>(c63)] = 63;
    self->field_8 = c62;
    self->field_9 = c63;
    return 0;
}

// The three bytes of four characters.
static inline void Unk_WriteGroup(const Unk_1750160_Decoder* self, u8* out) {
    s32 value = (self->field_4[0] << 18) | (self->field_4[1] << 12) | (self->field_4[2] << 6) |
                self->field_4[3];
    out[0] = value >> 16;
    out[1] = value >> 8;
    out[2] = value;
}

// 0x71017502d0
Unk_17502d0_Result
Unk_17502d0(Unk_1750160_Decoder* self, u8* out, u64 capacity, const u8* in, u64 size) {
    if (UNLIKELY(self->field_0 < 0)) {
        if (self->field_0 != -1)
            return Unk_MakeResult(EINVAL, 0);
        Unk_1750160(self, 0);
    }
    if (UNLIKELY(static_cast<s64>(size) < 0)) {
        self->field_0 = -EINVAL;
        return Unk_MakeResult(EINVAL, 0);
    }
    if (UNLIKELY((size + 3) / 4 * 3 > capacity)) {
        self->field_0 = -ERANGE;
        return Unk_MakeResult(ERANGE, 0);
    }
    if (UNLIKELY(size == 0))
        return Unk_MakeResult(0, 0);

    u8* const begin = out;
    {
        u8* p = begin;
        // The group that the last call left open.
        if (self->field_0 > 0) {
            do {
                do {
                    if (UNLIKELY(size == 0))
                        return Unk_MakeResult(0, p - begin);
                    s32 value = self->field_a[*in];
                    if (UNLIKELY(value < 0)) {
                        if (value != -2)
                            goto illegal;
                        --size;
                        ++in;
                        continue;
                    }
                    self->field_4[self->field_0++] = value;
                    --size;
                    ++in;
                } while (self->field_0 < 4);
                Unk_WriteGroup(self, p);
                p += 3;
                self->field_0 = 0;
            } while (0);
        }

        // Sixteen characters at a time, up to one that isn't a value.
        if (size >= 32) {
            const int8x16_t c62 = vdupq_n_s8(self->field_8);
            const int8x16_t c63 = vdupq_n_s8(self->field_9);
            const uint8x16_t order = {3,  2, 1,  7,  6,  5,    11,   10,
                                      9, 15, 14, 13, 0x80, 0x80, 0x80, 0x80};
            do {
                int8x16_t v = vld1q_s8(reinterpret_cast<const s8*>(in));
                uint8x16_t upper = vcgtq_s8(v, vdupq_n_s8('A' - 1)) & vcltq_s8(v, vdupq_n_s8('Z' + 1));
                uint8x16_t lower = vcgtq_s8(v, vdupq_n_s8('a' - 1)) & vcltq_s8(v, vdupq_n_s8('z' + 1));
                uint8x16_t digit = vcgtq_s8(v, vdupq_n_s8('0' - 1)) & vcltq_s8(v, vdupq_n_s8('9' + 1));
                uint8x16_t is62 = vceqq_s8(v, c62);
                uint8x16_t is63 = vceqq_s8(v, c63);
                uint8x16_t all = is63 | is62 | upper | lower | digit;
                if (vaddvq_u32(vceqq_u32(vreinterpretq_u32_u8(all), vdupq_n_u32(0xffffffff))) !=
                    static_cast<u32>(-4))
                    break;

                uint8x16_t u = vreinterpretq_u8_s8(v);
                uint8x16_t upperValue = (u + vdupq_n_u8(-'A')) & upper;
uint8x16_t lowerValue = (u + vdupq_n_u8(26 - 'a')) & lower;
uint8x16_t digitValue = (u + vdupq_n_u8(52 - '0')) & digit;
uint8x16_t value62 = is62 & vdupq_n_u8(62);
uint8x16_t value63 = is63 & vdupq_n_u8(63);
uint8x16_t values = value63 | value62 | upperValue | lowerValue | digitValue;

uint32x4_t w = vreinterpretq_u32_u8(vrev32q_u8(values));
                uint32x4_t v0 = vshlq_u32(w & vdupq_n_u32(0x3f000000), vdupq_n_s32(2));
                uint32x4_t v1 = vshlq_u32(w & vdupq_n_u32(0x3f0000), vdupq_n_s32(4));
                uint32x4_t v2 = vshlq_u32(w & vdupq_n_u32(0x3f00), vdupq_n_s32(6));
                uint32x4_t v3 = vshlq_u32(w & vdupq_n_u32(0x3f), vdupq_n_s32(8));
                w = v1 | v0 | v2 | v3;
                vst1q_u8(p, vqtbl1q_u8(vreinterpretq_u8_u32(w), order));
                p += 12;
                in += 16;
                size -= 16;
            } while (size > 24);
        }

        for (;;) {
            do {
                if (size == 0)
                    return Unk_MakeResult(0, p - begin);
                s32 value = self->field_a[*in];
                if (UNLIKELY(value < 0)) {
                    if (value != -2)
                        goto illegal;
                    --size;
                    ++in;
                    continue;
                }
                self->field_4[self->field_0++] = value;
                --size;
                ++in;
            } while (self->field_0 < 4);
            Unk_WriteGroup(self, p);
            p += 3;
            self->field_0 = 0;
        }
    }

illegal:
    self->field_0 = -EILSEQ;
    return Unk_MakeResult(EILSEQ, 0);
}
