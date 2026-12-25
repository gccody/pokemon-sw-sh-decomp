// Scope: common
#include <types.h>

#include "gflnet3/src/p2p/Unk_6b8ad0.h"
#include "poke_select_command.pb.h"

namespace pb = net_contents::battle::poke_select::protocol_buffers;

bool Unk_feebb0(void* self, const pb::Datas& data);

// Which Pokemon are picked (-1 for none).
struct Unk_fee930_Slots {
    s8 field_0[6];
};

// The same when it's known.
struct Unk_fee930_Order {
    bool field_0;
    Unk_fee930_Slots field_1;

    Unk_fee930_Order& operator=(const Unk_fee930_Slots& slots) {
        if (field_0) {
            field_1 = slots;
        } else {
            field_1 = slots;
            field_0 = true;
        }
        return *this;
    }
};

// What's sent about them.
struct Unk_fee930_Data {
    u64 field_0;
    s32 field_8;
    s32 field_c[6];
};

struct Unk_fee930_Self {
    u8 _0[0x10];
    Unk_239a418_Allocator* field_10;
    u8 _18[0x50];
    void* field_68;
    Unk_fee930_Data field_70;
    u8 _98[0x2a];
    Unk_fee930_Order field_c2;
};
PKMN_OFFSET_ASSERT(Unk_fee930_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_fee930_Self, field_c2, 0xc2);

// 0x7100fee930
bool Unk_fee930(Unk_fee930_Self* self, bool ready, const Unk_fee930_Order* order) {
    Unk_6b8ad0_Message<pb::Datas> message(self->field_10);
    self->field_70.field_8 = ready;
    if (order->field_0) {
        for (u32 i = 0; i < 6; ++i)
            self->field_70.field_c[i] = order->field_1.field_0[i];
    } else {
        for (u32 i = 0; i < 6; ++i)
            self->field_70.field_c[i] = -1;
    }
    message->set_datas(&self->field_70, sizeof(self->field_70));
    const bool sent = Unk_feebb0(self->field_68, *message.get());
    if (sent) {
        if (order->field_0)
            self->field_c2 = order->field_1;
        else
            self->field_c2 = Unk_fee930_Slots{{-1, -1, -1, -1, -1, -1}};
    }
    return sent;
}
