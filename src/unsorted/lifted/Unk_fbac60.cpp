// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_27d1048_Object;
struct Unk_fbac60_Self_88 {
    u32 _0[0x1];
    u32 field_4;
    u8 _8[0x39d];
    u8 field_3a5;
};
PKMN_OFFSET_ASSERT(Unk_fbac60_Self_88, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_fbac60_Self_88, field_3a5, 0x3a5);
struct Unk_fbac60_Self {
    u64 _0[0x11];
    Unk_fbac60_Self_88* field_88;
    u8 _90[0x112];
    u8 field_1a2;
};
PKMN_OFFSET_ASSERT(Unk_fbac60_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_fbac60_Self, field_1a2, 0x1a2);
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

// 0x7100fbac60
bool Unk_fbac60(void* a0) {
    Unk_fbac60_Self* self = static_cast<Unk_fbac60_Self*>(a0);
    Unk_fbac60_Self_88* p0 = self->field_88;
    if (p0 == nullptr) {
        return true;
    }
    void* p1 = Unk_27d1048;
    if (p1 == nullptr) {
        return true;
    }
    if (self->field_1a2 != 0) {
        void* p2 = Unk_24ba170;
        if (p2 == nullptr) {
            return true;
        }
        Unk_6ae890_Result* r0 = Unk_6ae890(p2);
        u64 v0 = r0->field_48;
        u64* p3 = r0->field_40;
        u64* p4 = &p3[v0];
        if (p3 == p4) {
            return true;
        }
        u64* p5 = p3;
        u64 v1 = 0;
        do {
            u64* p6 = p5 + 1;
            u64 v2 = Unk_6ae9d0(*p5) < 2 ? v1 + 1 : v1;
            p5 = p6;
            v1 = v2;
        } while (p5 != p4);
        return v1 != 2;
    }
    u32 v3 = p0->field_4;
    u8 v4 = p0->field_3a5;
    if (v3 == 2) {
        switch (v4) {
            case 5:
                return Unk_10619f0(static_cast<Unk_27d1048_Object*>(p1)) != 1;
            default:
                return true;
            case 0:
                return Unk_10619f0(static_cast<Unk_27d1048_Object*>(p1)) != 4;
            case 6:
                return Unk_10619f0(static_cast<Unk_27d1048_Object*>(p1)) != 2;
            case 7:
                return Unk_10619f0(static_cast<Unk_27d1048_Object*>(p1)) != 3;
        }
    }
    if (v4 != 1) {
        if (v3 == 0) {
            return Unk_10619f0(static_cast<Unk_27d1048_Object*>(p1)) != 2;
        } else if (v3 == 1) {
            return Unk_10619f0(static_cast<Unk_27d1048_Object*>(p1)) != 2;
        }
        return true;
    }
    return Unk_10619f0(static_cast<Unk_27d1048_Object*>(p1)) != 4;
}
