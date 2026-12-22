// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <algorithm>

template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_770a30_Self {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_770a30_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_770a30_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_770a30_Self, field_10, 0x10);
struct Unk_771ff0_Self_10;
struct Unk_771ff0_Self {
    u64 _0[0x1];
    void* field_8;
    Unk_771ff0_Self_10* field_10;
    u8 field_18;
    u8 field_19;
};
PKMN_OFFSET_ASSERT(Unk_771ff0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_771ff0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_771ff0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_771ff0_Self, field_19, 0x19);
struct Unk_771ff0_Self_10 {
    u32 field_0;
    u8 field_4;
    u8 _5[0x1];
    u16 field_6;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_771ff0_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_771ff0_Self_10, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_771ff0_Self_10, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_771ff0_Self_10, field_8, 0x8);
struct Unk_771ff0_S0 {
    u8 field_0;
    u8 _1[0x3];
};
PKMN_OFFSET_ASSERT(Unk_771ff0_S0, field_0, 0x0);
struct Unk_773790_Self_10;
struct Unk_773790_Self {
    u64 _0[0x1];
    void* field_8;
    Unk_773790_Self_10* field_10;
    u8 field_18;
    u8 field_19;
};
PKMN_OFFSET_ASSERT(Unk_773790_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_773790_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_773790_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_773790_Self, field_19, 0x19);
struct Unk_773790_Self_10 {
    u32 field_0;
    u8 field_4;
    u8 _5[0x1];
    u16 field_6;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_773790_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_773790_Self_10, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_773790_Self_10, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_773790_Self_10, field_8, 0x8);
struct Unk_2779f38_Data {
    u32 _0[0xd];
    u32 field_34;
};
PKMN_OFFSET_ASSERT(Unk_2779f38_Data, field_34, 0x34);
struct Unk_773790_S0 {
    u8 _0[0x1];
    u8 field_1;
    u8 _2[0x2];
};
PKMN_OFFSET_ASSERT(Unk_773790_S0, field_1, 0x1);
struct Unk_7738d0_Self_10;
struct Unk_7738d0_Self {
    u64 _0[0x1];
    void* field_8;
    Unk_7738d0_Self_10* field_10;
    u8 field_18;
    u8 field_19;
};
PKMN_OFFSET_ASSERT(Unk_7738d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7738d0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7738d0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_7738d0_Self, field_19, 0x19);
struct Unk_7738d0_Self_10 {
    u32 field_0;
    u8 field_4;
    u8 _5[0x1];
    u16 field_6;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_7738d0_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7738d0_Self_10, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_7738d0_Self_10, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_7738d0_Self_10, field_8, 0x8);
struct Unk_7738d0_S0 {
    u8 _0[0x1];
    u8 field_1;
    u8 _2[0x2];
};
PKMN_OFFSET_ASSERT(Unk_7738d0_S0, field_1, 0x1);
struct Unk_773a10_Self_10;
struct Unk_773a10_Self {
    u64 _0[0x1];
    void* field_8;
    Unk_773a10_Self_10* field_10;
    u8 field_18;
    u8 field_19;
};
PKMN_OFFSET_ASSERT(Unk_773a10_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_773a10_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_773a10_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_773a10_Self, field_19, 0x19);
struct Unk_773a10_Self_10 {
    u32 field_0;
    u8 field_4;
    u8 _5[0x1];
    u16 field_6;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_773a10_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_773a10_Self_10, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_773a10_Self_10, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_773a10_Self_10, field_8, 0x8);
struct Unk_773a10_S0 {
    u8 _0[0x1];
    u8 field_1;
    u8 _2[0x2];
};
PKMN_OFFSET_ASSERT(Unk_773a10_S0, field_1, 0x1);
struct Unk_773b50_Self_10;
struct Unk_773b50_Self {
    u64 _0[0x1];
    void* field_8;
    Unk_773b50_Self_10* field_10;
    u8 field_18;
    u8 field_19;
};
PKMN_OFFSET_ASSERT(Unk_773b50_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_773b50_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_773b50_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_773b50_Self, field_19, 0x19);
struct Unk_773b50_Self_10 {
    u32 field_0;
    u8 field_4;
    u8 _5[0x1];
    u16 field_6;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_773b50_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_773b50_Self_10, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_773b50_Self_10, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_773b50_Self_10, field_8, 0x8);
