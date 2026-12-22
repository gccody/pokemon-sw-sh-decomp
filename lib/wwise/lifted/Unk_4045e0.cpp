// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_4045e0_S1 {
    u64 _0[0xb];
    u64 field_58;
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_4045e0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_4045e0_S1, field_60, 0x60);
struct Unk_4045e0_Self {
    u64 _0[0xa];
    void* field_50;
    u8 _58[0x38];
    s32 field_90;
    u8 _94[0x24];
    void* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_4045e0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_4045e0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_4045e0_Self, field_b8, 0xb8);
struct Unk_4045e0_S0 {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_4045e0_S0, field_10, 0x10);
void Unk_3047c0(s32, void*);
void Unk_304740(s32, void*);
extern u32 Unk_2381488;

// 0x71004045e0
void Unk_4045e0(void* a0) {
    Unk_4045e0_Self* self = static_cast<Unk_4045e0_Self*>(a0);
    void* p0;
    void* p1;
    void* p2;
    s64 v0;
    void* p3;
    void* p4;
    void* p5;
    void* p6;
    void* p7;
    void* p8;
    void* p9;
    void* p10;
    p0 = self->field_b8;
    if (p0 != nullptr) {
        if (self->field_90 < 1) {
            p1 = p0;
        } else {
            p2 = p0;
            v0 = 0;
            do {
                p3 = reinterpret_cast<void*>(*reinterpret_cast<u64*>(static_cast<u8*>(p2) + v0 * 0x20));
                if (p3 != nullptr) {
                    Unk_3047c0(Unk_2381488, p3);
                    p4 = self->field_b8;
                    p5 = p4;
                } else {
                    p5 = p2;
                }
                p6 = static_cast<Unk_4045e0_S0*>(p5)[v0].field_10;
                if (p6 != nullptr) {
                    Unk_304740(Unk_2381488, p6);
                    p7 = self->field_b8;
                    p8 = p7;
                } else {
                    p8 = p5;
                }
                p2 = p8;
                v0 = v0 + 1;
            } while (v0 < self->field_90);
            if (p2 == nullptr) {
                goto label0;
            }
            p1 = p2;
        }
        Unk_3047c0(Unk_2381488, p1);
    }
    label0:;
    p9 = &self->field_50;
    p10 = self->field_50;
    if (p10 == nullptr) {
        return;
    }
    Unk_3047c0(Unk_2381488, p10);
    reinterpret_cast<Unk_4045e0_S1*>(reinterpret_cast<u64>(p9) - 0x50)->field_58 = 0;
    reinterpret_cast<Unk_4045e0_S1*>(reinterpret_cast<u64>(p9) - 0x50)->field_60 = 0;
    self->field_50 = nullptr;
}
