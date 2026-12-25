// Scope: common
// nn::pia: the addresses whose time is up are told to the owner's function, and forgotten.
#include "pia/common/Unk_165fb10.h"

// What an address is written into for a log (0x7101653bb0 is empty).
struct Unk_1694ac0_Text {
    Unk_1694ac0_Text() {
        field_8 = 0;
        field_0 = 0x40;
        field_4 = 0;
    }

    u32 field_0;
    u32 field_4;
    u32 field_8;
};
void Unk_1653bb0_update(void* self, void* out);

struct Unk_1694ac0_Entry {
    nn::pia::Unk_1652c70 field_0;
    u8 _20[0xc];
    bool field_2c;
    u8 _2d[0x13];
};
PKMN_SIZE_ASSERT(Unk_1694ac0_Entry, 0x40);

struct Unk_1694ac0_Self {
    void Unk_Tell(nn::pia::Unk_165fb30 address) {
        Unk_1694ac0_Text text;
        Unk_1653bb0_update(&address.field_8, &text);
        if (field_520 != nullptr) field_520(1, address, field_528);
    }

    u8 _0[0xb0];
    Unk_1694ac0_Entry field_b0[8];
    u8 _2b0[0x270];
    void (*field_520)(u32, nn::pia::Unk_165fb30, void*);
    void* field_528;
};
PKMN_OFFSET_ASSERT(Unk_1694ac0_Self, field_520, 0x520);

// 0x7101694ac0
void Unk_1694ac0(Unk_1694ac0_Self* self) {
    for (u32 i = 0; i < 8; ++i) {
        Unk_1694ac0_Entry& entry = self->field_b0[i];
        if (!entry.field_2c) continue;
        nn::pia::Unk_165fb30 address;
        address.Unk_165fd90(entry.field_0);
        self->Unk_Tell(address);
        entry.field_2c = false;
    }
}