struct Unk_773b50_S0 {
    u8 _0[0x1];
    u8 field_1;
    u8 _2[0x2];
};
PKMN_OFFSET_ASSERT(Unk_773b50_S0, field_1, 0x1);
struct Unk_773c90_Self_10;
struct Unk_773c90_Self {
    u64 _0[0x1];
    void* field_8;
    Unk_773c90_Self_10* field_10;
    u8 field_18;
    u8 field_19;
};
PKMN_OFFSET_ASSERT(Unk_773c90_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_773c90_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_773c90_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_773c90_Self, field_19, 0x19);
struct Unk_773c90_Self_10 {
    u32 field_0;
    u8 field_4;
    u8 _5[0x1];
    u16 field_6;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_773c90_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_773c90_Self_10, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_773c90_Self_10, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_773c90_Self_10, field_8, 0x8);
struct Unk_773c90_S0 {
    u8 _0[0x1];
    u8 field_1;
    u8 _2[0x2];
};
PKMN_OFFSET_ASSERT(Unk_773c90_S0, field_1, 0x1);
struct Unk_773dd0_Self_10;
struct Unk_773dd0_Self {
    u64 _0[0x1];
    void* field_8;
    Unk_773dd0_Self_10* field_10;
    u8 field_18;
    u8 field_19;
};
PKMN_OFFSET_ASSERT(Unk_773dd0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_773dd0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_773dd0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_773dd0_Self, field_19, 0x19);
struct Unk_773dd0_Self_10 {
    u32 field_0;
    u8 field_4;
    u8 _5[0x1];
    u16 field_6;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_773dd0_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_773dd0_Self_10, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_773dd0_Self_10, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_773dd0_Self_10, field_8, 0x8);
struct Unk_773dd0_S0 {
    u8 _0[0x1];
    u8 field_1;
    u8 _2[0x2];
};
PKMN_OFFSET_ASSERT(Unk_773dd0_S0, field_1, 0x1);
struct Unk_7763f0_Self_10;
struct Unk_7763f0_Self {
    u64 _0[0x1];
    void* field_8;
    Unk_7763f0_Self_10* field_10;
    u8 field_18;
    u8 field_19;
};
PKMN_OFFSET_ASSERT(Unk_7763f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7763f0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7763f0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_7763f0_Self, field_19, 0x19);
struct Unk_7763f0_Self_10 {
    u32 field_0;
    u8 field_4;
    u8 _5[0x1];
    u16 field_6;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_7763f0_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7763f0_Self_10, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_7763f0_Self_10, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_7763f0_Self_10, field_8, 0x8);
struct Unk_2779fd8_Data {
    u8 _0[0x2d];
    u8 field_2d;
};
PKMN_OFFSET_ASSERT(Unk_2779fd8_Data, field_2d, 0x2d);
struct Unk_7763f0_S0 {
    u8 _0[0x3];
    u8 field_3;
};
PKMN_OFFSET_ASSERT(Unk_7763f0_S0, field_3, 0x3);
struct Unk_776530_Self_10;
struct Unk_776530_Self {
    u64 _0[0x1];
    void* field_8;
    Unk_776530_Self_10* field_10;
    u8 field_18;
    u8 field_19;
};
PKMN_OFFSET_ASSERT(Unk_776530_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_776530_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_776530_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_776530_Self, field_19, 0x19);
struct Unk_776530_Self_10 {
    u32 field_0;
    u8 field_4;
    u8 _5[0x1];
    u16 field_6;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_776530_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_776530_Self_10, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_776530_Self_10, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_776530_Self_10, field_8, 0x8);
struct Unk_776530_S0 {
    u8 _0[0x3];
    u8 field_3;
};
PKMN_OFFSET_ASSERT(Unk_776530_S0, field_3, 0x3);
struct Unk_778ac0_Self_10;
struct Unk_778ac0_Self {
    u64 _0[0x1];
    void* field_8;
    Unk_778ac0_Self_10* field_10;
    u8 field_18;
    u8 field_19;
};
PKMN_OFFSET_ASSERT(Unk_778ac0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_778ac0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_778ac0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_778ac0_Self, field_19, 0x19);
struct Unk_778ac0_Self_10 {
    u32 field_0;
    u8 field_4;
    u8 _5[0x1];
    u16 field_6;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_778ac0_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_778ac0_Self_10, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_778ac0_Self_10, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_778ac0_Self_10, field_8, 0x8);
