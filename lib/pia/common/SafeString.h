#pragma once
// pead's strings with a buffer. The classes' names are their RTTI's (N4pead22BufferedSafeStringBaseIcEE,
// N4pead19FixedSafeStringBaseIcLi32EEE, N4pead15FixedSafeStringILi32EEE, ...); member names are placeholders.
#include <types.h>

#include <stdarg.h>
#include <string.h>

#include "pia/common/SafeStringBase.h"

namespace pead {

template <typename T>
class BufferedSafeStringBase;

template <>
class BufferedSafeStringBase<char> : public SafeStringBase<char> {
public:
    BufferedSafeStringBase(char* buffer, s32 size) : SafeStringBase<char>(buffer), m_size(size) {
        BufferedSafeStringBase<char>::vf3();
    }
    ~BufferedSafeStringBase() override {}
    SafeStringBase<char>& vf2(const SafeStringBase<char>& other) override;
    void vf3() const override;  // writes the last terminator

    char* buffer() const { return const_cast<char*>(m_string); }
    s32 size() const { return m_size; }

    void clear() { buffer()[0] = Unk_1f44105; }

    void copy(const SafeStringBase<char>& other) {
        char* to = buffer();
        const char* from = other.cstr();
        if (to == from) {
            return;
        }
        s32 length = other.calcLength();
        if (length >= m_size) {
            length = m_size - 1;
        }
        memcpy(to, from, length);
        to[length] = Unk_1f44105;
    }

    // The terminator past the end.
    const char& operator[](s32 index) const {
        if (index < 0 || index >= m_size) {
            return Unk_1f44105;
        }
        return m_string[index];
    }

    // Writes `count` characters of `other` over those from `at` on.
    s32 copyAt(s32 at, const SafeStringBase<char>& other, s32 count) {
        char* to = buffer();
        s32 length = calcLength();
        if (count >= m_size - at) {
            count = m_size - (at + 1);
        }
        if (count <= 0) {
            return 0;
        }
        memcpy(&to[at], other.cstr(), count);
        if (at + count > length) {
            to[at + count] = Unk_1f44105;
        }
        return count;
    }

    // Leaves `length` characters.
    s32 trim(s32 length) {
        if (length >= m_size) {
            return calcLength();
        }
        if (length < 0) {
            length = 0;
        }
        buffer()[length] = Unk_1f44105;
        return length;
    }

    void append(char c) {
        s32 length = calcLength();
        if (length < m_size - 1) {
            char* to = &buffer()[length];
            to[0] = c;
            to[1] = Unk_1f44105;
        }
    }

    // So many of a character.
    void append(char c, s32 count) {
        if (count < 1) {
            return;
        }
        s32 length = calcLength();
        char* to = buffer();
        if (count >= m_size - length) {
            count = m_size - (length + 1);
        }
        for (s32 i = 0; i < count; ++i) {
            to[length + i] = c;
        }
        to[length + count] = Unk_1f44105;
    }

    s32 Unk_171b360(const char* format, ...);  // formats
    s32 Unk_171b440(const char* format, ...);  // formats after what's there

    s32 Unk_171b360_args(const char* format, va_list args);
    s32 Unk_171b440_args(const char* format, va_list args);

    s32 m_size;
};
PKMN_OFFSET_ASSERT(BufferedSafeStringBase<char>, m_size, 0x10);

template <typename T, s32 L>
class FixedSafeStringBase : public BufferedSafeStringBase<T> {
public:
    FixedSafeStringBase() : BufferedSafeStringBase<T>(m_buffer, L) { this->clear(); }
    explicit FixedSafeStringBase(const SafeStringBase<T>& string) : BufferedSafeStringBase<T>(m_buffer, L) {
        this->copy(string);
    }
    ~FixedSafeStringBase() override {}
    SafeStringBase<T>& vf2(const SafeStringBase<T>& other) override {
        this->copy(other);
        return *this;
    }

    T m_buffer[L];
};

template <s32 L>
class FixedSafeString : public FixedSafeStringBase<char, L> {
public:
    FixedSafeString() {}
    explicit FixedSafeString(const SafeStringBase<char>& string) : FixedSafeStringBase<char, L>(string) {}
    ~FixedSafeString() override {}
    SafeStringBase<char>& vf2(const SafeStringBase<char>& other) override {
        this->copy(other);
        return *this;
    }
};
PKMN_SIZE_ASSERT(FixedSafeString<32>, 0x38);

}  // namespace pead
