// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_33bcc0_Self_50_10;
struct Unk_33bcc0_Self_50 {
    Unk_33bcc0_Self_50* field_0;
    u8 _8[0x8];
    Unk_33bcc0_Self_50_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_33bcc0_Self_50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_33bcc0_Self_50, field_10, 0x10);
struct Unk_33bcc0_Self {
    u64 _0[0xa];
    Unk_33bcc0_Self_50* field_50;
    Unk_33bcc0_Self_50* field_58;
    Unk_33bcc0_Self_50* field_60;
    u8 _68[0xc];
    u32 field_74;
};
PKMN_OFFSET_ASSERT(Unk_33bcc0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_33bcc0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_33bcc0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_33bcc0_Self, field_74, 0x74);
struct Unk_33bcc0_Self_50_10 {
    u64 _0[0x6];
    u32 field_30;
    u32 field_34;
};
PKMN_OFFSET_ASSERT(Unk_33bcc0_Self_50_10, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_33bcc0_Self_50_10, field_34, 0x34);
void Unk_33aaf0(void*, void*);

// 0x710033bcc0
void Unk_33bcc0(void* a0, u32 a1) {
    Unk_33bcc0_Self* self = static_cast<Unk_33bcc0_Self*>(a0);
    Unk_33bcc0_Self_50* p0 = self->field_50;
    if (p0 == nullptr) {
        return;
    }
    Unk_33bcc0_Self_50* p1 = p0;
    Unk_33bcc0_Self_50* p2 = nullptr;
    for (;;) {
        Unk_33bcc0_Self_50_10* p3 = p1->field_10;
        Unk_33bcc0_Self_50* p5;
        Unk_33bcc0_Self_50* p6;
        if (p3->field_30 == a1) {
            u32 v0 = p3->field_34;
            if (v0 != 0) {
                p3->field_34 = v0 - 1;
                Unk_33bcc0_Self_50* p4 = p1->field_0;
                p5 = p4;
                p6 = p1;
            } else {
                Unk_33aaf0(self, p3);
                Unk_33bcc0_Self_50* p7 = self->field_50;
                Unk_33bcc0_Self_50* p8 = p1->field_0;
                (p7 == p1 ? reinterpret_cast<Unk_33bcc0_Self_50*>(&self->field_50) : p2)->field_0 = p8;
                if (self->field_58 == p1) {
                    self->field_58 = p2;
                }
                p1->field_0 = self->field_60;
                self->field_60 = p1;
                --self->field_74;
                p5 = p8;
                p6 = p2;
            }
            if (p5 == nullptr) {
                break;
            }
            p1 = p5;
            p2 = p6;
        } else {
            Unk_33bcc0_Self_50* p9 = p1->field_0;
            p5 = p9;
            p6 = p1;
            if (p5 == nullptr) {
                break;
            }
            p1 = p5;
            p2 = p6;
        }
    }
}