struct Unk_778ac0_S0 {
    u8 field_0;
    u8 _1[0x3];
};
PKMN_OFFSET_ASSERT(Unk_778ac0_S0, field_0, 0x0);
struct Unk_77a480_Self_10;
struct Unk_77a480_Self {
    u64 _0[0x1];
    void* field_8;
    Unk_77a480_Self_10* field_10;
    u8 field_18;
    u8 field_19;
};
PKMN_OFFSET_ASSERT(Unk_77a480_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_77a480_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_77a480_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_77a480_Self, field_19, 0x19);
struct Unk_77a480_Self_10 {
    u32 field_0;
    u8 field_4;
    u8 _5[0x1];
    u16 field_6;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_77a480_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_77a480_Self_10, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_77a480_Self_10, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_77a480_Self_10, field_8, 0x8);
struct Unk_277a088_Data {
    u32 _0[0xd];
    union {
        u32 field_34;
        struct {
            u32 : 5, field_34_5 : 5, : 22;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_277a088_Data, field_34, 0x34);
struct Unk_77a480_S0 {
    u8 _0[0x1];
    u8 field_1;
    u8 _2[0x2];
};
PKMN_OFFSET_ASSERT(Unk_77a480_S0, field_1, 0x1);
void Unk_770b80(void*, u32, u32);
u16 Unk_770a50(const void*, u32);
void Unk_770af0(void*, u32, u32);
extern u8 Unk_1f0c2e0 __attribute__((visibility("hidden")));
extern u16 Unk_2779ee8;
extern Unk_2779f38_Data Unk_2779f38;
extern Unk_2779fd8_Data Unk_2779fd8;
extern u16 Unk_277a038;
extern Unk_277a088_Data Unk_277a088;

// 0x710076e820
u32 Unk_76e820(u64 a0, u32 a1) {
    return reinterpret_cast<u32*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) +
                                  0xc)[std::min<u16>(0x64, static_cast<u16>(a1))];
}

// 0x7100770a30
void Unk_770a30(void* a0, u64 a1) {
    Unk_770a30_Self* self = static_cast<Unk_770a30_Self*>(a0);
    self->field_0 = a1;
    self->field_10 = a1;
    self->field_8 = 0x82a2b175229d6a5b;
}

// 0x7100771ff0
u16 Unk_771ff0(void* a0) {
    Unk_771ff0_Self* self = static_cast<Unk_771ff0_Self*>(a0);
    if (self->field_18 != 0) {
        Unk_771ff0_Self_10* p0 = self->field_10;
        Unk_770b80(p0->field_8, 0x140, p0->field_0);
        void* p1 = self->field_8;
        if (p1 != nullptr) {
            Unk_770b80(p1, 0x10, self->field_10->field_0);
        }
        Unk_771ff0_Self_10* p2 = self->field_10;
        self->field_18 = 0;
        u16 v0 = p2->field_6;
        if (v0 != Unk_770a50(reinterpret_cast<const void*>(p2->field_8), 0x140)) {
            Unk_771ff0_Self_10* p3 = self->field_10;
            *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p3) + 0x4) |= 4;
        }
    }
    Unk_771ff0_Self_10* p4 = self->field_10;
    u16* p5;
    if (!(p4->field_4 & 4)) {
        p5 = reinterpret_cast<u16*>(
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x50>*>(p4) +
                                  reinterpret_cast<Unk_771ff0_S0*>(
                                      &Unk_1f0c2e0)[static_cast<u64>(p4->field_0) >> 0xd & 0x1f]
                                      .field_0) +
            0x8);
    } else {
        p5 = &Unk_2779ee8;
    }
    u16 v1 = *p5;
    if (self->field_18 != 0) {
        return v1;
    }
    if (self->field_19 == 0) {
        if (p4 != nullptr) {
            self->field_10->field_6 = Unk_770a50(reinterpret_cast<const void*>(p4->field_8), 0x140);
            Unk_771ff0_Self_10* p6 = self->field_10;
            Unk_770af0(p6->field_8, 0x140, p6->field_0);
        }
        void* p7 = self->field_8;
        if (p7 != nullptr) {
            Unk_771ff0_Self_10* p8 = self->field_10;
            if (p8 != nullptr) {
                Unk_770af0(p7, 0x10, p8->field_0);
            }
        }
        self->field_18 = 1;
        return v1;
    }
    return v1;
}

