// Scope: common
// NEX 4.6.8: OnlineCore's Buffer (its checksum and hexadecimal form) and
// ByteStream (its constructors and destructors and its raw reads and writes).
#include "Unk_15c84a0.h"

namespace nn {
namespace nex {

// The checksum of `size` bytes: the sum of the bytes of the sum of the 32-bit
// words, then of the bytes after the last word, from `seed` (an inline helper;
// the name isn't the executable's).
inline u8 Checksum(const u8* data, size_t size, u8 seed) {
    const u32* words = reinterpret_cast<const u32*>(data);
    u32 total = 0;
    for (size_t i = 0; i < size / 4; i++) {
        total += *words++;
    }
    u8 b0 = total;
    u8 b1 = total >> 8;
    u8 b2 = total >> 16;
    u8 b3 = total >> 24;
    const u8* rest = reinterpret_cast<const u8*>(words);
    u8 sum = seed;
    for (size_t i = 0; i < size % 4; i++) {
        sum += *rest++;
    }
    return sum + b2 + b3 + b1 + b0;
}

// 0x71015c84a0
// NON_MATCHING: the checksum loop: the original keeps m_data and m_offset + (size & ~3)
// apart for the tail pointer and adds the word's bytes in another order.
void Buffer::Unk_15c84a0(u8 seed) {
    u8 sum = Checksum(GetData(), m_size, seed);
    Unk_15c3ee0(reinterpret_cast<u64>(this), &sum, 1, ~0ull);
}

// 0x71015c85d0
// NON_MATCHING: the same checksum loop as 0x71015c84a0.
bool Buffer::Unk_15c85d0(u8 seed) const {
    if (m_size == 0) {
        return false;
    }
    u8 last;
    memcpy(&last, GetData() + m_size - 1, 1);
    return last == Checksum(GetData(), m_size - 1, seed);
}

// 0x71015c8730
String Buffer::Unk_15c8730() const {
    String s;
    Unk_15bca80(&s, m_size * 2);
    Unk_15bd5f0(GetData(), s.m_ptr, m_size);
    return s;
}

// 0x71015c8790
ByteStream::ByteStream() : m_buffer(new Buffer) {
    m_error = false;
    m_pos = 0;
}

// 0x71015c8830
ByteStream::ByteStream(Buffer* buffer) : m_buffer(buffer) {
    m_buffer->AddRef();
    m_error = false;
    m_pos = 0;
}

// 0x71015c88c0
ByteStream::~ByteStream() {
    m_buffer->Release();
    m_buffer = nullptr;
}

// 0x71015c8a70
void ByteStream::Unk_15c8a70() {
    m_buffer->Clear();
    m_error = false;
    m_pos = 0;
}

// 0x71015c8aa0
bool ByteStream::Unk_15c8aa0(size_t pos) {
    Buffer* b = m_buffer;
    if (b->m_capacity - b->m_offset < pos) {
        return false;
    }
    b->m_size = pos;
    return true;
}

// 0x71015c8af0
bool ByteStream::Unk_15c8af0(void* dst, size_t size) {
    bool ok = true;
    size_t left = m_buffer->m_size - m_pos;
    if (left < size) {
        m_error = true;
        size = left;
        ok = false;
    }
    if (size != 0) {
        m_buffer->Read(m_pos, dst, size);
        m_pos += size;
    }
    return ok;
}

}  // namespace nex
}  // namespace nn

using nn::nex::Buffer;
using nn::nex::ByteStream;

// 0x71015c8ad0
bool Unk_15c8ad0(void* stream, u64 data, u64 size) {
    return static_cast<ByteStream*>(stream)->Write(reinterpret_cast<const void*>(data), size);
}

// 0x71015c8ba0: writes a 64-bit value, little-endian.
bool Unk_15c8ba0(ByteStream* s, const u64& v) {
    u8 bytes[8];
    for (int i = 0; i < 8; i++) {
        bytes[i] = static_cast<u8>(v >> (i * 8));
    }
    return s->Write(bytes, sizeof(bytes));
}

// 0x71015c8c10: reads a 64-bit value.
bool Unk_15c8c10(ByteStream* s, u64& v) {
    Buffer* b = s->m_buffer;
    if (b->m_size - s->m_pos < sizeof(u64)) {
        s->m_error = true;
        return false;
    }
    u64 value = *reinterpret_cast<const u64*>(b->GetData() + s->m_pos);
    s->m_pos += sizeof(u64);
    v = value;
    return true;
}

// 0x71015c8c60: writes the bytes of a buffer.
ByteStream* Unk_15c8c60(ByteStream* s, const Buffer& buffer) {
    s->Write(buffer.GetData(), buffer.m_size);
    return s;
}

// 0x71015c8ca0
ByteStream* Unk_15c8ca0_write(ByteStream* s, const bool& v) {
    u8 byte = v;
    s->Write(&byte, sizeof(byte));
    return s;
}
