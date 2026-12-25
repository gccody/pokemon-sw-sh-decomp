// Scope: common
// A step of a two-state object: waits until the object at 0x7102778be8 is
// ready, then tells a listener (the one given, or its own). Written after its
// relative in src/unsorted/lifted/Unk_6dd830.cpp. Placeholder names.
#include <types.h>

struct Unk_6dd380_Self_18 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_6dd380_Self_18, field_54, 0x54);
struct Unk_6dd380_Self_20 {
    virtual void vf0();
    virtual void vf1(void*);
};
struct Unk_6dd380_Flag {
    bool field_0;
};
PKMN_OFFSET_ASSERT(Unk_6dd380_Flag, field_0, 0x0);
struct Unk_6dd380_Self {
    u32 _0[0x5];
    u32 field_14;
    Unk_6dd380_Self_18* field_18;
    Unk_6dd380_Self_20* field_20;
    u8 field_28;
    u8 _29[0xf];
    u8 field_38[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6dd380_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_6dd380_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6dd380_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6dd380_Self, field_38, 0x38);
bool Unk_6a2c90(void*);
bool Unk_6a2cb0(void*);
bool Unk_6a2d10(void*, bool);
extern void* Unk_2778be8;

// 0x71006dd380
bool Unk_6dd380(void* a0) {
    Unk_6dd380_Self* self = static_cast<Unk_6dd380_Self*>(a0);
    Unk_6dd380_Self_18* p0 = self->field_18;
    Unk_6dd380_Self_20* p2;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_6dd380_Self_20* p1 = self->field_20;
            p2 = p1;
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_6dd380_Self_20* p3 =
        p2 == nullptr ? reinterpret_cast<Unk_6dd380_Self_20*>(self->field_38) : p2;
    void* p4 = Unk_2778be8;
    Unk_6dd380_Flag l4;
    if (p4 != nullptr) {
        u32 v0 = self->field_14;
        Unk_6dd380_Flag l0;
        Unk_6dd380_Flag l3;
        Unk_6dd380_Flag l2;
        if (v0 != 1) {
            if (v0 == 0) {
                if (!Unk_6a2c90(p4)) {
                    if (Unk_6a2cb0(p4) || Unk_6a2d10(p4, self->field_28 == 3)) {
                        self->field_14 = 1;
                        return false;
                    }
                    l0.field_0 = false;
                    p3->vf1(&l0);
                    if (l0.field_0) {
                        l0.field_0 = false;
                    }
                } else {
                    p3->vf0();
                }
            } else {
                l2.field_0 = false;
                p3->vf1(&l2);
                if (l2.field_0) {
                    l2.field_0 = false;
                }
            }
        } else {
            if (Unk_6a2cb0(p4)) {
                return false;
            }
            if (Unk_6a2c90(p4)) {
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