// 0x7100773790
u32 Unk_773790(void* a0) {
    Unk_773790_Self* self = static_cast<Unk_773790_Self*>(a0);
    if (self->field_18 != 0) {
        Unk_773790_Self_10* p0 = self->field_10;
        Unk_770b80(p0->field_8, 0x140, p0->field_0);
        void* p1 = self->field_8;
        if (p1 != nullptr) {
            Unk_770b80(p1, 0x10, self->field_10->field_0);
        }
        Unk_773790_Self_10* p2 = self->field_10;
        self->field_18 = 0;
        u16 v0 = p2->field_6;
        if (v0 != Unk_770a50(reinterpret_cast<const void*>(p2->field_8), 0x140)) {
            Unk_773790_Self_10* p3 = self->field_10;
            *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p3) + 0x4) |= 4;
        }
    }
    Unk_773790_Self_10* p4 = self->field_10;
    Unk_2779f38_Data* p5;
    if (!(p4->field_4 & 4)) {
        p5 = reinterpret_cast<Unk_2779f38_Data*>(
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x50>*>(p4) +
                                  reinterpret_cast<Unk_773790_S0*>(
                                      &Unk_1f0c2e0)[static_cast<u64>(p4->field_0) >> 0xd & 0x1f]
                                      .field_1) +
            0x8);
    } else {
        p5 = &Unk_2779f38;
    }
    u32 v1 = p5->field_34 & 0x1f;
    if (self->field_18 != 0) {
        return v1;
    }
    if (self->field_19 == 0) {
        if (p4 != nullptr) {
            self->field_10->field_6 = Unk_770a50(reinterpret_cast<const void*>(p4->field_8), 0x140);
            Unk_773790_Self_10* p6 = self->field_10;
            Unk_770af0(p6->field_8, 0x140, p6->field_0);
        }
        void* p7 = self->field_8;
        if (p7 != nullptr) {
            Unk_773790_Self_10* p8 = self->field_10;
            if (p8 != nullptr) {
                Unk_770af0(p7, 0x10, p8->field_0);
            }
        }
        self->field_18 = 1;
        return v1;
    }
    return v1;
}

// 0x71007738d0
u32 Unk_7738d0(void* a0) {
    Unk_7738d0_Self* self = static_cast<Unk_7738d0_Self*>(a0);
    if (self->field_18 != 0) {
        Unk_7738d0_Self_10* p0 = self->field_10;
        Unk_770b80(p0->field_8, 0x140, p0->field_0);
        void* p1 = self->field_8;
        if (p1 != nullptr) {
            Unk_770b80(p1, 0x10, self->field_10->field_0);
        }
        Unk_7738d0_Self_10* p2 = self->field_10;
        self->field_18 = 0;
        u16 v0 = p2->field_6;
        if (v0 != Unk_770a50(reinterpret_cast<const void*>(p2->field_8), 0x140)) {
            Unk_7738d0_Self_10* p3 = self->field_10;
            *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p3) + 0x4) |= 4;
        }
    }
    Unk_7738d0_Self_10* p4 = self->field_10;
    Unk_2779f38_Data* p5;
    if (!(p4->field_4 & 4)) {
        p5 = reinterpret_cast<Unk_2779f38_Data*>(
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x50>*>(p4) +
                                  reinterpret_cast<Unk_7738d0_S0*>(
                                      &Unk_1f0c2e0)[static_cast<u64>(p4->field_0) >> 0xd & 0x1f]
                                      .field_1) +
            0x8);
    } else {
        p5 = &Unk_2779f38;
    }
    u32 v1 = p5->field_34 >> 5 & 0x1f;
    if (self->field_18 != 0) {
        return v1;
    }
    if (self->field_19 == 0) {
        if (p4 != nullptr) {
            self->field_10->field_6 = Unk_770a50(reinterpret_cast<const void*>(p4->field_8), 0x140);
            Unk_7738d0_Self_10* p6 = self->field_10;
            Unk_770af0(p6->field_8, 0x140, p6->field_0);
        }
        void* p7 = self->field_8;
        if (p7 != nullptr) {
            Unk_7738d0_Self_10* p8 = self->field_10;
            if (p8 != nullptr) {
                Unk_770af0(p7, 0x10, p8->field_0);
            }
        }
        self->field_18 = 1;
        return v1;
    }
    return v1;
}

