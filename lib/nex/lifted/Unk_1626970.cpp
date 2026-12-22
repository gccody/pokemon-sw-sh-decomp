// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N> struct Unk_Block { u32 words[N / 4]; };
struct Unk_1626970_Self_1b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_1626970_Self {
    u64 _0[0x34];
    struct {
        u8 field_1a0[0x18];
    };
    u64 field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_1626970_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_1626970_Self, field_1b8, 0x1b8);
struct Unk_1626970_S0 {
    u64 _0[0x3];
};
struct Unk_162e0b0_Self {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x4];
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_162e0b0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_162e0b0_Self, field_1c, 0x1c);
u8 Unk_15baeb0(u32);
void* operator new[](u64);
void* Unk_15b9340(u64);
extern u64 Unk_244fbf0;

// 0x7101626970
Unk_1626970_S0 Unk_1626970(void* a0) {
    Unk_1626970_Self* self = static_cast<Unk_1626970_Self*>(a0);
    Unk_1626970_S0 result;
    reinterpret_cast<Unk_1626970_Self_1b8*>(&self->field_1b8)->vf2();
    *reinterpret_cast<Unk_Block<0x18>*>(&result) = *reinterpret_cast<Unk_Block<0x18>*>(self->field_1a0);
    reinterpret_cast<Unk_1626970_Self_1b8*>(&self->field_1b8)->vf4();
    return result;
}

// 0x7101628980
bool Unk_1628980(void*, void* a1, u64 a2) {
    u8* p1_ = static_cast<u8*>(a1);
    if (a2 == 0) {
        return false;
    }
    u8* p0 = p1_;
    u64 v0 = a2;
    do {
        u8 r0 = Unk_15baeb0(0xff);
        u64 v1 = v0 - 1;
        u8* p1 = p0 + 1;
        *p0 = r0;
        p0 = p1;
        v0 = v1;
    } while (v0 != 0);
    return false;
}

// 0x710162c0a0
u32 Unk_162c0a0(u32 a0) {
    return __builtin_bswap16(static_cast<u16>(a0));
}

// 0x710162e0b0
void Unk_162e0b0(void* a0) {
    Unk_162e0b0_Self* self = static_cast<Unk_162e0b0_Self*>(a0);
    if (Unk_244fbf0 == 0xffffffff) {
        operator new[](0x3fffffffc);
    }
    void* r0 = Unk_15b9340(Unk_244fbf0 << 2);
    self->field_10 = r0;
    u64 v0 = Unk_244fbf0;
    if (v0 == 0) {
        return;
    }
    u64 v1 = 0;
    u32 v2 = 1;
    do {
        static_cast<u32*>(r0)[v1] = self->field_1c;
        v1 = v2;
        v2 = v2 + 1;
    } while (v0 > v1);
}
