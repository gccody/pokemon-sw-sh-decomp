// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_892a10_Self_30;
struct Unk_892a10_Self {
    u64 _0[0x5];
    void* field_28;
    Unk_892a10_Self_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_892a10_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_892a10_Self, field_30, 0x30);
struct Unk_892a10_Self_30 {
    u64 _0[0x6];
    u8 field_30[0x30];
    u8 field_60[0x30];
    u8 field_90[0x30];
    u8 field_c0[0x30];
    u8 field_f0;
    u8 field_f1;
    u8 field_f2;
    u8 field_f3;
    u8 field_f4;
};
PKMN_OFFSET_ASSERT(Unk_892a10_Self_30, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_892a10_Self_30, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_892a10_Self_30, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_892a10_Self_30, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_892a10_Self_30, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_892a10_Self_30, field_f1, 0xf1);
PKMN_OFFSET_ASSERT(Unk_892a10_Self_30, field_f2, 0xf2);
PKMN_OFFSET_ASSERT(Unk_892a10_Self_30, field_f3, 0xf3);
PKMN_OFFSET_ASSERT(Unk_892a10_Self_30, field_f4, 0xf4);
void Unk_892f20(void*, bool);
void Unk_892fa0(void*, u32, void*, u32);
u64 Unk_893060(void*, u32, void*);

// 0x7100892a10
void Unk_892a10(void* a0, void* a1, void* a2, u32 a3, bool a4) {
    Unk_892a10_Self* self = static_cast<Unk_892a10_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_892f20(self->field_28, a4);
    Unk_892a10_Self_30* p0 = self->field_30;
    u8 v0 = p0->field_f0;
    if (v0 != 0) {
        Unk_892fa0(self->field_28, 0, p0, v0);
    }
    Unk_892a10_Self_30* p1 = self->field_30;
    u8 v1 = p1->field_f1;
    Unk_892a10_Self_30* p3;
    if (v1 != 0) {
        Unk_892fa0(self->field_28, 1, p1->field_30, v1);
        Unk_892a10_Self_30* p2 = self->field_30;
        p3 = p2;
    } else {
        p3 = p1;
    }
    u8 v2 = p3->field_f2;
    Unk_892a10_Self_30* p5;
    if (v2 != 0) {
        Unk_892fa0(self->field_28, 2, p3->field_60, v2);
        Unk_892a10_Self_30* p4 = self->field_30;
        p5 = p4;
    } else {
        p5 = p3;
    }
    u8 v3 = p5->field_f3;
    Unk_892a10_Self_30* p7;
    if (v3 != 0) {
        Unk_892fa0(self->field_28, 3, p5->field_90, v3);
        Unk_892a10_Self_30* p6 = self->field_30;
        p7 = p6;
    } else {
        p7 = p5;
    }
    u8 v4 = p7->field_f4;
    if (v4 != 0) {
        Unk_892fa0(self->field_28, 4, p7->field_c0, v4);
    }
    *p1_ = Unk_893060(self->field_28, a3, a2);
}
