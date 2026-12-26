// Scope: common
//
// Writing a packet: the header of twelve bytes in front of its buffer (what Unk_15efe30
// takes off, lib/nex/Unk_15efe30.cpp), then the packet's own header with its digest, and
// the buffer. Placeholder names.
#include <cstring>

#include <nn/nex/RefCountedObject.h>
#include <types.h>

namespace nn {
namespace nex {

// N2nn3nex6BufferE (as in <nn/nex/ByteStream.h>, whose ByteStream is larger than the
// one here).
class Buffer : public RefCountedObject {
public:
    Buffer(size_t capacity, u8 flags) { Unk_15c7dd0(capacity, flags); }
    ~Buffer() override;

    void Unk_15c7dd0(size_t capacity, u8 flags);
    u8* GetData() const { return m_data + m_offset; }
    bool Unk_SetSize(size_t size) {
        m_size = size;
        return true;
    }

    u8* m_data;
    size_t m_size;
    size_t m_capacity;
    size_t m_offset;
    u8 field_30;
    u8 field_31;
    u8 field_32;
};
PKMN_OFFSET_ASSERT(Buffer, m_offset, 0x28);
PKMN_SIZE_ASSERT(Buffer, 0x38);

// N2nn3nex10ByteStreamE
class ByteStream : public RootObject {
public:
    explicit ByteStream(Buffer* buffer);
    ~ByteStream() override;
    void Unk_15c8a70();  // empties the buffer

    bool m_error;
    Buffer* m_buffer;
    size_t m_pos;
};
PKMN_SIZE_ASSERT(ByteStream, 0x20);

}  // namespace nex
namespace crypto {
namespace detail {
// The SDK's MD5.
class Md5Impl {
public:
    ~Md5Impl();

    alignas(8) u8 _0[0x60];
};
}  // namespace detail
}  // namespace crypto
}  // namespace nn

using nn::nex::Buffer;
using nn::nex::ByteStream;

struct Unk_15eff30_Packet {
    // takes the buffer
    void Unk_SetBuffer(Buffer* buffer) {
        if (m_Buffer != nullptr) {
            m_Buffer->Release();
        }
        m_Buffer = buffer;
    }

