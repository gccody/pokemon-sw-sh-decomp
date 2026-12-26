// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_762d70;
struct Unk_aafbb0;
struct Unk_a99750_Self {
    u64 _0[0xbd];
    void* field_5e8;
    void* field_5f0;
    void* field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_a99750_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_a99750_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_a99750_Self, field_5f8, 0x5f8);
struct Unk_aafbb0_Result {
    u32 field_0;
    u8 field_4;
    u8 field_5;
    u16 field_6;
};
PKMN_OFFSET_ASSERT(Unk_aafbb0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_aafbb0_Result, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_aafbb0_Result, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_aafbb0_Result, field_6, 0x6);
void* Unk_ab1140(u64, u32);
void* Unk_aac6b0_call(void*, u32, u32, u32);
u32 Unk_762d70_call(const Unk_762d70*);
Unk_aafbb0_Result* Unk_aafbb0_getField690Ptr(Unk_aafbb0*);
void Unk_aaf920(void*, u32, u32, u32);
bool Unk_aa8470(void*, u32, u32, u32);
struct Unk_ab0c80_Self;
void Unk_ab2d40(Unk_ab0c80_Self*, u32, u32, u32, bool);

// 0x7100a99750
void Unk_a99750(void* a0, u32 a1, u32 a2, u32 a3, bool a4, bool a5) {
    Unk_a99750_Self* self = static_cast<Unk_a99750_Self*>(a0);
    s32 v0 = a4 ? 2 : a1 == 0 ? 0 : 3;
    void* r0 = Unk_ab1140(reinterpret_cast<u64>(self->field_5f0), v0);
    void* r1 = Unk_aac6b0_call(self->field_5e8, a1, a2, a3);
    if (r1 == nullptr) {
        return;
    }
    u32 r2 = Unk_762d70_call(static_cast<const Unk_762d70*>(r1));
    Unk_aafbb0_Result* r3 = Unk_aafbb0_getField690Ptr(static_cast<Unk_aafbb0*>(self->field_5f8));
    if (r3->field_6 != 0 && r3->field_0 == a1 && r3->field_4 == a2 && r3->field_5 == a3) {
        Unk_aaf920(self->field_5f8, 0, 0, static_cast<u8*>(r0)[a3]);
    } else {
        Unk_aaf920(self->field_5f8, r2, 0, static_cast<u8*>(r0)[a3]);
    }
    void* p0 = self->field_5f0;
    if (a5) {
        if (!static_cast<u16>(r2)) {
            Unk_ab2d40(static_cast<Unk_ab0c80_Self*>(p0), v0, a3, 1, true);
            return;
        }
        Unk_ab2d40(static_cast<Unk_ab0c80_Self*>(p0), v0, a3, 1, false);
    } else {
        u32 v2 = Unk_aa8470(self, a1, a2, a3) ? 0 : 2;
        if (!static_cast<u16>(r2)) {
            Unk_ab2d40(static_cast<Unk_ab0c80_Self*>(p0), v0, a3, v2, true);
            return;
        }
        Unk_ab2d40(static_cast<Unk_ab0c80_Self*>(p0), v0, a3, v2, false);
    }
}
