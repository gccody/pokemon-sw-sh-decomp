// Scope: common
//
// Setting six parts of a view at once, with the options left as they are.
// Placeholder names: rename once the class is known.
#include <types.h>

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
