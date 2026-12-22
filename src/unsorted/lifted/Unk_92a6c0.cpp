// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_5cfaf0_Name;
struct Unk_e7ea90_Self;
struct Unk_e7f7e0;
struct Unk_92a6c0_Local48;
struct Unk_5cfad0_Literal {
    Unk_92a6c0_Local48 Unk_5cfad0() const;
};
struct Unk_92a6c0_Local28_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_92a6c0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_92a6c0_Local28_0;
struct Unk_92a6c0_Local28 {
    Unk_92a6c0_Local28() {}
    Unk_92a6c0_Local28(const Unk_92a6c0_Local28&);
    Unk_92a6c0_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_92a6c0_Local28, field_0, 0x0);
struct Unk_92a6c0_Local48_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_92a6c0_Local48_18;
struct Unk_92a6c0_Local48 {
    u64 _0[0x3];
    Unk_92a6c0_Local48_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_92a6c0_Local48, field_18, 0x18);
struct Unk_92a6c0_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_92a6c0_Local28_0_60;
struct Unk_92a6c0_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_92a6c0_Local28_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_92a6c0_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_92a6c0_Local28_0, field_60, 0x60);
struct Unk_92a6c0_Local28_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_92a6c0_Local28_0_60, field_48, 0x48);
struct Unk_92a6c0_Local48_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_92a6c0_Local48_18, field_48, 0x48);
struct Unk_92a6c0_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_92a6c0_Arg2_0, field_48, 0x48);
Unk_92a6c0_Local28 Unk_e7ea90(Unk_e7ea90_Self*, const Unk_5cfaf0_Name&, u32);
void* Unk_e7f7e0_get(const Unk_e7f7e0*);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
extern Unk_5cfad0_Literal Unk_23bf450 __attribute__((visibility("hidden")));
extern u8 Unk_1f1b028 __attribute__((visibility("hidden")));

// 0x710092a6c0
bool Unk_92a6c0(void* a0, void* a1, void* a2) {
    void** self = static_cast<void**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    Unk_92a6c0_Arg2_0** p2_ = static_cast<Unk_92a6c0_Arg2_0**>(a2);
    u32 v0 = *p1_;
    Unk_92a6c0_Arg2_0* p0 = *p2_;
    *p2_ = nullptr;
    bool v1;
    if (v0 == 1) {
        void* p1 = *self;
        Unk_92a6c0_Local28 l1;
        Unk_92a6c0_Local48 l0;
        new (&l0) Unk_92a6c0_Local48((&Unk_23bf450)->Unk_5cfad0());
        new (&l1) Unk_92a6c0_Local28(Unk_e7ea90(
            static_cast<Unk_e7ea90_Self*>(Unk_e7f7e0_get(static_cast<const Unk_e7f7e0*>(p1))),
            *reinterpret_cast<Unk_5cfaf0_Name*>(&l0), 0xa));
        Unk_92a6c0_Local28_0_60* p2 = l1.field_0->field_60;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_92a6c0_Local28_0_60_48*>(&p2->field_48)->vf2();
        }
        Unk_92a6c0_Local28_0* p3 = l1.field_0;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_92a6c0_Local28_0_48*>(&p3->field_48)->vf3();
            l1.field_0 = nullptr;
        }
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p2), reinterpret_cast<u64*>(&Unk_1f1b028),
                   reinterpret_cast<Unk_239a418*>(p0));
        if (p2 != nullptr) {
            reinterpret_cast<Unk_92a6c0_Local28_0_60_48*>(&p2->field_48)->vf3();
        }
        Unk_92a6c0_Local48_18* p4 = l0.field_18;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_92a6c0_Local48_18_48*>(&p4->field_48)->vf3();
            l0.field_18 = nullptr;
            v1 = true;
        } else {
            v1 = true;
        }
    } else {
        v1 = false;
    }
    if (p0 == nullptr) {
        return v1;
    }
    reinterpret_cast<Unk_92a6c0_Arg2_0_48*>(&p0->field_48)->vf3();
    return v1;
}