// 0x7100773a10
u32 Unk_773a10(void* a0) {
    Unk_773a10_Self* self = static_cast<Unk_773a10_Self*>(a0);
    if (self->field_18 != 0) {
        Unk_773a10_Self_10* p0 = self->field_10;
        Unk_770b80(p0->field_8, 0x140, p0->field_0);
        void* p1 = self->field_8;
        if (p1 != nullptr) {
            Unk_770b80(p1, 0x10, self->field_10->field_0);
        }
        Unk_773a10_Self_10* p2 = self->field_10;
        self->field_18 = 0;
        u16 v0 = p2->field_6;
        if (v0 != Unk_770a50(reinterpret_cast<const void*>(p2->field_8), 0x140)) {
            Unk_773a10_Self_10* p3 = self->field_10;
            *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p3) + 0x4) |= 4;
        }
    }
    Unk_773a10_Self_10* p4 = self->field_10;
    Unk_2779f38_Data* p5;
    if (!(p4->field_4 & 4)) {
        p5 = reinterpret_cast<Unk_2779f38_Data*>(
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x50>*>(p4) +
                                  reinterpret_cast<Unk_773a10_S0*>(
                                      &Unk_1f0c2e0)[static_cast<u64>(p4->field_0) >> 0xd & 0x1f]
                                      .field_1) +
            0x8);
    } else {
        p5 = &Unk_2779f38;
    }
    u32 v1 = p5->field_34 >> 0xa & 0x1f;
    if (self->field_18 != 0) {
        return v1;
    }
    if (self->field_19 == 0) {
        if (p4 != nullptr) {
            self->field_10->field_6 = Unk_770a50(reinterpret_cast<const void*>(p4->field_8), 0x140);
            Unk_773a10_Self_10* p6 = self->field_10;
            Unk_770af0(p6->field_8, 0x140, p6->field_0);
        }
        void* p7 = self->field_8;
        if (p7 != nullptr) {
            Unk_773a10_Self_10* p8 = self->field_10;
            if (p8 != nullptr) {
                Unk_770af0(p7, 0x10, p8->field_0);
            }
        }
        self->field_18 = 1;
        return v1;
    }
    return v1;
}

// 0x7100773b50
u32 Unk_773b50(void* a0) {
    Unk_773b50_Self* self = static_cast<Unk_773b50_Self*>(a0);
    if (self->field_18 != 0) {
        Unk_773b50_Self_10* p0 = self->field_10;
        Unk_770b80(p0->field_8, 0x140, p0->field_0);
        void* p1 = self->field_8;
        if (p1 != nullptr) {
            Unk_770b80(p1, 0x10, self->field_10->field_0);
        }
        Unk_773b50_Self_10* p2 = self->field_10;
        self->field_18 = 0;
        u16 v0 = p2->field_6;
        if (v0 != Unk_770a50(reinterpret_cast<const void*>(p2->field_8), 0x140)) {
            Unk_773b50_Self_10* p3 = self->field_10;
            *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p3) + 0x4) |= 4;
        }
    }
    Unk_773b50_Self_10* p4 = self->field_10;
    Unk_2779f38_Data* p5;
    if (!(p4->field_4 & 4)) {
        p5 = reinterpret_cast<Unk_2779f38_Data*>(
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x50>*>(p4) +
                                  reinterpret_cast<Unk_773b50_S0*>(
                                      &Unk_1f0c2e0)[static_cast<u64>(p4->field_0) >> 0xd & 0x1f]
                                      .field_1) +
            0x8);
    } else {
        p5 = &Unk_2779f38;
    }
    u32 v1 = p5->field_34 >> 0x14 & 0x1f;
    if (self->field_18 != 0) {
        return v1;
    }
    if (self->field_19 == 0) {
        if (p4 != nullptr) {
            self->field_10->field_6 = Unk_770a50(reinterpret_cast<const void*>(p4->field_8), 0x140);
            Unk_773b50_Self_10* p6 = self->field_10;
            Unk_770af0(p6->field_8, 0x140, p6->field_0);
        }
        void* p7 = self->field_8;
        if (p7 != nullptr) {
            Unk_773b50_Self_10* p8 = self->field_10;
            if (p8 != nullptr) {
                Unk_770af0(p7, 0x10, p8->field_0);
            }
        }
        self->field_18 = 1;
        return v1;
    }
    return v1;
}

