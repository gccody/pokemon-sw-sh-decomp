// Scope: common
#include "unsorted/Unk_6949d0.h"

u32 Unk_17c02d0_get();

struct Unk_6949d0_Data {
    void Unk_Set(u32 index, Unk_6949d0_Callbacks callbacks) {
        field_8c8[index] = true;
        field_8e0[index] = callbacks;
        field_8e0[index].field_0 = &Unk_17c02d0_get;
    }

    u8 _0[0x8c8];
    bool field_8c8[0x18];
    Unk_6949d0_Callbacks field_8e0[1];
};
PKMN_OFFSET_ASSERT(Unk_6949d0_Data, field_8c8, 0x8c8);
PKMN_OFFSET_ASSERT(Unk_6949d0_Data, field_8e0, 0x8e0);

struct Unk_6949d0_Self {
    u8 _0[0x78];
    Unk_6949d0_Data* field_78;
};
PKMN_OFFSET_ASSERT(Unk_6949d0_Self, field_78, 0x78);

// 0x71006949d0
void Unk_6949d0(Unk_6949d0_Self* self, u32 index, const Unk_6949d0_Callbacks& callbacks) {
    self->field_78->Unk_Set(index, callbacks);
}
