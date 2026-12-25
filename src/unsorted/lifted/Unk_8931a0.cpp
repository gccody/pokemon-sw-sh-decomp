// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_27d1048_Object;
struct Unk_8931a0_Self {
    u32 _0[0x1];
    u32 field_4;
    u8 _8[0x39d];
    u8 field_3a5;
    u8 _3a6[0x53];
    u8 field_3f9;
};
PKMN_OFFSET_ASSERT(Unk_8931a0_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_8931a0_Self, field_3a5, 0x3a5);
PKMN_OFFSET_ASSERT(Unk_8931a0_Self, field_3f9, 0x3f9);
struct Unk_6ae890_Result {
    u64 _0[0x8];
    u64* field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6ae890_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_6ae890_Result, field_48, 0x48);
Unk_6ae890_Result* Unk_6ae890(void*);
u8 Unk_6ae9d0(u64);
u32 Unk_10619f0(Unk_27d1048_Object*);
extern void* Unk_27d1048;
extern void* Unk_24ba170;

// 0x71008931a0
bool Unk_8931a0(void* a0) {
    Unk_8931a0_Self* self = static_cast<Unk_8931a0_Self*>(a0);
    if (self == nullptr) {
        return true;
    }
    void* p0 = Unk_27d1048;
    if (p0 == nullptr) {
        return true;
    }
    if (self->field_3f9 != 0) {
        void* p1 = Unk_24ba170;
        if (p1 == nullptr) {
            return true;
        }
        Unk_6ae890_Result* r0 = Unk_6ae890(p1);
        u64 v0 = r0->field_48;
        u64* p2 = r0->field_40;
        u64* p3 = &p2[v0];
        if (p2 == p3) {
            return true;
        }
        u64* p4 = p2;
        u64 v1 = 0;
        do {
            u64* p5 = p4 + 1;
            u64 v2 = Unk_6ae9d0(*p4) < 2 ? v1 + 1 : v1;
            p4 = p5;
            v1 = v2;
        } while (p4 != p3);
        return v1 != 2;
    }
    u32 v3 = self->field_4;
    u8 v4 = self->field_3a5;
    if (v3 == 2) {
        switch (v4) {
            case 5:
                return Unk_10619f0(static_cast<Unk_27d1048_Object*>(p0)) != 1;
            default:
                return true;
            case 0:
                return Unk_10619f0(static_cast<Unk_27d1048_Object*>(p0)) != 4;
            case 6:
                return Unk_10619f0(static_cast<Unk_27d1048_Object*>(p0)) != 2;
            case 7:
                return Unk_10619f0(static_cast<Unk_27d1048_Object*>(p0)) != 3;
        }
    }
    if (v4 != 1) {
        if (v3 == 0) {
            return Unk_10619f0(static_cast<Unk_27d1048_Object*>(p0)) != 2;
        } else if (v3 == 1) {
            return Unk_10619f0(static_cast<Unk_27d1048_Object*>(p0)) != 2;
        }
        return true;
    }
    return Unk_10619f0(static_cast<Unk_27d1048_Object*>(p0)) != 4;
}
