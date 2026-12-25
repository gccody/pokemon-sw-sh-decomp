// Scope: common
#include <memory>

#include <types.h>

#include "gflnet3/src/p2p/Unk_6b8ad0.h"
#include "unsorted/Unk_23c9470.h"
#include "watch_target_party.pb.h"

namespace pb = btl::net::watch::protocol_buffers;

class Unk_23b9c10_d8 {
public:
    bool Unk_8afef0(const pb::WatchTargetParty& data);
};

u32 Unk_784f30();
void Unk_784e40(void* self, void* out);

struct Unk_8afc40_20 {
    u8 _0[0x408];
    void* field_408;
};

struct Unk_8afc40_Self {
    u8 _0[0x18];
    Unk_239a418_Allocator* field_18;
    Unk_8afc40_20* field_20;
    u8 _28[0xb0];
    Unk_23b9c10_d8* field_d8;
};
PKMN_OFFSET_ASSERT(Unk_8afc40_Self, field_d8, 0xd8);

// Bytes on an allocator, all zero.
inline std::unique_ptr<u8[], Unk_23c9470_ArrayDeleter> Unk_8afc40_Bytes(
    Unk_239a418_Allocator* allocator,
    u64 size) {
    u8* bytes = static_cast<u8*>(allocator->vf2(size, 1));
    Unk_2771620_Scope scope(allocator);
    for (u64 i = 0; i < size; ++i)
        ::new (&bytes[i]) u8();
    return std::unique_ptr<u8[], Unk_23c9470_ArrayDeleter>(
        bytes, Unk_23c9470_ArrayDeleter{allocator, size, 1});
}

// 0x71008afc40
bool Unk_8afc40(Unk_8afc40_Self* self) {
    if (self->field_d8 == nullptr)
        return false;
    Unk_6b8ad0_Message<pb::WatchTargetParty> message(self->field_18);
    const u32 size = Unk_784f30();
    {
        const auto bytes = Unk_8afc40_Bytes(self->field_18, size);
        Unk_784e40(self->field_20->field_408, bytes.get());
        message->set_partydata(bytes.get(), size);
    }
    return self->field_d8->Unk_8afef0(*message.get());
}
