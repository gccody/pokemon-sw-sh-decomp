// Scope: common
// Reading a packet's header from its first twelve bytes, which are then taken
// off its buffer.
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
};
PKMN_OFFSET_ASSERT(Unk_15efe30_Buffer, field_28, 0x28);

enum class Unk_15efe30_Byte : u8 {};

struct Unk_15efe30_Packet {
    u8 _0[0x114];
    Unk_15efe30_Byte field_114;
    Unk_15efe30_Byte field_115;
    u32 field_118;
    u32 field_11c;
    u8 _120[0x18];
    Unk_15efe30_Buffer* field_138;
};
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
