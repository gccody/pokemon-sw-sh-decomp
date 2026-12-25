// Scope: common
#include <vector>

#include <types.h>

#include "gflnet3/src/p2p/Unk_6b8ad0.h"
#include "nesthole_command.pb.h"

namespace pb = net_contents::nesthole::protocol_buffers;

bool Unk_101e8c0(void* self, const pb::NestholeBattleStart& data);

struct Unk_101e690_Ids {
    u64 field_0[4];
};

struct Unk_101e690_Self {
    u8 _0[0x10];
    Unk_239a418_Allocator* field_10;
    u8 _18[0x50];
    void* field_68;
    u8 _70[0x1a0];
    Unk_101e690_Ids field_210;
};
PKMN_OFFSET_ASSERT(Unk_101e690_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_101e690_Self, field_210, 0x210);

// 0x710101e690
bool Unk_101e690(Unk_101e690_Self* self, const std::vector<u64>* ids) {
    if (ids == nullptr)
        return false;
    Unk_6b8ad0_Message<pb::NestholeBattleStart> message(self->field_10);
    for (u32 i = 0; i < 4; ++i) {
        self->field_210.field_0[i] = 0;
        if (i < ids->size())
            self->field_210.field_0[i] = (*ids)[i];
    }
    message->set_battlestart(&self->field_210, sizeof(self->field_210));
    return Unk_101e8c0(self->field_68, *message.get());
}
