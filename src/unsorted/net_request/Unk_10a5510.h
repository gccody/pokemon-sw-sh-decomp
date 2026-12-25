#pragma once
// NEX's string, as the game's files see it (lib/nex/include/nn/nex/String.h
// has the class: src/ doesn't have NEX's include path), and NEX's maps from
// bytes to strings, whose tree's destroy is 0x71010a5510.
#include <types.h>

#include "unsorted/net_request/Unk_15b9340.h"

namespace nn {
namespace nex {
class String;
}  // namespace nex
}  // namespace nn
// What NEX's objects (0x71015b6e10) are freed with.
void Unk_15b6e10(void* object);
// Copies (0x71015bc1e0) at most `length` characters of `str` (all of it for -1).
void Unk_15bc1e0(nn::nex::String* self, const char* str, size_t length);

namespace nn {
namespace nex {

class String {
public:
    // The capacity is stored last (0x71015a5390).
    String() : m_ptr(m_buf) {
        m_buf[0] = '\0';
        m_capacity = sizeof(m_buf);
    }
    explicit String(const char* text) : m_ptr(m_buf) {
        m_buf[0] = '\0';
        m_capacity = sizeof(m_buf);
        Unk_15bc1e0(this, text, static_cast<size_t>(-1));
    }
    String(const String& other) : m_ptr(m_buf) {
        m_buf[0] = '\0';
        m_capacity = sizeof(m_buf);
        Unk_15bc1e0(this, other.m_ptr, static_cast<size_t>(-1));
    }
    virtual ~String() { Unk_15bc310(); }
    static void operator delete(void* object) { Unk_15b6e10(object); }

    // 0x71015bab00
    String& operator=(const String& other);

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

typedef Unk_NexMap<u8, nn::nex::String> Unk_10a5510;
