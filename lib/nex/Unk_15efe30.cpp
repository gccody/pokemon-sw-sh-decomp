// Scope: common
// Reading a packet (lib/nex/Unk_15eff30.cpp writes one): its own header with a digest, and
// the header from the first twelve bytes of its data, which are then taken off its buffer.
#include <nn/nex/RefCountedObject.h>
#include <types.h>

namespace nn {
namespace nex {

class Buffer;

// N2nn3nex10ByteStreamE (as in lib/nex/Unk_160b320.cpp, where it has this
// size too).
class ByteStream : public RootObject {
public:
    // 0x71015c8830
    explicit ByteStream(Buffer* buffer);
    // 0x71015c88c0 (D2)
    ~ByteStream() override;

    // 0x71015c8af0
    bool Unk_15c8af0(void* to, size_t size);

    bool m_error;
    Buffer* m_buffer;
    size_t m_pos;  // the read position
};
PKMN_SIZE_ASSERT(ByteStream, 0x20);

}  // namespace nex
}  // namespace nn

// 0x71015c81e0: takes bytes off the start of a buffer.
void Unk_15c81e0(void* buffer, u64 size);

// A buffer as this function reads it: it keeps the bytes' address over the
// stores, which lib/nex/Unk_160b320.cpp's unions wouldn't let it.
struct Unk_15efe30_Buffer {
    u8 _0[0x10];
    const u8* field_10;
    size_t field_18;
    size_t field_20;
    size_t field_28;
    u8 field_30;
    u8 field_31;
    u8 field_32;

    const u8* Unk_GetData() const { return field_10 + field_28; }
    void Unk_Clear() {
        field_18 = 0;
        field_28 = 0;
        field_31 = 0;
        field_32 = 0;
        field_30 &= 4;
    }
};
PKMN_OFFSET_ASSERT(Unk_15efe30_Buffer, field_28, 0x28);

enum class Unk_15efe30_Byte : u8 {};

struct Unk_15efe30_Packet {
    u8 _0[0x40];
    Unk_15efe30_Byte field_40;
    u8 _41;
    u8 field_42[4];
    u8 _46[2];
    u8 field_48[0x10];  // the digest
    size_t field_58;    // its size
    u8 _60[0x9a];
    u16 field_fa;       // the kind in its low 4 bits
    u32 field_fc;
    u32 field_100;
    u16 field_104;
    u16 field_106;
    s32 field_108;
    u32 field_10c;
    s32 field_110;      // when it was sent
    Unk_15efe30_Byte field_114;
    Unk_15efe30_Byte field_115;
    u32 field_118;
    u32 field_11c;
    u8 _120[0x18];
    Unk_15efe30_Buffer* field_138;
};
PKMN_OFFSET_ASSERT(Unk_15efe30_Packet, field_fa, 0xfa);
PKMN_OFFSET_ASSERT(Unk_15efe30_Packet, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_15efe30_Packet, field_138, 0x138);

template <class T>
inline bool Unk_Read(nn::nex::ByteStream& stream, T& value) {
    const auto* buffer = reinterpret_cast<const Unk_15efe30_Buffer*>(stream.m_buffer);
    if (buffer->field_18 - stream.m_pos < sizeof(T)) {
        stream.m_error = true;
        return false;
    }
    const T read = *reinterpret_cast<const T*>(buffer->field_10 + buffer->field_28 + stream.m_pos);
    stream.m_pos += sizeof(T);
    value = read;
    return true;
}

// 0x71015efe30
bool Unk_15efe30(void*, Unk_15efe30_Packet* packet) {
    if (packet->field_138->field_18 < 12)
        return false;
    nn::nex::ByteStream stream(reinterpret_cast<nn::nex::Buffer*>(packet->field_138));
    if (!Unk_Read(stream, packet->field_114))
        return false;
    if (!Unk_Read(stream, packet->field_115))
        return false;
    const size_t next = stream.m_pos + 2;
    if (next > reinterpret_cast<Unk_15efe30_Buffer*>(stream.m_buffer)->field_18)
        return false;
    stream.m_pos = next;
    if (!Unk_Read(stream, packet->field_118))
        return false;
    if (!Unk_Read(stream, packet->field_11c))
        return false;
    Unk_15c81e0(packet->field_138, 12);
    return true;
}

// 0x71015c3ee0: writes into a buffer at a position (-1: its end).
bool Unk_15c3ee0(nn::nex::Buffer* buffer, void* data, u64 size, u64 pos);

// Puts what follows the packet's header into a buffer.
inline bool Unk_CopyData(nn::nex::ByteStream* stream, const Unk_15efe30_Buffer* from, Unk_15efe30_Buffer* to) {
    to->Unk_Clear();
    const u16 size = from->field_18 - 0x2c;
    if (size == 0) {
        return true;
    }
    return Unk_15c3ee0(reinterpret_cast<nn::nex::Buffer*>(to),
                       const_cast<u8*>(from->field_10 + from->field_28 + stream->m_pos), size,
                       static_cast<u64>(-1));
}

