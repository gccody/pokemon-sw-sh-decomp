// Scope: common
#include <types.h>
#include <algorithm>
#include <cstring>
#include <nn/nex/RefCountedObject.h>

// 0x71015c8ad0: appends `size` bytes at `data` to the stream's buffer.
bool Unk_15c8ad0(void* stream, u64 data, u64 size);

// 0x71015c7dc0: a Buffer's default capacity.
u64 Unk_15c7dc0_get();
// 0x71015b8dc0: reports an error (the file and line of the check, the code).
void Unk_15b8dc0(const char* file, u32 line, u32 code, u32 arg);

namespace nn {
namespace nex {

class String;

// N2nn3nex6BufferE (vtable 0x710244f8e8): bytes from m_data + m_offset, m_size
// of them, in an allocation of m_capacity. Its constructors are inline
// (RefCountedObject's vtable and count stores, then its own vtable's). Its TU
// is lib/nex/Unk_15c84a0.cpp: the assert in its inline read names
// OnlineCore/src/Core/Buffer.cpp.
// NEX is built with strict aliasing, and its inlined reads keep m_size across
// any store but a 64-bit one, but load m_data and m_offset again after every
// store, as if they could alias anything: the anonymous unions model that
// (an access through a union member may alias any type).
class Buffer : public RefCountedObject {
public:
    Buffer() { Unk_15c7dd0(Unk_15c7dc0_get(), false); }
    Buffer(size_t capacity, u8 flags) { Unk_15c7dd0(capacity, flags); }
    // 0x71015c7ff0: a copy with an allocation of its own.
    Buffer(const Buffer& other);
    // 0x71015c8140 (D2)
    ~Buffer() override;

    // 0x71015c7dd0: an empty buffer of `capacity` bytes. (`flags` is a byte:
    // it is stored without a bool's masking.)
    void Unk_15c7dd0(size_t capacity, u8 flags);
    // 0x71015c7e10: allocates `size` bytes.
    u8* Unk_15c7e10(size_t size);

    u8* GetData() const { return m_data + m_offset; }

    // Copies `size` bytes from `pos`.
    void Read(size_t pos, void* dst, size_t size) const {
        if (pos + size > m_size) {
            Unk_15b8dc0("C:/home/ws/hac-appor/Pack/7923402a/OnlineCore/src/Core/Buffer.cpp", 232,
                        0xe0000019, 0);
        } else {
            memcpy(dst, GetData() + pos, size);
        }
    }

    // Empties the buffer.
    void Clear() {
        m_size = 0;
        m_offset = 0;
        field_30 &= 4;
        field_31 = 0;
        field_32 = 0;
    }

    // 0x71015c84a0: appends the checksum of the bytes (from `seed`).
    void Unk_15c84a0(u8 seed);
    // 0x71015c85d0: whether the last byte is the checksum of the others.
    bool Unk_15c85d0(u8 seed) const;
    // 0x71015c8730: the bytes in hexadecimal.
    String Unk_15c8730() const;

    union {
        u8* m_data;
    };
    size_t m_size;
    size_t m_capacity;
    union {
        size_t m_offset;  // where the data starts in m_data
    };
    u8 field_30;  // flags (bit 2: cleared by 0x71015c7e10, kept by Clear)
    u8 field_31;
    u8 field_32;
};
PKMN_OFFSET_ASSERT(Buffer, m_data, 0x10);
PKMN_OFFSET_ASSERT(Buffer, m_offset, 0x28);
PKMN_OFFSET_ASSERT(Buffer, field_31, 0x31);
PKMN_SIZE_ASSERT(Buffer, 0x38);

// N2nn3nex10ByteStreamE (vtable 0x710244f918): (de)serialises NEX's types
// into a Buffer.
class ByteStream : public RootObject {
public:
    // 0x71015c8790
    ByteStream();
    // 0x71015c8830
    explicit ByteStream(Buffer* buffer);
    // 0x71015c88c0 (D2), 0x71015c89a0 (D0)
    ~ByteStream() override;

    bool Write(const void* data, size_t size) { return Unk_15c8ad0(this, (u64)data, size); }
    template <class T>
    bool Write(const T& v) {
        return Write(&v, sizeof(T));
    }
    // 0x71015c8a70: empties the buffer.
    void Unk_15c8a70();
    // 0x71015c8aa0: moves the write position (the buffer's size).
    bool Unk_15c8aa0(size_t pos);
    // 0x71015c8af0: reads `size` bytes (what is left, if fewer).
    bool Unk_15c8af0(void* dst, size_t size);

    bool m_error;
    Buffer* m_buffer;
    size_t m_pos;  // the read position
};
PKMN_OFFSET_ASSERT(ByteStream, m_buffer, 0x10);
PKMN_SIZE_ASSERT(ByteStream, 0x20);

}  // namespace nex
}  // namespace nn

