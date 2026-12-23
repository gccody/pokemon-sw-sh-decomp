// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1106200;
struct Unk_1106200_arg1;
struct Unk_112dd40;
struct Unk_129e170_Local48 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_129e170_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_129e170_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_129e170_Local48, field_10, 0x10);
struct Unk_129e170_Local30;
struct Unk_1106320_Node {
    Unk_129e170_Local30 Unk_11063e0(const Unk_112dd40&) const;
};
struct Unk_129e170_Local30 {
    Unk_129e170_Local30() {}
    Unk_129e170_Local30(const Unk_129e170_Local30&);
    u64 _0[0x2];
};
struct Unk_129e170_Self_8;
struct Unk_129e170_Self {
    u64 _0[0x1];
    Unk_129e170_Self_8* field_8;
    u8 _10[0x100];
    u8 field_110[0x10];
    u8 field_120[0x18];
    u8 field_138;
};
PKMN_OFFSET_ASSERT(Unk_129e170_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_129e170_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_129e170_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_129e170_Self, field_138, 0x138);
struct Unk_129e170_Self_8 {
    u64 _0[0x2e];
    u8 field_170;
    u8 _171[0xf];
    u64 field_180;
    u8 _188[0x8];
    void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_129e170_Self_8, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_129e170_Self_8, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_129e170_Self_8, field_190, 0x190);
Unk_129e170_Local48 Unk_1106f30(const void*, u64);
void Unk_1106200_set(Unk_1106200*, const Unk_1106200_arg1*);

// 0x710129e170
bool Unk_129e170(void* a0) {
    Unk_129e170_Self* self = static_cast<Unk_129e170_Self*>(a0);
    if (self->field_138 != 0) {
        return true;
    }
    Unk_129e170_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return false;
    }
    if (p0->field_170 == 0) {
        return false;
    }
    Unk_129e170_Local30 l1;
    Unk_129e170_Local48 l0 = Unk_1106f30(static_cast<const void*>(p0->field_190), p0->field_180);
    Unk_1106200_set(
        reinterpret_cast<Unk_1106200*>(reinterpret_cast<Unk_1106320_Node*>(self->field_110)),
        reinterpret_cast<const Unk_1106200_arg1*>(&l0));
    l0.field_0 = 0x4c1ee427e0552124;
    l0.field_8 = "jobList";
    l0.field_10 = 7;
    new (&l1) Unk_129e170_Local30(reinterpret_cast<Unk_1106320_Node*>(self->field_110)
                                      ->Unk_11063e0(*reinterpret_cast<Unk_112dd40*>(&l0)));
    Unk_1106200_set(reinterpret_cast<Unk_1106200*>(self->field_120),
                    reinterpret_cast<const Unk_1106200_arg1*>(&l1));
    self->field_138 = 1;
    return true;
}
