// Scope: common
#include <types.h>
template <u32 Shift, u32 Mask>
inline u8 Unk_Flag(u32 word) {
    return word >> Shift & Mask;
}
struct Unk_139b330_Result2;
struct Unk_139b330_Result;
struct Unk_139b330_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_139b330_Result2* vf2();
    virtual Unk_139b330_Result* vf3();
};
struct Unk_139b330_Result1;
struct Unk_139b330_Result {
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2(void*, u32, u64);
    virtual void vf3();
    virtual void vf4();
    virtual Unk_139b330_Result1* vf5();
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_139b330_Result, field_8, 0x8);
struct Unk_139b330_Result1 {
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2(u32, u64);
};
struct Unk_139b330_Result2 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_139b330_Result2, field_8, 0x8);
struct Unk_139b330_Result4;
struct Unk_139b330_Result3 {
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2(void*, u32, u64);
    virtual void vf3();
    virtual void vf4();
    virtual Unk_139b330_Result4* vf5();
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_139b330_Result3, field_8, 0x8);
struct Unk_139b330_Result4 {
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2(u32, u64);
};
struct Unk_139b330_Result5 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_139b330_Result5, field_8, 0x8);
struct Unk_139b330_Return {
    Unk_139b330_Return() : field_0(0) {}
    Unk_139b330_Return(u64 first, u64 second) : field_0(first), field_8(second) {}
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_139b330_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_139b330_Return, field_8, 0x8);

// 0x710139b330
Unk_139b330_Return Unk_139b330(void* a0, u64 a1) {
    Unk_139b330_Result* r0 = static_cast<Unk_139b330_Self*>(a0)->vf3();
    u32 l1;
    u8 l0;
    bool v0;
    v0 = false;
    if (r0->vf5()->vf2(1, r0->field_8)) {
        v0 = r0->vf2(&l0, 1, 0);
    }
    Unk_139b330_Result2* r2 = static_cast<Unk_139b330_Self*>(a0)->vf2();
    ++r2->field_8;
    if (v0 && l0 == 3) {
        s32 v1 = 0;
        if (a1 != 0) {
            while (!(v1 >= a1)) {
                Unk_139b330_Result3* r3 = reinterpret_cast<Unk_139b330_Result3*>(
                    static_cast<Unk_139b330_Self*>(a0)->vf3());
                u8 v2;
                u32 v3;
                if (!r3->vf5()->vf2(1, r3->field_8)) {
                    v2 = false;
                } else {
                    v2 = r3->vf2(&l1, 1, 0);
                }
                Unk_139b330_Result5* r5 = reinterpret_cast<Unk_139b330_Result5*>(
                    static_cast<Unk_139b330_Self*>(a0)->vf2());
                ++r5->field_8;
                v3 = l1 - 1;
                if (Unk_Flag<0, 0xff>(v3) >= 2 || !v2) {
                    return {};
                }
                v1 = 1 + v1;
            }
        }
    }
    return {1, a1 + 1};
}
