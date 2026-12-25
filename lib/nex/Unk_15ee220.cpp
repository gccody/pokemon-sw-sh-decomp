// Scope: common
// Receiving what has come for each of the transports.
#include <nn/nex/ByteStream.h>
#include <nn/nex/InstanceTable.h>

namespace nn {
namespace nex {
class InetAddress {
public:
    InetAddress();
    ~InetAddress();

    u8 _0[0x90];
};
}  // namespace nex
}  // namespace nn

// 0x71015f68e0: reads a packet and who sent it.
bool Unk_15f68e0(void* self, void* buffer, void* from);
// 0x710161e190: handles it.
s32 Unk_161e190(void* self, void* buffer, void* from);
extern const s32 Unk_1f3d290;  // success

struct Unk_15ee220_Transport {
    u8 _0[0x260];
    nn::nex::Buffer field_260;
    u8 _298[0xe8];
    u8 field_380[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15ee220_Transport, field_380, 0x380);

// A transport's state.
struct Unk_15ee220_State {
    u8 _0[0xc0];
    u32 field_c0;
    u8 _c4[0x2bc];
    bool field_380;
};
PKMN_OFFSET_ASSERT(Unk_15ee220_State, field_380, 0x380);

struct Unk_15ee220_Entry {
    u64 field_0;
    Unk_15ee220_Transport* field_8;
};

struct Unk_15ee220_Self {
    u8 _0[0x8];
    Unk_15ee220_Entry* field_8;
    Unk_15ee220_Entry* field_10;
    u8 _18[0x20];
    nn::nex::CriticalSection field_38;
};
PKMN_OFFSET_ASSERT(Unk_15ee220_Self, field_38, 0x38);

inline bool Unk_IsOpen(const void* transport) {
    auto* state = static_cast<const Unk_15ee220_State*>(transport);
    return !state->field_380 && state->field_c0 == 0;
}

inline void Unk_Empty(nn::nex::Buffer& buffer) {
    buffer.m_size = 0;
    buffer.m_offset = 0;
    buffer.field_31 = 0;
    buffer.field_32 = 0;
    buffer.field_30 &= 4;
}

// One packet: false if there was none, or something went wrong.
inline bool Unk_Receive(Unk_15ee220_Transport* transport) {
    nn::nex::InetAddress from;
    Unk_Empty(transport->field_260);
    if (!Unk_15f68e0(transport->field_380, &transport->field_260, &from))
        return false;
    return Unk_161e190(transport, &transport->field_260, &from) == Unk_1f3d290;
}
inline bool Unk_ReceiveIfOpen(Unk_15ee220_Transport* transport) {
    return Unk_IsOpen(transport) && Unk_Receive(transport);
}

// 0x71015ee220
void Unk_15ee220(void* a0) {
    auto* self = static_cast<Unk_15ee220_Self*>(a0);
    Unk_ScopedLock lock(self->field_38);
    for (Unk_15ee220_Entry* it = self->field_8; it != self->field_10; ++it) {
        while (Unk_ReceiveIfOpen(it->field_8)) {
        }
    }
}
