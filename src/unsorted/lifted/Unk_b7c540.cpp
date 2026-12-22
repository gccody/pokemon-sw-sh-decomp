// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_b7c540_Return_0;
struct Unk_b7c540_Return {
    Unk_b7c540_Return() {}
    Unk_b7c540_Return(const Unk_b7c540_Return&);
    Unk_b7c540_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b7c540_Return, field_0, 0x0);
struct Unk_b7c540_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_b7c540_Self_30 {
    u64 _0[0x8];
    void* field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b7c540_Self_30, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_b7c540_Self_30, field_48, 0x48);
struct Unk_b7c540_S0 {
    u64 _0[0x1];
    Unk_b7c540_Return_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_b7c540_S0, field_8, 0x8);
struct Unk_b7c540_Self {
    u64 _0[0x1];
    s32 field_8;
    u8 _c[0x24];
    Unk_b7c540_Self_30* field_30;
    u8 _38[0x18];
    u32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_b7c540_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b7c540_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b7c540_Self, field_50, 0x50);
struct Unk_b7c540_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b7c540_Return_0, field_48, 0x48);

// 0x7100b7c540
Unk_b7c540_Return Unk_b7c540(void* a0) {
    Unk_b7c540_Self* self = static_cast<Unk_b7c540_Self*>(a0);
    Unk_b7c540_Return result;
    u32 v0 = self->field_50;
    Unk_b7c540_Self_30* p0 = self->field_30;
    u32 v1 = v0 + 1;
    s32 v2 = self->field_8;
    s64 v3 = static_cast<s64>(static_cast<s32>(v1 - static_cast<s32>(v1) / v2 * v2));
    if (p0->field_48 <= static_cast<u64>(v3)) {
        abort();
    }
    Unk_b7c540_Return_0* p1 = static_cast<Unk_b7c540_S0*>(p0->field_40)[v3].field_8;
    result.field_0 = p1;
    if (p1 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_b7c540_Return_0_48*>(&p1->field_48)->vf2();
    return result;
}
