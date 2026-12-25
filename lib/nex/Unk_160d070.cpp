// Scope: common
// NEX's packets that are received (RTTI: N2nn3nex8PacketInE and
// N2nn3nex20PacketBufferPacketInE): Unk_2451a00 with a buffer of their own.
#include <types.h>
#include <nn/nex/ByteStream.h>

#include "Unk_2451a60.h"

namespace nn {
namespace nex {

// N2nn3nex12PacketBufferE: a buffer from PacketBufferManager's memory.
class PacketBuffer : public Buffer {
public:
    explicit PacketBuffer(size_t capacity) : Buffer(capacity, 4) {}
    ~PacketBuffer() override;

    static void* operator new(size_t size, u32 a1) noexcept { return Unk_15bbf80(size, a1); }
    static void operator delete(void* p) { Unk_15b6e10(p); }
};

class PacketIn : public Unk_2451a00 {
public:
    PacketIn();
    ~PacketIn() override {}
};

class PacketBufferPacketIn : public Unk_2451a00 {
public:
    explicit PacketBufferPacketIn(size_t capacity);
    ~PacketBufferPacketIn() override {}
};

// 0x710160d070
PacketIn::PacketIn() {
    Buffer* buffer = new Buffer;
    if (field_138 != nullptr) {
        field_138->Release();
    }
    field_138 = buffer;
}

// 0x710160d250
PacketBufferPacketIn::PacketBufferPacketIn(size_t capacity) {
    Buffer* buffer = new (0u) PacketBuffer(capacity);
    if (field_138 != nullptr) {
        field_138->Release();
    }
    field_138 = buffer;
}

}  // namespace nex
}  // namespace nn
