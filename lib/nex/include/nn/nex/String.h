#pragma once
#include "RootObject.h"

namespace nn {
namespace nex {
class String;
}  // namespace nex
}  // namespace nn

// 0x71015bc1e0: copies at most `length` characters of `str` (all of it for
// -1) into the string, growing its buffer when needed.
void Unk_15bc1e0(nn::nex::String* self, const char* str, size_t length);
// 0x71015bc340: the same from UTF-16 text (`length` counts the bytes in UTF-8).
void Unk_15bc340(nn::nex::String* self, const char16_t* text, size_t length);

namespace nn {
namespace nex {

// N2nn3nex6StringE: a string with a 16-byte inline buffer. Its vtable (and
// its inline destructors) are the copies of gflnet3, which comes first in
// link order (no RTTI there).
class String : public RootObject {
public:
    // The capacity is stored last (0x71015a5390).
    String() : m_ptr(m_buf) {
        m_buf[0] = '\0';
        m_capacity = sizeof(m_buf);
    }
    // A copy of `text` (0x710162eed0).
    explicit String(const char* text) : m_ptr(m_buf) {
        m_buf[0] = '\0';
        m_capacity = sizeof(m_buf);
        Unk_15bc1e0(this, text, static_cast<size_t>(-1));
    }
    // A copy of UTF-16 text (0x71016c7f40).
    explicit String(const char16_t* text) : m_ptr(m_buf) {
        m_buf[0] = '\0';
        m_capacity = sizeof(m_buf);
        Unk_15bc340(this, text, static_cast<size_t>(-1));
    }
    // The copies libc++'s vector<String> makes (0x7101598d30) inline it.
    String(const String& other) : String() { Unk_15bc1e0(this, other.m_ptr, static_cast<size_t>(-1)); }
    // noexcept: libc++'s vector<String> moves its elements when it grows
    // (0x7101598d30 swaps them), which it only does with a move that doesn't throw.
    String(String&& other) noexcept : String() {
        if (this != &other) {
            Unk_15ac280(other);
        }
    }
    // 0x71015bd3a0: `first` and `second`, one after the other.
    String(const char* first, size_t firstLength, const char* second, size_t secondLength);
    virtual ~String() { Unk_15bc310(); }

    // 0x71015bab00: its callers evaluate the right operand first (C++17's order
    // for an overloaded `a = b`).
    String& operator=(const String& other);

    // 0x71015ac280: swaps the two strings (each keeps its own inline buffer).
    void Unk_15ac280(String& other);
    // 0x71015bc310: frees a heap buffer (one that isn't m_buf).
    void Unk_15bc310();

    char m_buf[16];
    char* m_ptr;
    size_t m_capacity;
};
PKMN_SIZE_ASSERT(String, 0x28);
PKMN_OFFSET_ASSERT(String, m_ptr, 0x18);

}  // namespace nex
}  // namespace nn
