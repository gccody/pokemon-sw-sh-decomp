// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1108730;
struct Unk_1134fa0;
struct Unk_bc6eb0;
struct Unk_bf05e0_Arg;
struct Unk_1108730_Result_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_11fd9b0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11fd9b0_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11fd9b0_Self_0;
struct Unk_11fd9b0_Self {
    Unk_11fd9b0_Self_0* field_0;
    void** field_8;
    u64* field_10;
    u64* field_18;
};
PKMN_OFFSET_ASSERT(Unk_11fd9b0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11fd9b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11fd9b0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11fd9b0_Self, field_18, 0x18);
struct Unk_1108730_Result {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1108730_Result, field_48, 0x48);
struct Unk_11fd9b0_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11fd9b0_S1, field_48, 0x48);
struct Unk_11fd9b0_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11fd9b0_Arg1_0, field_48, 0x48);
struct Unk_11fd9b0_Self_0 {
    u64* field_0;
    u64* field_8;
};
PKMN_OFFSET_ASSERT(Unk_11fd9b0_Self_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11fd9b0_Self_0, field_8, 0x8);
struct Unk_11fd9b0_S0 {
    u64 _0[0x1];
};
void** Unk_1134fa0_getField710Ptr(Unk_1134fa0*);
void* Unk_bf05e0(Unk_bc6eb0*, const Unk_bf05e0_Arg&);
Unk_1108730_Result* Unk_1108730_getField58(const Unk_1108730*);

// 0x71011fd9b0
bool Unk_11fd9b0(void* a0, void* a1) {
    Unk_11fd9b0_Self* self = static_cast<Unk_11fd9b0_Self*>(a0);
    Unk_11fd9b0_Arg1_0** p1_ = static_cast<Unk_11fd9b0_Arg1_0**>(a1);
    Unk_11fd9b0_Arg1_0* p0 = *p1_;
    *p1_ = nullptr;
    Unk_11fd9b0_Self_0* p1 = self->field_0;
    u64* p2 = p1->field_0;
    u64* p3 = p1->field_8;
    u64 v0 = *p2;
    u64 v1 = *p3;
    bool v2;
    if (v1 + v0 == 7) {
        v2 = true;
    } else {
        Unk_11fd9b0_S0 l0;
        void* p4 = *Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(Unk_bf05e0(
            reinterpret_cast<Unk_bc6eb0*>(p0), *reinterpret_cast<Unk_bf05e0_Arg*>(&l0))));
        Unk_1108730_Result* r0 = Unk_1108730_getField58(static_cast<const Unk_1108730*>(p4));
        void** p5 = self->field_8;
        u64* p6 = self->field_10;
        void* p7 = *p5;
        u64 v3 = *p6;
        u64* p8 = self->field_18;
        u64 v4 = *p8;
        u64 v5 = v4 + 1;
        u64 v6 = v4 + v3;
        *p8 = v5;
        if (r0 != nullptr) {
            reinterpret_cast<Unk_1108730_Result_48*>(&r0->field_48)->vf2();
        }
        u64 v7 = v6 << 3;
        Unk_11fd9b0_S1* p9 =
            reinterpret_cast<Unk_11fd9b0_S1*>(*reinterpret_cast<u64*>(static_cast<u8*>(p7) + v7));
        *reinterpret_cast<u64*>(static_cast<u8*>(p7) + v7) = reinterpret_cast<u64>(r0);
        if (p9 != nullptr) {
            reinterpret_cast<Unk_11fd9b0_S2*>(&p9->field_48)->vf3();
            v2 = false;
        } else {
            v2 = false;
        }
    }
    if (p0 == nullptr) {
        return v2;
    }
    reinterpret_cast<Unk_11fd9b0_Arg1_0_48*>(&p0->field_48)->vf3();
    return v2;
}
