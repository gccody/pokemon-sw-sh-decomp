// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_106fc70_Self {
    u8 _0[0x1c];
    u32 field_1c;
    u32 field_20;
    u8 field_24;
    u8 field_25;
    u8 field_26[0x8];
};
PKMN_OFFSET_ASSERT(Unk_106fc70_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_106fc70_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_106fc70_Self, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_106fc70_Self, field_25, 0x25);
PKMN_OFFSET_ASSERT(Unk_106fc70_Self, field_26, 0x26);
struct Unk_106fc70_Arg1 {
    u8 _0[0x1c];
    u32 field_1c;
    u32 field_20;
    u8 field_24;
    u8 field_25;
    u8 field_26[0x8];
};
PKMN_OFFSET_ASSERT(Unk_106fc70_Arg1, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_106fc70_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_106fc70_Arg1, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_106fc70_Arg1, field_25, 0x25);
PKMN_OFFSET_ASSERT(Unk_106fc70_Arg1, field_26, 0x26);
struct Unk_106fd10_Self {
    u8 _0[0x20];
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_106fd10_Self, field_20, 0x20);
bool Unk_67c270(const u16*, const u16*);
bool Unk_1070960(void*, void*);

struct Unk_106fa30_Return;

// 0x710106fc70
bool Unk_106fc70(const Unk_106fa30_Return& a0, const Unk_106fa30_Return& a1) {
    const Unk_106fc70_Self* self = reinterpret_cast<const Unk_106fc70_Self*>(&a0);
    const Unk_106fc70_Arg1* p1_ = reinterpret_cast<const Unk_106fc70_Arg1*>(&a1);
    if (!Unk_67c270(reinterpret_cast<const u16*>(self), reinterpret_cast<const u16*>(p1_))) {
        return false;
    }
    if (self->field_1c != p1_->field_1c) {
        return false;
    }
    if (self->field_20 != p1_->field_20) {
        return false;
    }
    if (self->field_24 != p1_->field_24) {
        return false;
    }
    if (self->field_25 != p1_->field_25) {
        return false;
    }
    return Unk_1070960(const_cast<u8*>(self->field_26), const_cast<u8*>(p1_->field_26));
}

// 0x710106fd10
u32 Unk_106fd10(void* a0) {
    Unk_106fd10_Self* self = static_cast<Unk_106fd10_Self*>(a0);
    return self->field_20 != 0 ? 0x2d : 0x2c;
}
