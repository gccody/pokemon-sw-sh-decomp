// Scope: common
// NEX 4.6.8: what a connection has from its ticket (Unk_163bcc0.h).
#include "Unk_163bcc0.h"

void Unk_1631cd0(void* self, void* ticket, u32 a2);

// 0x7101631ca0
Unk_1631ca0::Unk_1631ca0(nn::nex::Ticket* ticket, u32 a2)
    : field_0(false), field_8(0), field_10(0), field_18(0), field_20(1), field_24(1), field_28(0),
      field_2c(0xffffffff), field_30(true) {
    Unk_1631cd0(this, ticket, a2);
}
