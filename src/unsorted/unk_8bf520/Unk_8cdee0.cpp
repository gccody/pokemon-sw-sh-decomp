// Scope: common
// Makes one of a battle's five clients' objects (Unk_8cdaa0 asks for each).
// Placeholder names.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
struct Unk_23aa790 : Unk_239a418 {
    Unk_23aa790(u64, void*, u64, u64, u64, u8, u32, u8, u32, u8, u64, u64, u64, u64, u64);
    u8 _60[0x1070 - 0x60];
};
PKMN_SIZE_ASSERT(Unk_23aa790, 0x1070);
struct Unk_Tag {};
bool Unk_7faf80(u32, u8, u32);
void* Unk_8ca0c0(void*, u8, u8, void*);
struct Unk_8cddf0_Self {
    Unk_239a418_Allocator* field_0;
    u64 field_8;
    u64 field_10[5];
    u64 field_38[5];
    void* field_60;
    u32 field_68;
    u8 field_6c;
    u8 field_6d;
    u32 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    void* field_98;
    u64 field_a0;
    u64 field_a8[5];
    u64 field_d0[5];
};
PKMN_OFFSET_ASSERT(Unk_8cddf0_Self, field_d0, 0xd0);
// Nothing for a client the rule has no place for, or one that has an object
// (`other`) already.
// 0x71008cddf0
Unk_239a418_Ref<Unk_23aa790> Unk_8cddf0(void* self_, Unk_Tag, u32 index, u64 other) {
    Unk_8cddf0_Self* self = static_cast<Unk_8cddf0_Self*>(self_);
    if (!Unk_7faf80(self->field_68, self->field_6d, index))
        return nullptr;
    if (other != 0)
        return nullptr;
    Unk_New maker;
    u32 client = index;
    u8& kind = self->field_6c;
    bool given = true;
    u64 con = reinterpret_cast<u64>(Unk_8ca0c0(self->field_60, 0, client, self->field_0));
    return maker.Create<Unk_23aa790>(self->field_0, self->field_88, self->field_98, con,
                                     self->field_a8[client], self->field_d0[client], kind, client,
                                     given, self->field_70, false, self->field_80,
                                     reinterpret_cast<u64&>(self->field_0), self->field_10[client],
                                     self->field_38[client], self->field_8);
}

// 0x71008cdee0: Unk_New::Create<Unk_23aa790>, which this calls.
