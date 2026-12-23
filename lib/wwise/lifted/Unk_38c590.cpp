// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_38c590_Self_118;
struct Unk_38c590_Self {
    u64 _0[0x2];
    u8 field_10[0x8];
    u8 field_18[0x100];
    Unk_38c590_Self_118* field_118;
    u32 field_120;
    u8 _124[0x3c];
    u64 field_160;
    u8 _168[0x78];
    void* field_1e0;
    void* field_1e8;
    u8 _1f0[0x7b];
    union { struct __attribute__((packed)) { u64 field_26b : 40; }; struct __attribute__((packed)) { u64 : 8, field_26b_8 : 1, : 1, field_26b_10 : 1, : 1, field_26b_12 : 1, : 1, field_26b_14 : 1, : 25; }; };
    u8 _270[0x48];
    u32 field_2b8;
};
PKMN_OFFSET_ASSERT(Unk_38c590_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_38c590_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_38c590_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_38c590_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_38c590_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_38c590_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_38c590_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_38c590_Self, field_2b8, 0x2b8);
struct Unk_3887b0_Result_8 {
    void* field_0;
    u32 field_8;
    u32 field_c;
    u16 field_10;
};
PKMN_OFFSET_ASSERT(Unk_3887b0_Result_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3887b0_Result_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3887b0_Result_8, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_3887b0_Result_8, field_10, 0x10);
struct Unk_3887b0_Result {
    u32 field_0;
    u8 _4[0x4];
    Unk_3887b0_Result_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_3887b0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3887b0_Result, field_8, 0x8);
struct Unk_38c590_Self_118 {
    u64 _0[0x5];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_38c590_Self_118, field_28, 0x28);
void Unk_3be1a0(u64, void*, void*);
Unk_3887b0_Result* Unk_3887b0(u64);
void Unk_3047c0(s32, void*);
void Unk_38ab60(void*, void*, u64);
extern u64 Unk_24bbbe8;
extern u32 Unk_237e820;
extern void* Unk_24bbbf0;

// 0x710038c590
void Unk_38c590(void* a0, u32 a1, bool) {
    Unk_38c590_Self* self = static_cast<Unk_38c590_Self*>(a0);
    if (self->field_26b_12) {
        return;
    }
    self->field_26b_12 = true;
    if ((a1 | 2) != 2) {
        return;
    }
    void* p0 = self->field_1e0;
    if (p0 != nullptr) {
        Unk_3be1a0(Unk_24bbbe8, p0, self->field_10);
        self->field_1e0 = nullptr;
    }
    void* p1 = self->field_1e8;
    if (p1 != nullptr) {
        Unk_3be1a0(Unk_24bbbe8, p1, self->field_10);
        self->field_1e8 = nullptr;
    }
    Unk_38c590_Self_118* p2 = self->field_118;
    if (p2 != nullptr) {
        void* p3 = self->field_18;
        if (p2->field_28 & 2) {
            Unk_3887b0_Result* r0 = Unk_3887b0(self->field_160);
            Unk_3887b0_Result_8* p4 = r0->field_8;
            if (p4 != nullptr) {
                if (p4->field_10 - 1 == 0) {
                    void* p5 = p4->field_0;
                    if (p5 != nullptr) {
                        p4->field_8 = 0;
                        Unk_3047c0(Unk_237e820, p5);
                        p4->field_0 = nullptr;
                        p4->field_c = 0;
                    }
                    Unk_3047c0(Unk_237e820, p4);
                } else {
                    --p4->field_10;
                }
            }
            r0->field_8 = nullptr;
            r0->field_0 = 0;
        }
        Unk_38ab60(Unk_24bbbf0, self->field_118, reinterpret_cast<u64>(p3));
        self->field_118 = nullptr;
        self->field_120 = 0;
    }
    if (self->field_26b_14 && self->field_2b8 == 0) {
        self->field_2b8 = static_cast<u32>(-1);
    }
    self->field_26b_8 = false;
    self->field_26b_10 = true;
}
