// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_15b7a70;
struct Unk_6a4d50;
struct Unk_b077d0_Time;
struct Unk_b04ff0_Self {
    u64 _0[0x121];
    u8 field_908;
    u8 _909[0x47];
    s64 field_950;
    u8 _958[0x808];
    u8 field_1160;
    u8 _1161[0x47];
    s64 field_11a8;
};
PKMN_OFFSET_ASSERT(Unk_b04ff0_Self, field_908, 0x908);
PKMN_OFFSET_ASSERT(Unk_b04ff0_Self, field_950, 0x950);
PKMN_OFFSET_ASSERT(Unk_b04ff0_Self, field_1160, 0x1160);
PKMN_OFFSET_ASSERT(Unk_b04ff0_Self, field_11a8, 0x11a8);
struct Unk_b04ff0_S0 {
    u64 _0[0x1];
};
struct Unk_b04ff0_S1 {
    u64 _0[0x1];
};
u64 Unk_6a4d50_getFieldb0(const Unk_6a4d50*);
void Unk_15b7a70_set(Unk_15b7a70*);
bool Unk_1647e00(u64, void*);
u64 Unk_15b8140(const Unk_b077d0_Time*);
extern void* Unk_2778bf8;

// 0x7100b04ff0
bool Unk_b04ff0(void* a0, u32 a1) {
    Unk_b04ff0_Self* self = static_cast<Unk_b04ff0_Self*>(a0);
    s64 v1;
    s64 v2;
    if (a1 == 1) {
        if (self->field_908 == 0) {
            return true;
        }
        void* p0 = Unk_2778bf8;
        if (p0 == nullptr) {
            return true;
        }
        u64 r0 = Unk_6a4d50_getFieldb0(static_cast<const Unk_6a4d50*>(p0));
        if (r0 == 0) {
            return true;
        }
        Unk_b04ff0_S0 l0;
        Unk_15b7a70_set(reinterpret_cast<Unk_15b7a70*>(&l0));
        if (!Unk_1647e00(r0, &l0)) {
            return true;
        }
        u64 r1 = Unk_15b8140(reinterpret_cast<const Unk_b077d0_Time*>(&l0));
        s64 v0 = self->field_950;
        v1 = r1;
        v2 = v0;
    } else {
        if (a1 != 2) {
            return false;
        }
        if (self->field_1160 == 0) {
            return true;
        }
        void* p1 = Unk_2778bf8;
        if (p1 == nullptr) {
            return true;
        }
        u64 r2 = Unk_6a4d50_getFieldb0(static_cast<const Unk_6a4d50*>(p1));
        if (r2 == 0) {
            return true;
        }
        Unk_b04ff0_S1 l1;
        Unk_15b7a70_set(reinterpret_cast<Unk_15b7a70*>(&l1));
        if (!Unk_1647e00(r2, &l1)) {
            return true;
        }
        u64 r3 = Unk_15b8140(reinterpret_cast<const Unk_b077d0_Time*>(&l1));
        s64 v3 = self->field_11a8;
        v1 = r3;
        v2 = v3;
    }
    return v1 >= v2;
}
