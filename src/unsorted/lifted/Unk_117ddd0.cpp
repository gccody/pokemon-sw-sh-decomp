// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_110ca90;
struct Unk_1134fa0;
struct Unk_11364d0_Self;
struct Unk_1139f10_Self;
struct Unk_bc6eb0;
struct Unk_bf05e0_Arg;
struct Unk_117ddd0_Self {
    void** field_0;
    u32* field_8;
    u8* field_10;
};
PKMN_OFFSET_ASSERT(Unk_117ddd0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_117ddd0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_117ddd0_Self, field_10, 0x10);
struct Unk_117df30_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_117df30_Arg1_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_117df30_Arg1_0, field_48, 0x48);
struct Unk_117df30_S0 {
    u8 _0[0x8];
};
bool Unk_11611a0(u64);
bool Unk_1136920(Unk_11364d0_Self*, const void*);
u32 Unk_110ca90_getField124(const Unk_110ca90*);
void** Unk_1134fa0_getField710Ptr(Unk_1134fa0*);
void* Unk_bf05e0(Unk_bc6eb0*, const Unk_bf05e0_Arg&);
void Unk_113aaa0(Unk_1139f10_Self*, u32);

// 0x710117ddd0
bool Unk_117ddd0(void* a0, void* a1) {
    Unk_117ddd0_Self* self = static_cast<Unk_117ddd0_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *p1_;
    if (!Unk_11611a0(reinterpret_cast<u64>(p0))) {
        return false;
    }
    if (!Unk_1136920(static_cast<Unk_11364d0_Self*>(p0),
                     static_cast<const void*>(*self->field_0))) {
        return false;
    }
    u32 r0 = Unk_110ca90_getField124(static_cast<const Unk_110ca90*>(
        *Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(p0))));
    if (r0 == 0) {
        return true;
    }
    *self->field_8 = r0;
    *self->field_10 = 1;
    return true;
}

// 0x710117deb0
void Unk_117deb0(void* a0, void* a1) {
    u32* self = static_cast<u32*>(a0);
    u32** p1_ = static_cast<u32**>(a1);
    u32* p0 = *p1_;
    u32 v0 = *self;
    *p0 = v0;
}

// 0x710117def0
void Unk_117def0(void* a0, void* a1) {
    u32* self = static_cast<u32*>(a0);
    u32** p1_ = static_cast<u32**>(a1);
    u32* p0 = *p1_;
    u32 v0 = *self;
    *p0 = v0;
}

// 0x710117df30
bool Unk_117df30(void*, void* a1) {
    Unk_117df30_Arg1_0** p1_ = static_cast<Unk_117df30_Arg1_0**>(a1);
    Unk_117df30_Arg1_0* p0 = *p1_;
    *p1_ = nullptr;
    Unk_117df30_S0 l0;
    void* r0 =
        Unk_bf05e0(reinterpret_cast<Unk_bc6eb0*>(p0), *reinterpret_cast<Unk_bf05e0_Arg*>(&l0));
    if (Unk_11611a0(reinterpret_cast<u64>(r0))) {
        Unk_113aaa0(static_cast<Unk_1139f10_Self*>(r0), 9);
    }
    if (p0 == nullptr) {
        return false;
    }
    reinterpret_cast<Unk_117df30_Arg1_0_48*>(&p0->field_48)->vf3();
    return false;
}