    u8 _0[0x40];
    u8 field_40;
    u8 _41[0xb9];
    u16 field_fa;  // the kind in its low 4 bits
    u32 field_fc;
    u32 field_100;
    u16 field_104;
    u16 field_106;
    u32 field_108;
    u32 field_10c;
    u32 m_Time;
    u8 field_114;
    u8 field_115;
    u32 field_118;
    u32 field_11c;
    u8 _120[0x18];
    Buffer* m_Buffer;
};
PKMN_OFFSET_ASSERT(Unk_15eff30_Packet, field_fa, 0xfa);
PKMN_OFFSET_ASSERT(Unk_15eff30_Packet, m_Time, 0x110);
PKMN_OFFSET_ASSERT(Unk_15eff30_Packet, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(Unk_15eff30_Packet, m_Buffer, 0x138);

struct Unk_15eff30_Self {
    u8 _0[0x10];
    u64 m_KeySize;
    u8 m_Key[0x18];
    s64 m_Start;  // in microseconds
    u32 m_StartTime;
};
PKMN_OFFSET_ASSERT(Unk_15eff30_Self, m_Start, 0x30);
PKMN_OFFSET_ASSERT(Unk_15eff30_Self, m_StartTime, 0x38);

extern s64 Unk_27f3570;  // now

// Moves where a buffer's data starts, its end kept.
void Unk_15c81e0(void* buffer, u64 offset);
// Writes into a buffer at a position (-1: its end).
bool Unk_15c3ee0(nn::nex::Buffer* buffer, void* data, u64 size, u64 pos);
bool Unk_15c8ad0(void* stream, u64 data, u64 size);
// Unk_15c64b0_Md5Context's, out of line.
void Unk_15c6470(void* context);
void Unk_15c42c0(void* context, u64 data, u64 size);
void Unk_15c42d0(void* context);
void Unk_15ef980(void* digest, u32 kind, u64 key, u64 keySize, u64 header, u64 data, u64 size);
// Appends a buffer.
void Unk_15c8c60(ByteStream* stream, const Buffer& buffer);

inline void Unk_Append(Buffer* buffer, const void* data, size_t size) {
    Unk_15c3ee0(reinterpret_cast<nn::nex::Buffer*>(buffer), const_cast<void*>(data), size, static_cast<u64>(-1));
}
// Little-endian.
template <class T>
inline void Unk_Write(ByteStream* stream, T value) {
    u8 bytes[8];
    for (size_t i = 0; i < sizeof(T); ++i) {
        bytes[i] = value >> (i * 8);
    }
    Unk_Append(stream->m_buffer, bytes, sizeof(T));
}

struct Unk_15eff30_Digest {
    u8 m_data[0x10];
    size_t m_size;
};

// A digest of what comes with the key, as Unk_15ef980 makes one with the data too.
struct Unk_15eff30_Md5 {
    Unk_15eff30_Md5() { Unk_15c6470(this); }

    nn::crypto::detail::Md5Impl m_Impl;
    u8 m_Digest[0x10];
    bool m_Done;
};

inline void Unk_GetDigest(Unk_15eff30_Digest* digest, u64 key, u64 keySize, u64 header) {
    Unk_15eff30_Md5 md5;
    Unk_15c42c0(&md5, key, keySize);
    Unk_15c42c0(&md5, header, 0x1c);
    Unk_15c42d0(&md5);
    memcpy(digest->m_data, md5.m_Digest, sizeof(digest->m_data));
    digest->m_size = sizeof(digest->m_data);
}

// A time in microseconds as milliseconds after a start.
inline u32 Unk_GetTime(u32 start, s64 passed) {
    return static_cast<s32>(passed / 1000) + start;
}

bool Unk_15effe0(void* self, Unk_15eff30_Packet* packet);
bool Unk_15f0320(void* self, Unk_15eff30_Packet* packet, ByteStream* stream, const void* key, u64 keySize);

// 0x71015eff30
// NON_MATCHING: the operands of the add that makes m_Time are the other way round.
bool Unk_15eff30(Unk_15eff30_Self* self, Unk_15eff30_Packet* packet, ByteStream* stream) {
    if ((packet->field_fa & 0xf) == 1) {
        if (!Unk_15effe0(self, packet)) {
            return false;
        }
    }
    packet->m_Time = Unk_GetTime(self->m_StartTime, Unk_27f3570 - self->m_Start);
    return Unk_15f0320(self, packet, stream, self->m_Key, self->m_KeySize);
}

// 0x71015effe0
bool Unk_15effe0(void*, Unk_15eff30_Packet* packet) {
    const size_t headerSize = 12;
    if (packet->m_Buffer == nullptr || packet->m_Buffer->m_size == 0) {
        Buffer* buffer = new Buffer(headerSize, 0);
        buffer->Unk_SetSize(headerSize);
        packet->Unk_SetBuffer(buffer);
    } else if (packet->m_Buffer->m_offset == headerSize) {
        Unk_15c81e0(packet->m_Buffer, 0);
    } else {
        Buffer* buffer = new Buffer(packet->m_Buffer->m_size + headerSize, 0);
        buffer->m_size = headerSize;
        Unk_Append(buffer, packet->m_Buffer->GetData(), packet->m_Buffer->m_size);
        packet->Unk_SetBuffer(buffer);
    }
    const size_t size = packet->m_Buffer->m_size;
    packet->m_Buffer->Unk_SetSize(0);
    ByteStream stream(packet->m_Buffer);
    Unk_Write<u8>(&stream, packet->field_114);
    Unk_Write<u8>(&stream, packet->field_115);
    Unk_Write<u8>(&stream, 0);
    Unk_Write<u8>(&stream, 0);
    Unk_Write<u32>(&stream, packet->field_118);
    Unk_Write<u32>(&stream, packet->field_11c);
    return packet->m_Buffer->Unk_SetSize(size);
}

// 0x71015f0320
bool Unk_15f0320(void*, Unk_15eff30_Packet* packet, ByteStream* stream, const void* key, u64 keySize) {
    stream->Unk_15c8a70();
    Unk_Write<u8>(stream, 0xf5);
    if (packet->field_40 != 0xd0) {
        return false;
    }
    Unk_Write<u8>(stream, packet->field_40);
    Unk_Write<u16>(stream, packet->field_fa);
    Unk_Write<u32>(stream, packet->field_fc);
    Unk_Write<u32>(stream, packet->field_100);
    Unk_Write<u16>(stream, packet->field_104);
    Unk_Write<u16>(stream, packet->field_106);
    Unk_Write<u32>(stream, packet->field_108 ^ 0xdb319579);
    Unk_Write<u32>(stream, packet->field_10c ^ 0xbee17d2f);
    Unk_Write<u32>(stream, packet->m_Time);
    Unk_15eff30_Digest digest;
    digest.m_size = 0;
    const Buffer* data = packet->m_Buffer;
    const u8* header = stream->m_buffer->GetData();
    if (data != nullptr) {
        Unk_15ef980(&digest, packet->field_fa & 0xf, reinterpret_cast<u64>(key), keySize,
                    reinterpret_cast<u64>(header), reinterpret_cast<u64>(data->GetData()),
                    data->m_size);
    } else {
        Unk_GetDigest(&digest, reinterpret_cast<u64>(key), keySize, reinterpret_cast<u64>(header));
    }
    if (!Unk_15c8ad0(stream, reinterpret_cast<u64>(digest.m_data), digest.m_size)) {
        return false;
    }
    if (packet->m_Buffer != nullptr) {
        Unk_15c8c60(stream, *packet->m_Buffer);
    }
    return true;
}
