// Scope: common
//
// Setting six parts of a view at once, with the options left as they are, and showing one of the
// four pairs of parts that a view holds.
// Placeholder names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_93bce0_Params {
    Unk_93bce0_Params() {}

    const void* field_0[6];
    u32 field_30[2] = {};
    u32 field_38 = 0;
    u64 field_40 = 0x8abaf272a347e952;
    u32 field_48;
    u8 field_4c = 1;
    u16 field_4e = 0xffff;
    u16 field_50 = 0;
    f32 __attribute__((vector_size(16))) field_60;
};
PKMN_OFFSET_ASSERT(Unk_93bce0_Params, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_93bce0_Params, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_93bce0_Params, field_4e, 0x4e);
PKMN_SIZE_ASSERT(Unk_93bce0_Params, 0x70);

void Unk_93bc60(void* self, void* params);

// 0x710093bce0
void Unk_93bce0(void* self, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6) {
    Unk_93bce0_Params params;
    params.field_0[0] = *static_cast<void**>(a1);
    params.field_0[1] = *static_cast<void**>(a2);
    params.field_0[2] = *static_cast<void**>(a3);
    params.field_0[3] = *static_cast<void**>(a4);
    params.field_0[4] = *static_cast<void**>(a5);
    params.field_0[5] = *static_cast<void**>(a6);
    params.field_38 = 4;
    params.field_48 = 0;
    Unk_93bc60(self, &params);
}

// The same, with its parts empty and its kind the usual one.
struct Unk_93ba30_Params {
    Unk_93ba30_Params() {}

    const void* field_0[6] = {};
    u32 field_30[2] = {};
    u32 field_38 = 0;
    u64 field_40 = 0x8abaf272a347e952;
    u32 field_48 = 4;
    bool field_4c = true;
    u16 field_4e = 0xffff;
    u16 field_50 = 0;
    f32 __attribute__((vector_size(16))) field_60;
};
PKMN_SIZE_ASSERT(Unk_93ba30_Params, 0x70);

struct Unk_93ba30_Pair {
    static const void* Get(const Unk_239a418_Ref<Unk_239a418>& part) {
        Unk_239a418_Ref<Unk_239a418> held(part);
        return held.m_ptr;
    }
    const void* First() const { return Get(field_0); }
    const void* Second() const { return Get(field_8); }

    Unk_239a418_Ref<Unk_239a418> field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
};
struct Unk_93ba30_Self {
    u8 _0[0x5e0];
    Unk_93ba30_Pair field_5e0[4];
};
PKMN_OFFSET_ASSERT(Unk_93ba30_Self, field_5e0, 0x5e0);

// 0x710093ba30
void Unk_93ba30(void* a0, u32 which) {
    Unk_93ba30_Self* self = static_cast<Unk_93ba30_Self*>(a0);
    Unk_93ba30_Params params;
    switch (which) {
        case 0:
            params.field_0[0] = self->field_5e0[0].First();
            params.field_0[1] = self->field_5e0[0].Second();
            params.field_4e = 1;
            params.field_50 = 1;
            params.field_4c = true;
            break;
        case 1:
            params.field_0[0] = self->field_5e0[1].First();
            params.field_0[1] = self->field_5e0[1].Second();
            params.field_4e = 0xffff;
            params.field_50 = 0;
            params.field_4c = false;
            break;
        case 2:
            params.field_0[0] = self->field_5e0[2].First();
            params.field_0[1] = self->field_5e0[2].Second();
            params.field_4e = 1;
            params.field_50 = 0;
            params.field_4c = true;
            break;
        case 3:
            params.field_0[0] = self->field_5e0[3].First();
            params.field_0[1] = self->field_5e0[3].Second();
            params.field_4e = 0xffff;
            params.field_50 = 0;
            params.field_4c = false;
            break;
    }
    params.field_38 = 4;
    params.field_48 = 0;
    Unk_93bc60(self, &params);
}
