// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_6796d0_S0 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x30];
    u32 field_40;
    u32 field_44;
    u32 field_48;
    u8 _4c[0x4];
    u64 field_50;
    bool field_58;
    u8 _59[0x7];
    u64 field_60;
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_6796d0_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6796d0_S0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_6796d0_S0, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_6796d0_S0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6796d0_S0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_6796d0_S0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_6796d0_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_6796d0_S0, field_68, 0x68);
struct Unk_23a0cc8 {
    Unk_23a0cc8();
};
struct Unk_23a0ca0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    Unk_23a0ca0() {}
};
struct Unk_23a09f0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    Unk_23a09f0() {}
};
u32 Unk_304910(s32);
u32 Unk_3045b0(s32);
u64 Unk_3045e0(s32, u64);
u32 Unk_3048f0(s32);
u64 Unk_304840(u32);
u32 Unk_32eec0(u64);
u32 Unk_305450(void*, u32, u32, u32, u32);

// 0x71006796d0
Unk_6796d0_S0* Unk_6796d0(u64 a0, u32 a1, u32 a2, u32 a3, void* a4, void* a5) {
    u32* p4_ = static_cast<u32*>(a4);
    u64* p5_ = static_cast<u64*>(a5);
    u32 v0;
    u32 v1;
    u64 r0;
    u64 v2;
    u32 v3;
    bool v4;
    u64 r1;
    u32 r2;
    Unk_6796d0_S0* p0;
    Unk_23a0cc8* p1;
    u32 r3;
    u64 r4;
    *p5_ = 0;
    v0 = (a2 + a3 - 1) / a3 * a3;
    v1 = v0 + 0x78;
    *p4_ = v0;
    if (a1 != static_cast<u32>(-1)) {
        if (Unk_304910(a1) == 1) {
            if (!(Unk_3045b0(a1) & 8)) {
                r0 = Unk_3045e0(a1, static_cast<u64>(v1));
                v2 = r0;
                v3 = a1;
                v4 = false;
            } else {
                if (Unk_3048f0(a1) < v1) {
                    return nullptr;
                }
                r1 = Unk_304840(a1);
                v2 = r1;
                v3 = a1;
                v4 = false;
            }
        label0:;
            if (v2 != 0) {
                r2 = Unk_32eec0(a0);
                p0 = reinterpret_cast<Unk_6796d0_S0*>(
                    static_cast<u8*>(reinterpret_cast<void*>(v2)) + static_cast<u64>(*p4_));
                new (p0) Unk_23a0ca0;
                p1 = reinterpret_cast<Unk_23a0cc8*>(reinterpret_cast<u8*>(p0) + 0x10);
                p0->field_8 = 0;
                new (p1) Unk_23a0cc8();
                p0->field_40 = r2;
                p0->field_44 = a2;
                p0->field_48 = v3;
                p0->field_50 = v2;
                new (p0) Unk_23a09f0;
                p0->field_58 = v4;
                p0->field_60 = 0;
                p0->field_68 = 0;
                *p5_ = v2;
                return p0;
            }
        }
        return nullptr;
    }
    r3 = Unk_305450(nullptr, v1, v1, 9, a3);
    if (r3 == static_cast<u32>(-1)) {
        return nullptr;
    }
    r4 = Unk_304840(r3);
    v2 = r4;
    v3 = r3;
    v4 = true;
    goto label0;
}
