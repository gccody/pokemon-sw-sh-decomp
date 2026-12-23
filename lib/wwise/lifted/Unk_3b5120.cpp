// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3b5120_Self_10;
struct Unk_3b5120_Self {
    u64 _0[0x2];
    Unk_3b5120_Self_10* field_10;
    Unk_3b5120_Self_10* field_18;
    Unk_3b5120_Self_10* field_20;
    Unk_3b5120_Self_10* field_28;
    u32 field_30;
    u32 field_34;
    bool field_38;
    u8 field_39;
};
PKMN_OFFSET_ASSERT(Unk_3b5120_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3b5120_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3b5120_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3b5120_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3b5120_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_3b5120_Self, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_3b5120_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3b5120_Self, field_39, 0x39);
struct Unk_3b5120_Local70 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
    u32 field_10;
    u8 _14[0x4];
    u8 field_18;
    u8 _19[0x7];
    u8 field_20;
    u8 _21[0x7];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_3b5120_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3b5120_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3b5120_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3b5120_Local70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3b5120_Local70, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3b5120_Local70, field_28, 0x28);
struct Unk_3b5120_Self_10_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32, Unk_3b5120_Local70, u64);
};
struct Unk_3b5120_Self_10 {
    Unk_3b5120_Self_10* field_0;
    Unk_3b5120_Self_10_8* field_8;
    u32 field_10;
    u8 _14[0x4];
};
PKMN_OFFSET_ASSERT(Unk_3b5120_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3b5120_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3b5120_Self_10, field_10, 0x10);
void Unk_3047c0(s32, void*);
extern u32 Unk_237e820;

// 0x71003b5120
bool Unk_3b5120(void* a0, u32 a1, u32 a2, u32 a3) {
    Unk_3b5120_Self* self = static_cast<Unk_3b5120_Self*>(a0);
    if (a2 == a3) {
        return true;
    }
    Unk_3b5120_Self_10* p0 = self->field_10;
    self->field_38 = true;
    Unk_3b5120_Self_10* p1 = p0;
    while (p1 != nullptr) {
        if (p1->field_10 == a1) {
            Unk_3b5120_Self_10_8* p2 = p1->field_8;
            if (p2 != nullptr) {
                Unk_3b5120_Local70 l0;
                l0.field_0 = 0;
                l0.field_8 = 0;
                l0.field_10 = 0;
                l0.field_18 = 0xff;
                l0.field_20 = 0xff;
                l0.field_28 = 0;
                p2->vf2(a3, l0, 0);
            }
        }
        Unk_3b5120_Self_10* p3 = p1->field_0;
        p1 = p3;
    }
    if (self->field_39 != 0) {
        Unk_3b5120_Self_10* p4 = self->field_10;
        Unk_3b5120_Self_10* p5 = p4;
        Unk_3b5120_Self_10* p6 = nullptr;
        while (p5 != nullptr) {
            Unk_3b5120_Self_10* p7 = p5->field_0;
            Unk_3b5120_Self_10* p8;
            if (p5->field_8 != nullptr) {
                p8 = p5;
            } else {
                (self->field_10 == p5 ? reinterpret_cast<Unk_3b5120_Self_10*>(&self->field_10) : p6)->field_0 = p7;
                if (self->field_18 == p5) {
                    self->field_18 = p6;
                }
                Unk_3b5120_Self_10* p9 = self->field_28;
                if (p9 <= p5 && &p9[self->field_30] > p5) {
                    p5->field_0 = self->field_20;
                    self->field_20 = p5;
                } else {
                    Unk_3047c0(Unk_237e820, p5);
                }
                --self->field_34;
                p8 = p6;
            }
            p5 = p7;
            p6 = p8;
        }
        self->field_39 = 0;
    }
    self->field_38 = false;
    return true;
}
