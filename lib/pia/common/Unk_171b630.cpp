// Scope: common
// pead's conversions of strings to numbers: one template for the eight integer types, each called through a function of
// its own. A string is an optional sign, then the digits in the given base; base 0 takes it from "0x", "0b" or "0".
// Names are placeholders (lib/pia/README.md).
#include <ctype.h>

#include "pia/common/SafeStringBase.h"

namespace pead {

struct Unk_171b640_Iterator {
    Unk_171b640_Iterator(const SafeStringBase<char>* string, s32 index) : m_string(string), m_index(index) {}

    const char& operator*() const { return m_string->at(m_index); }
    Unk_171b640_Iterator& operator++() {
        ++m_index;
        return *this;
    }
    Unk_171b640_Iterator operator+(s32 n) const { return Unk_171b640_Iterator(m_string, m_index + n); }

    const SafeStringBase<char>* m_string;
    s32 m_index;
};
PKMN_SIZE_ASSERT(Unk_171b640_Iterator, 0x10);

// Unsigned: the type the digits are added up in when the base isn't 10.
template <typename T>
struct Unk_171b640_Limits;

template <>
struct Unk_171b640_Limits<u64> {
    typedef u64 Unsigned;
    static const u64 Min = 0;
    static const u64 Max = 0xffffffffffffffff;
};

template <>
struct Unk_171b640_Limits<s64> {
    typedef u64 Unsigned;
    static const s64 Min = -0x7fffffffffffffff - 1;
    static const s64 Max = 0x7fffffffffffffff;
};

template <>
struct Unk_171b640_Limits<u32> {
    typedef u32 Unsigned;
    static const u32 Min = 0;
    static const u32 Max = 0xffffffff;
};

template <>
struct Unk_171b640_Limits<s32> {
    typedef u32 Unsigned;
    static const s32 Min = -0x7fffffff - 1;
    static const s32 Max = 0x7fffffff;
};

template <>
struct Unk_171b640_Limits<u16> {
    typedef u16 Unsigned;
    static const u16 Min = 0;
    static const u16 Max = 0xffff;
};

template <>
struct Unk_171b640_Limits<s16> {
    typedef u16 Unsigned;
    static const s16 Min = -0x8000;
    static const s16 Max = 0x7fff;
};

template <>
struct Unk_171b640_Limits<u8> {
    typedef u8 Unsigned;
    static const u8 Min = 0;
    static const u8 Max = 0xff;
};

template <>
struct Unk_171b640_Limits<s8> {
    typedef u8 Unsigned;
    static const s8 Min = -0x80;
    static const s8 Max = 0x7f;
};

// -1: not a digit.
static inline s32 Unk_GetDecimalDigit(char c) {
    return c <= '9' ? c - '0' : -1;
}

static inline s32 Unk_GetDigit(char c) {
    c = tolower(c);
    if (c <= '9') {
        return c - '0';
    }
    if (c >= 'a' && c <= 'f') {
        return c - 'a' + 10;
    }
    return -1;
}

static inline void Unk_ReadSign(Unk_171b640_Iterator& it, s32& sign) {
    const char c = *it;
    sign = 1;
    if (c == '+') {
        ++it;
    } else if (c == '-') {
        sign = -1;
        ++it;
    }
}

template <typename T>
static inline bool Unk_ReadDecimal(T* out, Unk_171b640_Iterator begin, s32 sign) {
    typedef Unk_171b640_Limits<T> Limits;
    Unk_171b640_Iterator last = begin;
    T value = 0;
    bool any = false;
    Unk_171b640_Iterator it = last;
    for (;; it = last + 1, last = it) {
        const s32 digit = Unk_GetDecimalDigit(*it);
        if (digit < 0) {
            break;
        }
        if (value > Limits::Max / 10 || value < Limits::Min / 10) {
            return false;
        }
        value *= 10;
        if (sign >= 0) {
            if (value > Limits::Max - digit) {
                return false;
            }
        } else {
            if (value < Limits::Min + digit) {
                return false;
            }
        }
        value += digit * sign;
        any = true;
    }
    if (!any) {
        return false;
    }
    if (out != nullptr) {
        *out = value;
    }
    return true;
}

template <typename T>
static inline bool Unk_ReadUnsigned(T* out, Unk_171b640_Iterator begin, s32 base) {
    typedef Unk_171b640_Limits<T> Limits;
    Unk_171b640_Iterator last = begin;
    T value = 0;
    bool any = false;
    const T limit = Limits::Max / base;
    Unk_171b640_Iterator it = last;
    for (;; it = last + 1, last = it) {
        const s32 digit = Unk_GetDigit(*it);
        if (digit < 0 || digit >= base) {
            break;
        }
        if (value > limit) {
            return false;
        }
        value *= base;
        if (value > Limits::Max - digit) {
            return false;
        }
        value += digit;
        any = true;
    }
    if (!any) {
        return false;
    }
    if (out != nullptr) {
        *out = value;
    }
    return true;
}

template <typename T>
bool Unk_171b640(T* out, const SafeStringBase<char>& string, s32 base) {
    Unk_171b640_Iterator it(&string, 0);
    s32 sign;
    Unk_ReadSign(it, sign);
    if (base <= 0) {
        const char first = *it;
        if (first < '0' || first > '9') {
            return false;
        }
        if (first == '0') {
            const char second = *(it + 1);
            if (second == 'x') {
                base = 16;
                it = it + 2;
            } else if (second == 'b') {
                base = 2;
                it = it + 2;
            } else {
                base = 8;
            }
        } else {
            base = 10;
        }
    }
    if (base == 10) {
        return Unk_ReadDecimal<T>(out, it, sign);
    }
    typedef typename Unk_171b640_Limits<T>::Unsigned Unsigned;
    Unsigned value;
    if (!Unk_ReadUnsigned<Unsigned>(&value, it, base)) {
        return false;
    }
    *out = value * sign;
    return true;
}

// 0x710171b630
bool Unk_171b630(u64* out, const SafeStringBase<char>& string, s32 base) {
    return Unk_171b640(out, string, base);
}

// 0x710171b640
template bool Unk_171b640(u64* out, const SafeStringBase<char>& string, s32 base);

// 0x710171bb60
bool Unk_171bb60(s64* out, const SafeStringBase<char>& string, s32 base) {
    return Unk_171b640(out, string, base);
}

// 0x710171bb70
template bool Unk_171b640(s64* out, const SafeStringBase<char>& string, s32 base);

// 0x710171c0f0
bool Unk_171c0f0(u32* out, const SafeStringBase<char>& string, s32 base) {
    return Unk_171b640(out, string, base);
}

// 0x710171c100
template bool Unk_171b640(u32* out, const SafeStringBase<char>& string, s32 base);

// 0x710171c600
bool Unk_171c600(s32* out, const SafeStringBase<char>& string, s32 base) {
    return Unk_171b640(out, string, base);
}

// 0x710171c610
template bool Unk_171b640(s32* out, const SafeStringBase<char>& string, s32 base);

// 0x710171cb70
bool Unk_171cb70(u16* out, const SafeStringBase<char>& string, s32 base) {
    return Unk_171b640(out, string, base);
}

// 0x710171cb80
template bool Unk_171b640(u16* out, const SafeStringBase<char>& string, s32 base);

// 0x710171d0a0
bool Unk_171d0a0(s16* out, const SafeStringBase<char>& string, s32 base) {
    return Unk_171b640(out, string, base);
}

// 0x710171d0b0
template bool Unk_171b640(s16* out, const SafeStringBase<char>& string, s32 base);

// 0x710171d600
bool Unk_171d600(u8* out, const SafeStringBase<char>& string, s32 base) {
    return Unk_171b640(out, string, base);
}

// 0x710171d610
template bool Unk_171b640(u8* out, const SafeStringBase<char>& string, s32 base);

// 0x710171db30
bool Unk_171db30(s8* out, const SafeStringBase<char>& string, s32 base) {
    return Unk_171b640(out, string, base);
}

// 0x710171db40
template bool Unk_171b640(s8* out, const SafeStringBase<char>& string, s32 base);

}  // namespace pead