// 0x7100773c90
u32 Unk_773c90(void* a0) {
    Unk_773c90_Self* self = static_cast<Unk_773c90_Self*>(a0);
    if (self->field_18 != 0) {
        Unk_773c90_Self_10* p0 = self->field_10;
        Unk_770b80(p0->field_8, 0x140, p0->field_0);
        void* p1 = self->field_8;
        if (p1 != nullptr) {
            Unk_770b80(p1, 0x10, self->field_10->field_0);
        }
        Unk_773c90_Self_10* p2 = self->field_10;
        self->field_18 = 0;
        u16 v0 = p2->field_6;
        if (v0 != Unk_770a50(reinterpret_cast<const void*>(p2->field_8), 0x140)) {
            Unk_773c90_Self_10* p3 = self->field_10;
            *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p3) + 0x4) |= 4;
        }
    }
    Unk_773c90_Self_10* p4 = self->field_10;
    Unk_2779f38_Data* p5;
    if (!(p4->field_4 & 4)) {
        p5 = reinterpret_cast<Unk_2779f38_Data*>(
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x50>*>(p4) +
                                  reinterpret_cast<Unk_773c90_S0*>(
                                      &Unk_1f0c2e0)[static_cast<u64>(p4->field_0) >> 0xd & 0x1f]
                                      .field_1) +
            0x8);
    } else {
        p5 = &Unk_2779f38;
    }
    u32 v1 = p5->field_34 >> 0x19 & 0x1f;
    if (self->field_18 != 0) {
        return v1;
    }
    if (self->field_19 == 0) {
        if (p4 != nullptr) {
            self->field_10->field_6 = Unk_770a50(reinterpret_cast<const void*>(p4->field_8), 0x140);
            Unk_773c90_Self_10* p6 = self->field_10;
            Unk_770af0(p6->field_8, 0x140, p6->field_0);
        }
        void* p7 = self->field_8;
        if (p7 != nullptr) {
            Unk_773c90_Self_10* p8 = self->field_10;
            if (p8 != nullptr) {
                Unk_770af0(p7, 0x10, p8->field_0);
            }
        }
        self->field_18 = 1;
        return v1;
    }
    return v1;
}

// 0x7100773dd0
u32 Unk_773dd0(void* a0) {
    Unk_773dd0_Self* self = static_cast<Unk_773dd0_Self*>(a0);
    if (self->field_18 != 0) {
        Unk_773dd0_Self_10* p0 = self->field_10;
        Unk_770b80(p0->field_8, 0x140, p0->field_0);
        void* p1 = self->field_8;
        if (p1 != nullptr) {
            Unk_770b80(p1, 0x10, self->field_10->field_0);
        }
        Unk_773dd0_Self_10* p2 = self->field_10;
        self->field_18 = 0;
        u16 v0 = p2->field_6;
        if (v0 != Unk_770a50(reinterpret_cast<const void*>(p2->field_8), 0x140)) {
            Unk_773dd0_Self_10* p3 = self->field_10;
            *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p3) + 0x4) |= 4;
        }
    }
    Unk_773dd0_Self_10* p4 = self->field_10;
    Unk_2779f38_Data* p5;
    if (!(p4->field_4 & 4)) {
        p5 = reinterpret_cast<Unk_2779f38_Data*>(
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x50>*>(p4) +
                                  reinterpret_cast<Unk_773dd0_S0*>(
                                      &Unk_1f0c2e0)[static_cast<u64>(p4->field_0) >> 0xd & 0x1f]
                                      .field_1) +
            0x8);
    } else {
        p5 = &Unk_2779f38;
    }
    u32 v1 = p5->field_34 >> 0xf & 0x1f;
    if (self->field_18 != 0) {
        return v1;
    }
    if (self->field_19 == 0) {
        if (p4 != nullptr) {
            self->field_10->field_6 = Unk_770a50(reinterpret_cast<const void*>(p4->field_8), 0x140);
            Unk_773dd0_Self_10* p6 = self->field_10;
            Unk_770af0(p6->field_8, 0x140, p6->field_0);
        }
        void* p7 = self->field_8;
        if (p7 != nullptr) {
            Unk_773dd0_Self_10* p8 = self->field_10;
            if (p8 != nullptr) {
                Unk_770af0(p7, 0x10, p8->field_0);
            }
        }
        self->field_18 = 1;
        return v1;
    }
    return v1;
}

