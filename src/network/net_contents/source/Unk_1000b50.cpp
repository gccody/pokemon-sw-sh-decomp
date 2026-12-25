// Scope: common
#include <types.h>

#include "bgm.pb.h"
#include "gflnet3/src/p2p/Unk_6b8ad0.h"

namespace pb = net_contents::battle::nbr::protocol_buffers;

bool Unk_1000da0(void* self, const pb::Bgm& data, u16 kind);

struct Unk_1000b50_Self {
    u8 _0[0x80];
    Unk_239a418_Allocator* field_80;
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_1000b50_Self, field_88, 0x88);

struct Unk_1000b50_Name {
    u64 field_0;
    const char* field_8;
    u64 field_10;
};

// 0x7101000b50
bool Unk_1000b50(Unk_1000b50_Self* self, const Unk_1000b50_Name* name) {
    Unk_6b8ad0_Message<pb::Bgm> message(self->field_80);
    message->set_name(name->field_8, name->field_10);
    message->set_size(name->field_10);
    return Unk_1000da0(self->field_88, *message.get(), 7);
}
