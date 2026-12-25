#pragma once
// Buffer's constructors and destructor, for the files whose functions inline them (their own
// copies: lib/nex/Unk_15c84a0.cpp, 0x71015c7ff0).
#include <nn/nex/ByteStream.h>

// 0x71015b9390: frees a block of NEX's allocator.
void Unk_15b9390(void* p);
// 0x71015c3ee0: writes `size` bytes at `data` into the buffer at `pos` (-1: its end).
bool Unk_15c3ee0(nn::nex::Buffer* buffer, void* data, u64 size, u64 pos);
// 0x71015c4e00: copies another buffer.
void Unk_15c4e00(nn::nex::Buffer* self, const nn::nex::Buffer& other);
// A Buffer's default capacity.
extern u64 Unk_244f8e0 __attribute__((visibility("hidden")));

inline u64 Unk_15c7dc0_get() {
    return Unk_244f8e0;
}

namespace nn {
namespace nex {

inline void Buffer::Unk_15c7dd0(size_t capacity, u8 flags) {
    m_size = 0;
    m_capacity = capacity;
    m_offset = 0;
    field_30 = flags;
    m_data = Unk_15c7e10(m_capacity);
    field_31 = 0;
    field_32 = 0;
}

inline Buffer::Buffer(const Buffer& other) : RefCountedObject(other) {
    m_capacity = other.m_capacity;
    field_30 = 0;
    m_data = Unk_15c7e10(m_capacity);
    m_size = other.m_size;
    m_offset = 0;
    Unk_15c4e00(this, other);
    field_30 = other.field_30 & ~4;
    field_31 = other.field_31;
    field_32 = other.field_32;
}

inline Buffer::~Buffer() {
    Unk_15b9390(m_data);
}

}  // namespace nex
}  // namespace nn

// Appends `size` bytes (inline; the name isn't the executable's).
inline void Unk_Append(nn::nex::Buffer* self, const void* data, size_t size) {
    Unk_15c3ee0(self, const_cast<void*>(data), size, static_cast<u64>(-1));
}