// 0x71007763f0
u32 Unk_7763f0(void* a0) {
    Unk_7763f0_Self* self = static_cast<Unk_7763f0_Self*>(a0);
    if (self->field_18 != 0) {
        Unk_7763f0_Self_10* p0 = self->field_10;
        Unk_770b80(p0->field_8, 0x140, p0->field_0);
        void* p1 = self->field_8;
        if (p1 != nullptr) {
            Unk_770b80(p1, 0x10, self->field_10->field_0);
        }
        Unk_7763f0_Self_10* p2 = self->field_10;
        self->field_18 = 0;
        u16 v0 = p2->field_6;
        if (v0 != Unk_770a50(reinterpret_cast<const void*>(p2->field_8), 0x140)) {
            Unk_7763f0_Self_10* p3 = self->field_10;
            *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p3) + 0x4) |= 4;
        }
    }
    Unk_7763f0_Self_10* p4 = self->field_10;
    Unk_2779fd8_Data* p5;
    if (!(p4->field_4 & 4)) {
        p5 = reinterpret_cast<Unk_2779fd8_Data*>(
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x50>*>(p4) +
                                  reinterpret_cast<Unk_7763f0_S0*>(
                                      &Unk_1f0c2e0)[static_cast<u64>(p4->field_0) >> 0xd & 0x1f]
                                      .field_3) +
            0x8);
    } else {
        p5 = &Unk_2779fd8;
    }
    s32 v1 = p5->field_2d & 0x7f;
    if (self->field_18 != 0) {
        return v1;
    }
    if (self->field_19 == 0) {
        if (p4 != nullptr) {
            self->field_10->field_6 = Unk_770a50(reinterpret_cast<const void*>(p4->field_8), 0x140);
            Unk_7763f0_Self_10* p6 = self->field_10;
            Unk_770af0(p6->field_8, 0x140, p6->field_0);
        }
        void* p7 = self->field_8;
        if (p7 != nullptr) {
            Unk_7763f0_Self_10* p8 = self->field_10;
            if (p8 != nullptr) {
                Unk_770af0(p7, 0x10, p8->field_0);
            }
        }
        self->field_18 = 1;
        return v1;
    }
    return v1;
}

// 0x7100776530
u32 Unk_776530(void* a0) {
    Unk_776530_Self* self = static_cast<Unk_776530_Self*>(a0);
    if (self->field_18 != 0) {
        Unk_776530_Self_10* p0 = self->field_10;
        Unk_770b80(p0->field_8, 0x140, p0->field_0);
        void* p1 = self->field_8;
        if (p1 != nullptr) {
            Unk_770b80(p1, 0x10, self->field_10->field_0);
        }
        Unk_776530_Self_10* p2 = self->field_10;
        self->field_18 = 0;
        u16 v0 = p2->field_6;
        if (v0 != Unk_770a50(reinterpret_cast<const void*>(p2->field_8), 0x140)) {
            Unk_776530_Self_10* p3 = self->field_10;
            *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p3) + 0x4) |= 4;
        }
    }
    Unk_776530_Self_10* p4 = self->field_10;
    Unk_2779fd8_Data* p5;
    if (!(p4->field_4 & 4)) {
        p5 = reinterpret_cast<Unk_2779fd8_Data*>(
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x50>*>(p4) +
                                  reinterpret_cast<Unk_776530_S0*>(
                                      &Unk_1f0c2e0)[static_cast<u64>(p4->field_0) >> 0xd & 0x1f]
                                      .field_3) +
            0x8);
    } else {
        p5 = &Unk_2779fd8;
    }
    s32 v1 = p5->field_2d >> 7;
    if (self->field_18 != 0) {
        return v1;
    }
    if (self->field_19 == 0) {
        if (p4 != nullptr) {
            self->field_10->field_6 = Unk_770a50(reinterpret_cast<const void*>(p4->field_8), 0x140);
            Unk_776530_Self_10* p6 = self->field_10;
            Unk_770af0(p6->field_8, 0x140, p6->field_0);
        }
        void* p7 = self->field_8;
        if (p7 != nullptr) {
            Unk_776530_Self_10* p8 = self->field_10;
            if (p8 != nullptr) {
                Unk_770af0(p7, 0x10, p8->field_0);
            }
        }
        self->field_18 = 1;
        return v1;
    }
    return v1;
}

