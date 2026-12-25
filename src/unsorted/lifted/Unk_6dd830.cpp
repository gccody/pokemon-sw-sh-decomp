// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6a2b60;
struct Unk_6dd830_Self_18 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_6dd830_Self_18, field_54, 0x54);
struct Unk_6dd830_Local28 {
    bool field_0;
};
PKMN_OFFSET_ASSERT(Unk_6dd830_Local28, field_0, 0x0);
struct Unk_6dd830_Self_20 {
    virtual void vf0();
    virtual void vf1(void*);
};
struct Unk_6dd830_Local48 {
    bool field_0;
};
PKMN_OFFSET_ASSERT(Unk_6dd830_Local48, field_0, 0x0);
struct Unk_6dd830_Local50 {
    bool field_0;
};
PKMN_OFFSET_ASSERT(Unk_6dd830_Local50, field_0, 0x0);
struct Unk_6dd830_Local38 {
    bool field_0;
};
PKMN_OFFSET_ASSERT(Unk_6dd830_Local38, field_0, 0x0);
struct Unk_6dd830_Local40 {
    bool field_0;
};
PKMN_OFFSET_ASSERT(Unk_6dd830_Local40, field_0, 0x0);
struct Unk_6dd830_Self {
    u32 _0[0x5];
    u32 field_14;
    Unk_6dd830_Self_18* field_18;
    Unk_6dd830_Self_20* field_20;
    u8 _28[0x8];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6dd830_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_6dd830_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6dd830_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6dd830_Self, field_30, 0x30);
bool Unk_6a2b60_getField88(const Unk_6a2b60*);
bool Unk_6a2f20(void*);
bool Unk_6a3110(void*);
bool Unk_6a3150(void*);
extern void* Unk_2778be8;

// 0x71006dd830
bool Unk_6dd830(void* a0) {
    Unk_6dd830_Self* self = static_cast<Unk_6dd830_Self*>(a0);
    Unk_6dd830_Self_18* p0 = self->field_18;
    Unk_6dd830_Self_20* p2;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_6dd830_Self_20* p1 = self->field_20;
            p2 = p1;
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_6dd830_Self_20* p3 =
        p2 == nullptr ? reinterpret_cast<Unk_6dd830_Self_20*>(self->field_30) : p2;
    void* p4 = Unk_2778be8;
    Unk_6dd830_Local28 l4;
    if (p4 != nullptr) {
        u32 v0 = self->field_14;
        Unk_6dd830_Local38 l1;
        Unk_6dd830_Local40 l0;
        Unk_6dd830_Local48 l3;
        if (v0 != 1) {
            if (v0 == 0) {
                if (Unk_6a2b60_getField88(static_cast<const Unk_6a2b60*>(p4))) {
                    if (Unk_6a2f20(p4)) {
                        self->field_14 = 1;
                        return false;
                    }
                    l0.field_0 = false;
                    p3->vf1(&l0);
                    if (l0.field_0) {
                        l0.field_0 = false;
                    }
                } else {
                    l1.field_0 = false;
                    p3->vf1(&l1);
                    if (l1.field_0) {
                        l1.field_0 = false;
                    }
                }
            } else {
                Unk_6dd830_Local50 l2;
                l2.field_0 = false;
                p3->vf1(&l2);
                if (l2.field_0) {
                    l2.field_0 = false;
                }
            }
        } else {
            if (Unk_6a3110(p4)) {
                return false;
            }
            if (Unk_6a3150(p4)) {
                p3->vf0();
            } else {
                l3.field_0 = false;
                p3->vf1(&l3);
                if (l3.field_0) {
                    l3.field_0 = false;
                }
            }
        }
    } else {
        l4.field_0 = false;
        p3->vf1(&l4);
        if (l4.field_0) {
            l4.field_0 = false;
        }
    }
    return true;
}
