// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_ff5970_Self_58;
struct Unk_ff5970_Self_80;
struct Unk_ff5970_Self_88;
struct Unk_ff5970_Self_90;
struct Unk_ff5970_Self_98;
struct Unk_13a10f0;
struct Unk_ff5970_Self_2d8;
struct Unk_ff5970_Self_2f0;
struct Unk_13a10f0 {
    ~Unk_13a10f0();
};
struct Unk_ff5970_Self_2d8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_ff5970_Self_2f0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff5970_Self_2f0, field_48, 0x48);
struct Unk_ff5970_Self_98 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff5970_Self_98, field_48, 0x48);
struct Unk_ff5970_Self_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff5970_Self_90, field_48, 0x48);
struct Unk_ff5970_Self_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff5970_Self_88, field_48, 0x48);
struct Unk_ff5970_Self_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff5970_Self_80, field_48, 0x48);
struct Unk_ff5970_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff5970_Self_58, field_48, 0x48);
struct Unk_ff5c40_Self_0 {
    u8 _0[0x248];
    u8 field_248;
    u8 _249[0x3];
    u32 field_24c;
};
PKMN_OFFSET_ASSERT(Unk_ff5c40_Self_0, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_ff5c40_Self_0, field_24c, 0x24c);

// 0x7100ff5c40
void Unk_ff5c40(void* a0, void* a1) {
    Unk_ff5c40_Self_0** self = static_cast<Unk_ff5c40_Self_0**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32 v0 = *p1_;
    Unk_ff5c40_Self_0* p0 = *self;
    u32 v1;
    if (v0 == 0) {
        v1 = 4;
    } else {
        if (v0 != 1) {
            return;
        }
        v1 = 0x12;
    }
    p0->field_24c = v1;
    p0->field_248 = 1;
}