inline bool Unk_Skip(nn::nex::ByteStream* stream, size_t size) {
    const size_t next = stream->m_pos + size;
    if (reinterpret_cast<const Unk_15efe30_Buffer*>(stream->m_buffer)->field_18 < next) {
        return false;
    }
    stream->m_pos = next;
    return true;
}

// 0x71015efbc0
bool Unk_15efbc0(void*, nn::nex::ByteStream* stream, Unk_15efe30_Packet* packet, u64* total, bool copy) {
    if (reinterpret_cast<const Unk_15efe30_Buffer*>(stream->m_buffer)->field_18 == 0)
        return false;
    u8 magic;
    if (!Unk_Read(*stream, magic) || magic != 0xf5)
        return false;
    if (!Unk_Read(*stream, packet->field_40))
        return false;
    if (!Unk_Read(*stream, packet->field_fa))
        return false;
    if (!Unk_Read(*stream, packet->field_fc))
        return false;
    if (!Unk_Read(*stream, packet->field_100))
        return false;
    if (!Unk_Read(*stream, packet->field_104))
        return false;
    if (!Unk_Read(*stream, packet->field_106))
        return false;
    u32 value;
    if (!Unk_Read(*stream, value))
        return false;
    packet->field_108 = value ^ 0xdb319579;
    if (!Unk_Read(*stream, value))
        return false;
    packet->field_10c = value ^ 0xbee17d2f;
    if (!Unk_Read(*stream, packet->field_110))
        return false;
    if (!stream->Unk_15c8af0(packet->field_48, sizeof(packet->field_48)))
        return false;
    packet->field_58 = sizeof(packet->field_48);
    if (stream->m_pos != 0x2c)
        return false;
    packet->field_42[0] = 0x0b;
    packet->field_42[1] = 0x0f;
    packet->field_42[2] = 0x0b;
    packet->field_42[3] = 0x0f;
    const auto* from = reinterpret_cast<const Unk_15efe30_Buffer*>(stream->m_buffer);
    packet->field_138->Unk_Clear();
    const u16 size = from->field_18 - 0x2c;
    if (size != 0 && copy) {
        if (!Unk_CopyData(stream, from, packet->field_138))
            return false;
        Unk_Skip(stream, size);
    }
    if (total != nullptr) {
        *total = from->field_18;
    }
    return true;
}

extern "C" int memcmp(const void* a, const void* b, size_t size);
extern s64 Unk_27f3570;  // now, in microseconds
void Unk_15ef980(void* digest, u32 kind, u64 key, u64 keySize, u64 header, u64 data, u64 size);

struct Unk_15efa70_Self {
    u8 _0[0x30];
    s64 m_Start;  // in microseconds
    s32 m_StartTime;
};
PKMN_OFFSET_ASSERT(Unk_15efa70_Self, m_Start, 0x30);
PKMN_OFFSET_ASSERT(Unk_15efa70_Self, m_StartTime, 0x38);

struct Unk_15efa70_Digest {
    Unk_15efa70_Digest() : m_size(0) {}

    u8 m_data[0x10];
    size_t m_size;
};

// Whether a time isn't before another, going round.
inline bool Unk_IsNotBefore(s32 a, s32 b) {
    return a == b || static_cast<s32>(static_cast<u32>(a) - static_cast<u32>(b)) > 0;
}

// A time in microseconds as milliseconds after a start.
inline s32 Unk_GetTime(s32 start, s64 passed) {
    return static_cast<s32>(passed / 1000) + start;
}

// Whether a packet was sent within 150 of now.
inline bool Unk_IsInTime(const Unk_15efa70_Self* self, const Unk_15efe30_Packet* packet) {
    const s32 now = Unk_GetTime(self->m_StartTime, Unk_27f3570 - self->m_Start);
    return Unk_IsNotBefore(packet->field_110, now - 150) && Unk_IsNotBefore(now + 150, packet->field_110);
}

// Reads a packet and checks its digest and its time.
// 0x71015efa70
// NON_MATCHING: the operands of the add that makes the time are the other way round.
bool Unk_15efa70(void* a0, void* a1, void* a2, u64 key, u64 keySize, void* total) {
    auto* self = static_cast<Unk_15efa70_Self*>(a0);
    auto* stream = static_cast<nn::nex::ByteStream*>(a1);
    auto* packet = static_cast<Unk_15efe30_Packet*>(a2);
    if (!Unk_15efbc0(self, stream, packet, static_cast<u64*>(total), true))
        return false;
    Unk_15efa70_Digest digest;
    const u32 kind = packet->field_fa & 0xf;
    const auto* buffer = reinterpret_cast<const Unk_15efe30_Buffer*>(stream->m_buffer);
    const u8* header = buffer->Unk_GetData();
    Unk_15ef980(&digest, kind, key, keySize, reinterpret_cast<u64>(header),
                reinterpret_cast<u64>(header + 0x2c), buffer->field_18 - 0x2c);
    if (packet->field_58 != digest.m_size || memcmp(packet->field_48, digest.m_data, packet->field_58) != 0)
        return false;
    if (packet->field_108 == -3 || packet->field_108 == -2 || Unk_IsInTime(self, packet)) {
        if ((packet->field_fa & 0xf) == 1)
            return Unk_15efe30(self, packet);
        return true;
    }
    return false;
}
