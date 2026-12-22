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
u8 Unk_15baeb0(u32);
void* operator new[](u64);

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
