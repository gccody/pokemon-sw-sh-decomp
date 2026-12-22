// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_76dc60_Arg1 {
    u64 _0[0x1];
    u32 field_8;
    u16 field_c;
    u8 _e[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_76dc60_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_76dc60_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_76dc60_Arg1, field_10, 0x10);
struct Unk_76dc60_Self {
    u64 _0[0x1];
    u32 field_8;
    u16 field_c;
    u8 _e[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_76dc60_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_76dc60_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_76dc60_Self, field_10, 0x10);
struct Unk_777d30_Self_10 {
    Unk_777d30_Self_10() {}
    Unk_777d30_Self_10(const Unk_777d30_Self_10&);
    u32 _0[0x1];
    union {
        u16 field_4;
        struct {
            u16 : 2, field_4_2 : 1, : 13;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_777d30_Self_10, field_4, 0x4);
struct Unk_777d30_Self {
    u64 _0[0x2];
    Unk_777d30_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_777d30_Self, field_10, 0x10);
struct Unk_77d270_Self_10;
struct Unk_77d270_Self {
    u64 _0[0x1];
    void* field_8;
    Unk_77d270_Self_10* field_10;
    u8 field_18;
    u8 field_19;
};
PKMN_OFFSET_ASSERT(Unk_77d270_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_77d270_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_77d270_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_77d270_Self, field_19, 0x19);
struct Unk_77d270_Self_10 {
    u32 field_0;
    u8 field_4;
    u8 _5[0x1];
    u16 field_6;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_77d270_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_77d270_Self_10, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_77d270_Self_10, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_77d270_Self_10, field_8, 0x8);
struct Unk_277a0d8_Data {
    u32 _0[0x7];
    bool field_1c;
};
PKMN_OFFSET_ASSERT(Unk_277a0d8_Data, field_1c, 0x1c);
struct Unk_77d270_S0 {
    u8 _0[0x2];
    u8 field_2;
    u8 _3[0x1];
};
PKMN_OFFSET_ASSERT(Unk_77d270_S0, field_2, 0x2);
void Unk_770b80(void*, u32, u32);
u16 Unk_770a50(const void*, u32);
void Unk_770af0(void*, u32, u32);
extern u8 Unk_1f0c2e0 __attribute__((visibility("hidden")));
extern Unk_277a0d8_Data Unk_277a0d8;

// 0x710076dc60
void Unk_76dc60(void* a0, void* a1) {
    Unk_76dc60_Self* self = static_cast<Unk_76dc60_Self*>(a0);
    Unk_76dc60_Arg1* p1_ = static_cast<Unk_76dc60_Arg1*>(a1);
    void* p0 = p1_->field_10;
    *static_cast<Unk_Block<0x48>*>(p0) = *static_cast<Unk_Block<0x48>*>(self->field_10);
    p1_->field_8 = self->field_8;
    p1_->field_c = self->field_c;
}

// 0x7100777d30
void Unk_777d30(void* a0, bool a1) {
    Unk_777d30_Self* self = static_cast<Unk_777d30_Self*>(a0);
    self->field_10->field_4_2 = a1;
}

// 0x710077d270
void Unk_77d270(void* a0, bool a1) {
    Unk_77d270_Self* self = static_cast<Unk_77d270_Self*>(a0);
    bool v0 = a1;
    if (self->field_18 != 0) {
        Unk_77d270_Self_10* p0 = self->field_10;
        Unk_770b80(p0->field_8, 0x140, p0->field_0);
        void* p1 = self->field_8;
        if (p1 != nullptr) {
            Unk_770b80(p1, 0x10, self->field_10->field_0);
        }
        Unk_77d270_Self_10* p2 = self->field_10;
        self->field_18 = 0;
        u16 v1 = p2->field_6;
        if (v1 != Unk_770a50(reinterpret_cast<const void*>(p2->field_8), 0x140)) {
            Unk_77d270_Self_10* p3 = self->field_10;
            *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p3) + 0x4) |= 4;
        }
    }
    Unk_77d270_Self_10* p4 = self->field_10;
    Unk_277a0d8_Data* p5;
    if (!(p4->field_4 & 4)) {
        p5 = reinterpret_cast<Unk_277a0d8_Data*>(
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x50>*>(p4) +
                                  reinterpret_cast<Unk_77d270_S0*>(
                                      &Unk_1f0c2e0)[static_cast<u64>(p4->field_0) >> 0xd & 0x1f]
                                      .field_2) +
            0x8);
    } else {
        p5 = &Unk_277a0d8;
    }
    p5->field_1c = v0;
    if (self->field_18 != 0) {
        return;
    }
    if (self->field_19 != 0) {
        return;
    }
    Unk_77d270_Self_10* p6 = self->field_10;
    if (p6 != nullptr) {
        self->field_10->field_6 = Unk_770a50(reinterpret_cast<const void*>(p6->field_8), 0x140);
        Unk_77d270_Self_10* p7 = self->field_10;
        Unk_770af0(p7->field_8, 0x140, p7->field_0);
    }
    void* p8 = self->field_8;
    if (p8 != nullptr) {
        Unk_77d270_Self_10* p9 = self->field_10;
        if (p9 != nullptr) {
            Unk_770af0(p8, 0x10, p9->field_0);
        }
    }
    self->field_18 = 1;
}
