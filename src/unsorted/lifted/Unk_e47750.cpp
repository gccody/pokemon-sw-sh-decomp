// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <typename T>
inline void Unk_RetainFrom(T*& slot, T* const& other) {
    slot = other;
    if (other != nullptr)
        Unk_CountOf(other)->vf2();
}
template <typename T>
inline T* Unk_Copied(T* const& other) {
    T* ptr;
    Unk_RetainFrom(ptr, other);
    return ptr;
}
struct Unk_e47750_Self_0;
struct Unk_e47750_Self_8;
struct Unk_e47750_Self_10;
struct Unk_e47750_Self_18;
struct Unk_e47750_Self_28;
struct Unk_e47750_Self_30;
struct Unk_e47750_Self_38;
struct Unk_e47750_Self_140;
struct Unk_e47750_Self_160;
struct Unk_e47750_Self_170;
struct Unk_e47750_Self_190;
struct Unk_e47750_Self_1a0;
struct Unk_e47750_Self_1c0;
struct Unk_e47750_Self_1d0;
struct Unk_e47750_Self_1f0;
struct Unk_e47750_Self_c70;
struct Unk_e47750_Self {
    Unk_e47750_Self_0* field_0;
    Unk_e47750_Self_8* field_8;
    Unk_e47750_Self_10* field_10;
    Unk_e47750_Self_18* field_18;
    u64 field_20;
    Unk_e47750_Self_28* field_28;
    Unk_e47750_Self_30* field_30;
    Unk_e47750_Self_38* field_38;
    struct {
        u64 field_40;
        u8 field_48[0x18];
    };
    u8 field_60[0x60];
    struct {
        u64 field_c0;
        u8 field_c8[0x18];
    };
    u8 field_e0[0x60];
    Unk_e47750_Self_140* field_140;
    u64 field_148;
    const char* field_150;
    u64 field_158;
    Unk_e47750_Self_160* field_160;
    u32 field_168;
    u8 _16c[0x4];
    Unk_e47750_Self_170* field_170;
    u64 field_178;
    const char* field_180;
    u64 field_188;
    Unk_e47750_Self_190* field_190;
    u32 field_198;
    u8 _19c[0x4];
    Unk_e47750_Self_1a0* field_1a0;
    u64 field_1a8;
    const char* field_1b0;
    u64 field_1b8;
    Unk_e47750_Self_1c0* field_1c0;
    u32 field_1c8;
    u8 _1cc[0x4];
    Unk_e47750_Self_1d0* field_1d0;
    u64 field_1d8;
    const char* field_1e0;
    u64 field_1e8;
    Unk_e47750_Self_1f0* field_1f0;
    u32 field_1f8;
    u8 _1fc[0x4];
    u8 field_200[0xa58];
    u64 field_c58;
    u64 field_c60;
    u64 field_c68;
    Unk_e47750_Self_c70* field_c70;
};
PKMN_OFFSET_ASSERT(Unk_e47750_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e47750_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e47750_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e47750_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e47750_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e47750_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_e47750_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_e47750_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_e47750_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_e47750_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e47750_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_e47750_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_e47750_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_e47750_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_e47750_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_e47750_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_e47750_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_e47750_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_e47750_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_e47750_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_e47750_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_e47750_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_e47750_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_e47750_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_e47750_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_e47750_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_e47750_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_e47750_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_e47750_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_e47750_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_e47750_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_e47750_Self, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_e47750_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_e47750_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_e47750_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_e47750_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_e47750_Self, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_e47750_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_e47750_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_e47750_Self, field_c58, 0xc58);
PKMN_OFFSET_ASSERT(Unk_e47750_Self, field_c60, 0xc60);
PKMN_OFFSET_ASSERT(Unk_e47750_Self, field_c68, 0xc68);
PKMN_OFFSET_ASSERT(Unk_e47750_Self, field_c70, 0xc70);
struct Unk_e47750_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_e47750_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_e47750_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_e47750_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_e47750_Self_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_e47750_Self_30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_e47750_Self_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_e47750_Arg1 {
    Unk_e47750_Self_0* field_0;
    Unk_e47750_Self_8* field_8;
    Unk_e47750_Self_10* field_10;
    Unk_e47750_Self_18* field_18;
    u64 field_20;
    Unk_e47750_Self_28* field_28;
    Unk_e47750_Self_30* field_30;
    Unk_e47750_Self_38* field_38;
    struct {
        u8 field_40[0x10];
        u64 field_50;
        u8 _58[0x8];
    };
    u8 field_60[0x60];
    struct {
        u8 field_c0[0x10];
        u64 field_d0;
        u8 _d8[0x8];
    };
    u8 field_e0[0x60];
    Unk_e47750_Self_140* field_140;
    u64 field_148;
    const char* field_150;
    u64 field_158;
    Unk_e47750_Self_160* field_160;
    u32 field_168;
    u8 _16c[0x4];
    Unk_e47750_Self_170* field_170;
    u64 field_178;
    const char* field_180;
    u64 field_188;
    Unk_e47750_Self_190* field_190;
    u32 field_198;
    u8 _19c[0x4];
    Unk_e47750_Self_1a0* field_1a0;
    u64 field_1a8;
    const char* field_1b0;
    u64 field_1b8;
    Unk_e47750_Self_1c0* field_1c0;
    u32 field_1c8;
    u8 _1cc[0x4];
    Unk_e47750_Self_1d0* field_1d0;
    u64 field_1d8;
    const char* field_1e0;
    u64 field_1e8;
    Unk_e47750_Self_1f0* field_1f0;
    u32 field_1f8;
    u8 _1fc[0x4];
    u8 field_200[0xa58];
    u64 field_c58;
    u64 field_c60;
    u64 field_c68;
    Unk_e47750_Self_c70* field_c70;
};
PKMN_OFFSET_ASSERT(Unk_e47750_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e47750_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e47750_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e47750_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e47750_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e47750_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_e47750_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_e47750_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_e47750_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_e47750_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_e47750_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_e47750_Arg1, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_e47750_Arg1, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_e47750_Arg1, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_e47750_Arg1, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_e47750_Arg1, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_e47750_Arg1, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_e47750_Arg1, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_e47750_Arg1, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_e47750_Arg1, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_e47750_Arg1, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_e47750_Arg1, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_e47750_Arg1, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_e47750_Arg1, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_e47750_Arg1, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_e47750_Arg1, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_e47750_Arg1, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_e47750_Arg1, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_e47750_Arg1, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_e47750_Arg1, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_e47750_Arg1, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_e47750_Arg1, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_e47750_Arg1, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_e47750_Arg1, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_e47750_Arg1, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_e47750_Arg1, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_e47750_Arg1, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_e47750_Arg1, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_e47750_Arg1, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_e47750_Arg1, field_c58, 0xc58);
PKMN_OFFSET_ASSERT(Unk_e47750_Arg1, field_c60, 0xc60);
PKMN_OFFSET_ASSERT(Unk_e47750_Arg1, field_c68, 0xc68);
PKMN_OFFSET_ASSERT(Unk_e47750_Arg1, field_c70, 0xc70);
struct Unk_e47750_Self_160_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e47750_Self_140_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e47750_Self_190_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e47750_Self_170_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e47750_Self_1c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e47750_Self_1a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e47750_Self_1f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e47750_Self_1d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e47750_Self_c70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2();
};
struct Unk_e47750_Self_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e47750_Self_0, field_48, 0x48);
struct Unk_e47750_Self_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e47750_Self_8, field_48, 0x48);
struct Unk_e47750_Self_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e47750_Self_10, field_48, 0x48);
struct Unk_e47750_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e47750_Self_18, field_48, 0x48);
struct Unk_e47750_Self_28 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e47750_Self_28, field_48, 0x48);
struct Unk_e47750_Self_30 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e47750_Self_30, field_48, 0x48);
struct Unk_e47750_Self_38 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e47750_Self_38, field_48, 0x48);
struct Unk_e47750_Self_160 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e47750_Self_160, field_48, 0x48);
struct Unk_e47750_Self_140 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e47750_Self_140, field_48, 0x48);
struct Unk_e47750_Self_190 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e47750_Self_190, field_48, 0x48);
struct Unk_e47750_Self_170 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e47750_Self_170, field_48, 0x48);
struct Unk_e47750_Self_1c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e47750_Self_1c0, field_48, 0x48);
struct Unk_e47750_Self_1a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e47750_Self_1a0, field_48, 0x48);
struct Unk_e47750_Self_1f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e47750_Self_1f0, field_48, 0x48);
struct Unk_e47750_Self_1d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e47750_Self_1d0, field_48, 0x48);
struct Unk_e47750_Self_c70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e47750_Self_c70, field_48, 0x48);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x7100e47750
u64 Unk_e47750(void* a0, void* a1) {
    Unk_e47750_Self* self = static_cast<Unk_e47750_Self*>(a0);
    Unk_e47750_Arg1* p1_ = static_cast<Unk_e47750_Arg1*>(a1);
    Unk_e47750_Self_0* p0 = p1_->field_0;
    self->field_0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e47750_Self_0_48*>(&p0->field_48)->vf2();
    }
    Unk_e47750_Self_8* p1 = p1_->field_8;
    self->field_8 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_e47750_Self_8_48*>(&p1->field_48)->vf2();
    }
    Unk_e47750_Self_10* p2 = p1_->field_10;
    self->field_10 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_e47750_Self_10_48*>(&p2->field_48)->vf2();
    }
    Unk_e47750_Self_18* p3 = p1_->field_18;
    self->field_18 = p3;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_e47750_Self_18_48*>(&p3->field_48)->vf2();
    }
    self->field_20 = p1_->field_20;
    Unk_e47750_Self_28* p4 = p1_->field_28;
    self->field_28 = p4;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_e47750_Self_28_48*>(&p4->field_48)->vf2();
    }
    Unk_e47750_Self_30* p5 = p1_->field_30;
    self->field_30 = p5;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_e47750_Self_30_48*>(&p5->field_48)->vf2();
    }
    Unk_e47750_Self_38* p6 = p1_->field_38;
    self->field_38 = p6;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_e47750_Self_38_48*>(&p6->field_48)->vf2();
    }
    self->field_40 = 0;
    memset(self->field_48, 0, 0x18);
    u64 v0 = p1_->field_50;
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v0)(p1_->field_60, self->field_60);
        *reinterpret_cast<Unk_Block<0x20>*>(&self->field_40) =
            *reinterpret_cast<Unk_Block<0x20>*>(p1_->field_40);
    }
    self->field_c0 = 0;
    memset(self->field_c8, 0, 0x18);
    u64 v1 = p1_->field_d0;
    if (v1 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v1)(p1_->field_e0, self->field_e0);
        *reinterpret_cast<Unk_Block<0x20>*>(&self->field_c0) =
            *reinterpret_cast<Unk_Block<0x20>*>(p1_->field_c0);
    }
    self->field_150 = "";
    self->field_140 = nullptr;
    self->field_148 = 0xcbf29ce484222645;
    memset(&self->field_158, 0, 0x14);
    self->field_148 = p1_->field_148;
    self->field_150 = p1_->field_150;
    self->field_158 = p1_->field_158;
    Unk_e47750_Self_160* p7 = Unk_Copied(p1_->field_160);
    Unk_e47750_Self_160* p8 = self->field_160;
    self->field_160 = p7;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_e47750_Self_160_48*>(&p8->field_48)->vf3();
    }
    self->field_168 = p1_->field_168;
    if (p1_->field_158 != 0) {
        Unk_e47750_Self_140* p9 = p1_->field_140;
        if (p9 != nullptr) {
            reinterpret_cast<Unk_e47750_Self_140_48*>(&p9->field_48)->vf2();
        }
        Unk_e47750_Self_140* p10 = self->field_140;
        self->field_140 = p9;
        if (p10 != nullptr) {
            reinterpret_cast<Unk_e47750_Self_140_48*>(&p10->field_48)->vf3();
        }
    } else {
        self->field_140 = p1_->field_140;
    }
    self->field_170 = nullptr;
    self->field_178 = 0xcbf29ce484222645;
    memset(&self->field_188, 0, 0x14);
    self->field_180 = "";
    self->field_178 = p1_->field_178;
    self->field_180 = p1_->field_180;
    self->field_188 = p1_->field_188;
    Unk_e47750_Self_190* p11 = Unk_Copied(p1_->field_190);
    Unk_e47750_Self_190* p12 = self->field_190;
    self->field_190 = p11;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_e47750_Self_190_48*>(&p12->field_48)->vf3();
    }
    self->field_198 = p1_->field_198;
    if (p1_->field_188 != 0) {
        Unk_e47750_Self_170* p13 = p1_->field_170;
        if (p13 != nullptr) {
            reinterpret_cast<Unk_e47750_Self_170_48*>(&p13->field_48)->vf2();
        }
        Unk_e47750_Self_170* p14 = self->field_170;
        self->field_170 = p13;
        if (p14 != nullptr) {
            reinterpret_cast<Unk_e47750_Self_170_48*>(&p14->field_48)->vf3();
        }
    } else {
        self->field_170 = p1_->field_170;
    }
    self->field_1a0 = nullptr;
    self->field_1a8 = 0xcbf29ce484222645;
    memset(&self->field_1b8, 0, 0x14);
    self->field_1b0 = "";
    self->field_1a8 = p1_->field_1a8;
    self->field_1b0 = p1_->field_1b0;
    self->field_1b8 = p1_->field_1b8;
    Unk_e47750_Self_1c0* p15 = Unk_Copied(p1_->field_1c0);
    Unk_e47750_Self_1c0* p16 = self->field_1c0;
    self->field_1c0 = p15;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_e47750_Self_1c0_48*>(&p16->field_48)->vf3();
    }
    self->field_1c8 = p1_->field_1c8;
    if (p1_->field_1b8 != 0) {
        Unk_e47750_Self_1a0* p17 = p1_->field_1a0;
        if (p17 != nullptr) {
            reinterpret_cast<Unk_e47750_Self_1a0_48*>(&p17->field_48)->vf2();
        }
        Unk_e47750_Self_1a0* p18 = self->field_1a0;
        self->field_1a0 = p17;
        if (p18 != nullptr) {
            reinterpret_cast<Unk_e47750_Self_1a0_48*>(&p18->field_48)->vf3();
        }
    } else {
        self->field_1a0 = p1_->field_1a0;
    }
    self->field_1d8 = 0xcbf29ce484222645;
    self->field_1d0 = nullptr;
    memset(&self->field_1e8, 0, 0x14);
    self->field_1e0 = "";
    self->field_1d8 = p1_->field_1d8;
    self->field_1e0 = p1_->field_1e0;
    self->field_1e8 = p1_->field_1e8;
    Unk_e47750_Self_1f0* p19 = Unk_Copied(p1_->field_1f0);
    Unk_e47750_Self_1f0* p20 = self->field_1f0;
    self->field_1f0 = p19;
    if (p20 != nullptr) {
        reinterpret_cast<Unk_e47750_Self_1f0_48*>(&p20->field_48)->vf3();
    }
    self->field_1f8 = p1_->field_1f8;
    if (p1_->field_1e8 != 0) {
        Unk_e47750_Self_1d0* p21 = p1_->field_1d0;
        if (p21 != nullptr) {
            reinterpret_cast<Unk_e47750_Self_1d0_48*>(&p21->field_48)->vf2();
        }
        Unk_e47750_Self_1d0* p22 = self->field_1d0;
        self->field_1d0 = p21;
        if (p22 != nullptr) {
            reinterpret_cast<Unk_e47750_Self_1d0_48*>(&p22->field_48)->vf3();
        }
    } else {
        self->field_1d0 = p1_->field_1d0;
    }
    memcpy(self->field_200, reinterpret_cast<const void*>(p1_->field_200), 0xa54);
    self->field_c58 = p1_->field_c58;
    self->field_c60 = p1_->field_c60;
    self->field_c68 = p1_->field_c68;
    Unk_e47750_Self_c70* p23 = p1_->field_c70;
    self->field_c70 = p23;
    if (p23 == nullptr) {
        return 0;
    }
    return reinterpret_cast<Unk_e47750_Self_c70_48*>(&p23->field_48)->vf2();
}
