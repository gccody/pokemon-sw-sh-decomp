// Scope: common
// Wwise: starts an action's parameter curves: what each gives at the time since
// its start goes to its target.
// Placeholder names.
#include <types.h>
struct Unk_31d4e0_Values { f32 field_0; f32 field_4; };
struct Unk_31d4e0_Source { u32 field_0; u32 field_4; u8 field_8[8]; };
struct Unk_31d4e0_Item {
    Unk_31d4e0_Source* field_0;
    void* field_8;
    s32 field_10;
    Unk_31d4e0_Item* field_18;
};
PKMN_OFFSET_ASSERT(Unk_31d4e0_Item, field_18, 0x18);
struct Unk_31d4e0_Self {
    u8 _0[0x48];
    u32 field_48;
    u8 _4c[8];
    s32 field_54;
    u8 _58[2];
    u8 field_5a_0 : 1;
    u8 field_5a_1 : 1;
    u8 _5b[0x1d];
    Unk_31d4e0_Item* field_78;
};
PKMN_OFFSET_ASSERT(Unk_31d4e0_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_31d4e0_Self, field_78, 0x78);
void Unk_308aa0(void*);
void Unk_31d5a0(void*, u32, u32, f32);
void Unk_30d300(void*, u32, f32, f32);
Unk_31d4e0_Values Unk_32e6c0(void*, u32, void*, f32);

// 0x710031d4e0
void Unk_31d4e0(void* a0, u32 a1, u32 a2, f32 a3) {
    Unk_31d4e0_Self* self = static_cast<Unk_31d4e0_Self*>(a0);
    ++self->field_48;
    if (self->field_5a_1 && self->field_54 != -1)
        a2 = self->field_54;
    Unk_31d5a0(self, a1, a2, a3);
    for (Unk_31d4e0_Item* it = self->field_78; it != nullptr; it = it->field_18) {
        void* target = it->field_8;
        u32 kind = it->field_0->field_4;
        f32 x = static_cast<s32>(a2 + a1 - it->field_10);
        u32 index = 0;
        Unk_31d4e0_Values v = Unk_32e6c0(it->field_0->field_8, 0, &index, x);
        Unk_30d300(target, kind, v.field_0, v.field_4);
    }
    Unk_308aa0(self);
}