// 0x7100778ac0
void Unk_778ac0(void* a0, u16 a1) {
    Unk_778ac0_Self* self = static_cast<Unk_778ac0_Self*>(a0);
    if (self->field_18 != 0) {
        Unk_778ac0_Self_10* p0 = self->field_10;
        Unk_770b80(p0->field_8, 0x140, p0->field_0);
        void* p1 = self->field_8;
        if (p1 != nullptr) {
            Unk_770b80(p1, 0x10, self->field_10->field_0);
        }
        Unk_778ac0_Self_10* p2 = self->field_10;
        self->field_18 = 0;
        u16 v0 = p2->field_6;
        if (v0 != Unk_770a50(reinterpret_cast<const void*>(p2->field_8), 0x140)) {
            Unk_778ac0_Self_10* p3 = self->field_10;
            *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p3) + 0x4) |= 4;
        }
    }
    Unk_778ac0_Self_10* p4 = self->field_10;
    u16* p5;
    if (!(p4->field_4 & 4)) {
        p5 = reinterpret_cast<u16*>(
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x50>*>(p4) +
                                  reinterpret_cast<Unk_778ac0_S0*>(
                                      &Unk_1f0c2e0)[static_cast<u64>(p4->field_0) >> 0xd & 0x1f]
                                      .field_0) +
            0x8);
    } else {
        p5 = &Unk_277a038;
    }
    *p5 = a1;
    if (self->field_18 != 0) {
        return;
    }
    if (self->field_19 != 0) {
        return;
    }
    Unk_778ac0_Self_10* p6 = self->field_10;
    if (p6 != nullptr) {
        self->field_10->field_6 = Unk_770a50(reinterpret_cast<const void*>(p6->field_8), 0x140);
        Unk_778ac0_Self_10* p7 = self->field_10;
        Unk_770af0(p7->field_8, 0x140, p7->field_0);
    }
    void* p8 = self->field_8;
    if (p8 != nullptr) {
        Unk_778ac0_Self_10* p9 = self->field_10;
        if (p9 != nullptr) {
            Unk_770af0(p8, 0x10, p9->field_0);
        }
    }
    self->field_18 = 1;
}

// 0x710077a480
void Unk_77a480(void* a0, u8 a1) {
    Unk_77a480_Self* self = static_cast<Unk_77a480_Self*>(a0);
    if (self->field_18 != 0) {
        Unk_77a480_Self_10* p0 = self->field_10;
        Unk_770b80(p0->field_8, 0x140, p0->field_0);
        void* p1 = self->field_8;
        if (p1 != nullptr) {
            Unk_770b80(p1, 0x10, self->field_10->field_0);
        }
        Unk_77a480_Self_10* p2 = self->field_10;
        self->field_18 = 0;
        u16 v0 = p2->field_6;
        if (v0 != Unk_770a50(reinterpret_cast<const void*>(p2->field_8), 0x140)) {
            Unk_77a480_Self_10* p3 = self->field_10;
            *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p3) + 0x4) |= 4;
        }
    }
    Unk_77a480_Self_10* p4 = self->field_10;
    Unk_277a088_Data* p5;
    if (!(p4->field_4 & 4)) {
        p5 = reinterpret_cast<Unk_277a088_Data*>(
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x50>*>(p4) +
                                  reinterpret_cast<Unk_77a480_S0*>(
                                      &Unk_1f0c2e0)[static_cast<u64>(p4->field_0) >> 0xd & 0x1f]
                                      .field_1) +
            0x8);
    } else {
        p5 = &Unk_277a088;
    }
    p5->field_34_5 = a1;
    if (self->field_18 != 0) {
        return;
    }
    if (self->field_19 != 0) {
        return;
    }
    Unk_77a480_Self_10* p6 = self->field_10;
    if (p6 != nullptr) {
        self->field_10->field_6 = Unk_770a50(reinterpret_cast<const void*>(p6->field_8), 0x140);
        Unk_77a480_Self_10* p7 = self->field_10;
        Unk_770af0(p7->field_8, 0x140, p7->field_0);
    }
    void* p8 = self->field_8;
    if (p8 != nullptr) {
        Unk_77a480_Self_10* p9 = self->field_10;
        if (p9 != nullptr) {
            Unk_770af0(p8, 0x10, p9->field_0);
        }
    }
    self->field_18 = 1;
}
