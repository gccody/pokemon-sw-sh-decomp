// Scope: common
#include <types.h>
struct Unk_139b070_Result2;
struct Unk_139b070_Result;
struct Unk_139b070_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_139b070_Result2* vf2();
    virtual Unk_139b070_Result* vf3();
};
struct Unk_139b070_Result1;
struct Unk_139b070_Result {
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2(void*, u32, u64);
    virtual void vf3();
    virtual void vf4();
    virtual Unk_139b070_Result1* vf5();
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_139b070_Result, field_8, 0x8);
struct Unk_139b070_Result1 {
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2(u32, u64);
};
struct Unk_139b070_Result2 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_139b070_Result2, field_8, 0x8);
struct Unk_139b070_Result4;
struct Unk_139b070_Result3 {
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2(void*, u32, u64);
    virtual void vf3();
    virtual void vf4();
    virtual Unk_139b070_Result4* vf5();
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_139b070_Result3, field_8, 0x8);
struct Unk_139b070_Result4 {
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2(u32, u64);
};
struct Unk_139b070_Result5 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_139b070_Result5, field_8, 0x8);

// Whether a message of kind 4 could be read, and the size it gives.
struct Unk_139b070_Size {
    bool field_0;
    u64 field_8;
};

// 0x710139b070
Unk_139b070_Size Unk_139b070(void* a0) {
    Unk_139b070_Self* self = static_cast<Unk_139b070_Self*>(a0);
    Unk_139b070_Size result;
    result.field_0 = false;
    u32 l1;
    u8 l0;
    Unk_139b070_Result* r0 = self->vf3();
    bool v0;
    if (r0->vf5()->vf2(1, r0->field_8))
        v0 = r0->vf2(&l0, 1, 0);
    else
        v0 = false;
    ++self->vf2()->field_8;
    if (v0 && l0 == 4) {
        Unk_139b070_Result3* r3 = reinterpret_cast<Unk_139b070_Result3*>(self->vf3());
        if (r3->vf5()->vf2(4, r3->field_8))
            result.field_0 = r3->vf2(&l1, 4, 0);
        else
            result.field_0 = false;
        reinterpret_cast<Unk_139b070_Result5*>(self->vf2())->field_8 += 4;
        result.field_8 = static_cast<u64>(l1) + 5;
    }
    return result;
}