// The inline reads of the DDL stream-in functions (helpers; the names aren't
// the executable's).
namespace nn {
namespace nex {

// A scalar; zero and the stream's error flag when there isn't enough left.
template <class T>
inline bool ReadField(ByteStream* s, T& v) {
    Buffer* b = s->m_buffer;
    if (b->m_size - s->m_pos < sizeof(T)) {
        s->m_error = true;
        v = 0;
        return false;
    }
    v = *reinterpret_cast<const T*>(b->m_data + b->m_offset + s->m_pos);
    s->m_pos += sizeof(T);
    return true;
}

// A structure's length, after its version.
inline bool ReadLength(ByteStream* s, u32& length) {
    Buffer* b = s->m_buffer;
    if (b->m_size - s->m_pos < 4) {
        s->m_error = true;
        return false;
    }
    const u8* p = b->m_data + b->m_offset + s->m_pos;
    length = p[0] | (p[1] << 8) | (p[2] << 16) | (p[3] << 24);
    s->m_pos += 4;
    return true;
}

// Skips to the end of a structure that started at `start`, if it is inside
// what was read and the buffer.
inline void EndStructure(ByteStream* s, size_t start, u32 length) {
    size_t pos = s->m_pos;
    size_t end = start + length;
    if (pos > end || s->m_buffer->m_size < end) {
        s->m_error = true;
        return;
    }
    s->m_pos = end;
}

}  // namespace nex
}  // namespace nn
void* Unk_15bbf80(u64 size, u32);
void Unk_15c8c60(nn::nex::ByteStream* stream, const nn::nex::Buffer& buffer);
u32 Unk_1618500(void* address);
u16 Unk_1618110(void* address);
// A buffer that is only made if the memory for its object and its bytes is there.
class Unk_24527b8 : public nn::nex::Buffer {
public:
    explicit Unk_24527b8(size_t capacity) : Buffer(capacity, 4) {}
    ~Unk_24527b8() override {}
    static void* operator new(size_t size) noexcept { return Unk_15bbf80(size, 0); }
    static void operator delete(void* p) { Unk_15b6e10(p); }
};
// A packet.
class Unk_2451a60 {
public:
    Unk_2451a60(u64, u32, u32, u64, u32);
    virtual ~Unk_2451a60();
    static void* operator new(size_t size) { return Unk_15b6dc0(size); }
    static void operator delete(void* p) { Unk_15b6e10(p); }

    u64 _8[7];
    bool field_40;
    u8 _41[0x1f];
    u8 field_60;
    u8 _61[0x18f];
    void* field_1f0;
    u8 _1f8[0x40];
};
PKMN_OFFSET_ASSERT(Unk_2451a60, field_1f0, 0x1f0);
PKMN_SIZE_ASSERT(Unk_2451a60, 0x238);
class Unk_2452778 : public Unk_2451a60 {
public:
    Unk_2452778(u64, u32, u32, u64, u32);
    ~Unk_2452778() override;
    static void* operator new(size_t size) noexcept { return Unk_15bbf80(size, 0); }

    // Whether it has the memory for its bytes if it needs any.
    bool Unk_IsMade() const { return !(field_60 & 0x40) || field_1f0 != nullptr; }
};
static inline bool Unk_IsChecked(const nn::nex::Buffer* buffer) { return buffer != nullptr && (buffer->field_30 & 4); }

// 0x710160b320
Unk_2451a60* Unk_160b320(void* a0, u32 a1, void* a2) {
    const nn::nex::Buffer* data = static_cast<const nn::nex::Buffer*>(a0);
    nn::nex::Buffer* buffer;
    if (!Unk_IsChecked(data)) {
        buffer = new nn::nex::Buffer;
    } else {
        buffer = new Unk_24527b8(data->m_size + 6);
        if (buffer == nullptr) {
            return nullptr;
        }
        if (buffer->m_data == nullptr) {
            delete static_cast<Unk_24527b8*>(buffer);
            return nullptr;
        }
    }
    nn::nex::ByteStream stream(buffer);
    buffer->Release();
    stream.Write<u32>(Unk_1618500(a2));
    stream.Write<u16>(Unk_1618110(a2));
    Unk_15c8c60(&stream, *data);
    Unk_2451a60* packet;
    if (data->field_30 & 4) {
        Unk_2452778* checked = new Unk_2452778(0, a1, 0, reinterpret_cast<u64>(stream.m_buffer), 0);
        if (checked == nullptr) {
            return nullptr;
        }
        if (!checked->Unk_IsMade()) {
            delete checked;
            return nullptr;
        }
        packet = checked;
    } else {
        packet = new Unk_2451a60(0, a1, 0, reinterpret_cast<u64>(stream.m_buffer), 0);
    }
    packet->field_40 = false;
    return packet;
}
