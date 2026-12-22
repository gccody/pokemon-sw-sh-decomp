// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_11365d0;
struct Unk_241b640;
struct Unk_11b1750_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11b1750_Arg1_0;
struct Unk_11b1750_Local28 {
    Unk_11b1750_Local28() {}
    Unk_11b1750_Local28(const Unk_11b1750_Local28&);
    Unk_11b1750_Arg1_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_11b1750_Local28, field_0, 0x0);
struct Unk_11b1750_Arg1_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11b1750_Arg1_0, field_48, 0x48);
void Unk_1170840(void*);
void* Unk_11971e0(Unk_241b640*);
void Unk_116f1d0(void*, u32);
void* Unk_11365d0_getField450Ptr(Unk_11365d0*);
void* Unk_1197110(Unk_241b640*);
Unk_11b1750_Local28 Unk_11633e0(Unk_241b640*);

// 0x71011ac600
void Unk_11ac600(void* a0) {
    Unk_1170840(Unk_11971e0(static_cast<Unk_241b640*>(a0)));
    Unk_116f1d0(Unk_11365d0_getField450Ptr(
                    static_cast<Unk_11365d0*>(Unk_1197110(static_cast<Unk_241b640*>(a0)))),
                0xd);
}

// 0x71011b1750
bool Unk_11b1750(void* a0, void* a1) {
    void** self = static_cast<void**>(a0);
    Unk_11b1750_Arg1_0** p1_ = static_cast<Unk_11b1750_Arg1_0**>(a1);
    Unk_11b1750_Arg1_0* p0 = *p1_;
    *p1_ = nullptr;
    Unk_11b1750_Local28 l0 = Unk_11633e0(static_cast<Unk_241b640*>(*self));
    Unk_11b1750_Arg1_0* p1 = l0.field_0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_11b1750_Arg1_0_48*>(&p1->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11b1750_Arg1_0_48*>(&p0->field_48)->vf3();
        return p1 != p0;
    }
    return p1 != p0;
}
