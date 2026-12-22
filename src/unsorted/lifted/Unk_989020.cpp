// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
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
struct Unk_989020_Self_3b0_3f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_989020_Self_3b0_3f8;
struct Unk_989020_Self_3b0 {
    u64 _0[0x7f];
    Unk_989020_Self_3b0_3f8* field_3f8;
};
PKMN_OFFSET_ASSERT(Unk_989020_Self_3b0, field_3f8, 0x3f8);
struct Unk_989020_Self {
    u64 _0[0x76];
    Unk_989020_Self_3b0* field_3b0;
    u8 _3b8[0x208];
    void* field_5c0;
};
PKMN_OFFSET_ASSERT(Unk_989020_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_989020_Self, field_5c0, 0x5c0);
struct Unk_989020_Self_3b0_3f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_989020_Self_3b0_3f8, field_48, 0x48);
struct Unk_23c44f8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 _8[0x40];
};
struct Unk_23c44f8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c44f8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c44f8 : Unk_23c44f8_0, Unk_23c44f8_48, Unk_23c44f8_50 {
    void vf0();
    Unk_23c44f8();
    u8 _58[0x28];
};
struct Unk_23c3170 : Unk_23c44f8 {
    void vf0();
    Unk_23c3170(u64, u64, void*, void*, void*, f32, f32, f32, f32, u32, u32);
    struct {
        u8 field_80[0x10];
        u64 field_90;
        u64 field_98;
    };
    u8 field_a0[0x60];
    struct {
        u8 field_100[0x20];
    };
    u8 field_120[0x60];
    struct {
        u8 field_180[0x20];
    };
    u8 field_1a0[0x60];
    f32 field_200;
    f32 field_204;
    f32 field_208;
    f32 field_20c;
    u32 field_210;
    u32 field_214;
    u32 field_218;
};
PKMN_OFFSET_ASSERT(Unk_23c3170, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c3170, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23c3170, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23c3170, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23c3170, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23c3170, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23c3170, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_23c3170, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_23c3170, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_23c3170, field_204, 0x204);
PKMN_OFFSET_ASSERT(Unk_23c3170, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_23c3170, field_20c, 0x20c);
PKMN_OFFSET_ASSERT(Unk_23c3170, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_23c3170, field_214, 0x214);
PKMN_OFFSET_ASSERT(Unk_23c3170, field_218, 0x218);
struct Unk_98fb80_Arg3 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_98fb80_Arg3, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_98fb80_Arg3, field_20, 0x20);
struct Unk_98fb80_Arg4 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_98fb80_Arg4, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_98fb80_Arg4, field_20, 0x20);
struct Unk_98fb80_Arg5 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_98fb80_Arg5, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_98fb80_Arg5, field_20, 0x20);
void Unk_ed2fe0(u64, u64);
void Unk_619490(void*, u32);

// 0x7100989020
void Unk_989020(void* a0) {
    Unk_989020_Self* self = static_cast<Unk_989020_Self*>(a0);
    Unk_989020_Self_3b0_3f8* p0 = Unk_Copied(self->field_3b0->field_3f8);
    Unk_ed2fe0(reinterpret_cast<u64>(p0), reinterpret_cast<u64>(self->field_5c0));
    if (p0 != nullptr) {
        reinterpret_cast<Unk_989020_Self_3b0_3f8_48*>(&p0->field_48)->vf3();
    }
    Unk_619490(*&self->field_5c0, 1);
}

// 0x710098fb80
Unk_23c3170::Unk_23c3170(u64,
                         u64,
                         void* a2,
                         void* a3,
                         void* a4,
                         f32 a5,
                         f32 a6,
                         f32 a7,
                         f32 a8,
                         u32 a9,
                         u32 a10)
    : Unk_23c44f8() {
    Unk_98fb80_Arg3* p3_ = static_cast<Unk_98fb80_Arg3*>(a2);
    Unk_98fb80_Arg4* p4_ = static_cast<Unk_98fb80_Arg4*>(a3);
    Unk_98fb80_Arg5* p5_ = static_cast<Unk_98fb80_Arg5*>(a4);
    memset(field_80, 0, 0x10);
    field_90 = 0;
    field_98 = 0;
    u64 v0 = p3_->field_10;
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v0)(p3_->field_20, field_a0);
        *reinterpret_cast<Unk_Block<0x20>*>(field_80) = *reinterpret_cast<Unk_Block<0x20>*>(p3_);
    }
    memset(field_100, 0, 0x20);
    u64 v1 = p4_->field_10;
    if (v1 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v1)(p4_->field_20, field_120);
        *reinterpret_cast<Unk_Block<0x20>*>(field_100) = *reinterpret_cast<Unk_Block<0x20>*>(p4_);
    }
    memset(field_180, 0, 0x20);
    u64 v2 = p5_->field_10;
    if (v2 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v2)(p5_->field_20, field_1a0);
        *reinterpret_cast<Unk_Block<0x20>*>(field_180) = *reinterpret_cast<Unk_Block<0x20>*>(p5_);
    }
    field_200 = a5;
    field_204 = a6;
    field_208 = a7 * 3.6e+02f;
    field_20c = a8 * 3.6e+02f;
    field_214 = a9;
    field_218 = a10;
    field_210 = 0;
}
