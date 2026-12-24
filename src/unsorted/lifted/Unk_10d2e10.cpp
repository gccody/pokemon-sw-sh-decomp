// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6ae700;
struct Unk_6ae770;
struct Unk_6ae790;
struct Unk_6ae7b0;
struct Unk_6ae7d0;
struct Unk_6ae7f0;
struct Unk_10d2e10_Self_18 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_10d2e10_Self_18, field_54, 0x54);
struct Unk_10d2e10_Local28 {
    bool field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_10d2e10_Local28, field_0, 0x0);
struct Unk_10d2e10_Self_20 {
    virtual void vf0();
    virtual void vf1(void*);
};
struct Unk_10d2e10_Self {
    u32 _0[0x5];
    u32 field_14;
    Unk_10d2e10_Self_18* field_18;
    Unk_10d2e10_Self_20* field_20;
    u8 _28[0x8];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10d2e10_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_10d2e10_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_10d2e10_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_10d2e10_Self, field_30, 0x30);
struct Unk_10d2e10_Local38 {
    bool field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_10d2e10_Local38, field_0, 0x0);
u8 Unk_6a0d40();
bool Unk_6ae700_call(const Unk_6ae700*);
bool Unk_6ae790_call(const Unk_6ae790*);
bool Unk_6ae7b0_call(const Unk_6ae7b0*);
bool Unk_6ae770_call(const Unk_6ae770*);
bool Unk_6ae7f0_call(const Unk_6ae7f0*);
bool Unk_6ae7d0_call(const Unk_6ae7d0*);
extern void* Unk_24ba170;

// 0x71010d2e10
bool Unk_10d2e10(void* a0) {
    Unk_10d2e10_Self* self = static_cast<Unk_10d2e10_Self*>(a0);
    Unk_10d2e10_Self_18* p0 = self->field_18;
    Unk_10d2e10_Self_20* p2;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_10d2e10_Self_20* p1 = self->field_20;
            p2 = p1;
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_10d2e10_Self_20* p3 =
        p2 == nullptr ? reinterpret_cast<Unk_10d2e10_Self_20*>(self->field_30) : p2;
    if (Unk_6a0d40() != 4) {
        void* p4 = Unk_24ba170;
        Unk_10d2e10_Local28 l1;
        if (p4 != nullptr) {
            u32 v0 = self->field_14;
            switch (v0) {
                default:
                    return false;
                case 0:
                    if (!Unk_6ae700_call(static_cast<const Unk_6ae700*>(p4))) {
                        break;
                    }
                    self->field_14 = 1;
                    return false;
                case 1: {
                    if (Unk_6ae790_call(static_cast<const Unk_6ae790*>(p4))) {
                        self->field_14 = 2;
                    }
                    bool r0 = Unk_6ae7b0_call(static_cast<const Unk_6ae7b0*>(p4));
                    if (r0 || Unk_6ae770_call(static_cast<const Unk_6ae770*>(p4)) ||
                        Unk_6ae7f0_call(static_cast<const Unk_6ae7f0*>(p4)) ||
                        Unk_6ae7d0_call(static_cast<const Unk_6ae7d0*>(p4))) {
                        break;
                    }
                    return false;
                }
                case 3:
                    Unk_10d2e10_Local38 l0;
                    l0.field_0 = false;
                    p3->vf1(&l0);
                    if (l0.field_0) {
                        l0.field_0 = false;
                    }
                    return true;
                case 2:
                    p3->vf0();
                    return true;
            }
            self->field_14 = 3;
            return false;
        }
        l1.field_0 = false;
        p3->vf1(&l1);
        if (l1.field_0) {
            l1.field_0 = false;
        }
        return true;
    }
    p3->vf0();
    return true;
}
