// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14abe00_Parts;
struct Unk_239a418;
struct Unk_23f4760;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
inline void Unk_RetainFrom(T*& slot, T* const& other) {
    slot = other;
    if (other != nullptr)
        Unk_CountOf(other)->vf2();
}
template <typename T>
inline T* Unk_Copied(T* const& other) {
    T* ptr;
    Unk_RetainFrom(ptr, other);
    return ptr;
}
struct Unk_f94b70_Self_118_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f94b70_Self_118_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f94b70_Local48_0;
struct Unk_f94b70_Local48 {
    Unk_f94b70_Local48() {}
    Unk_f94b70_Local48(const Unk_f94b70_Local48&);
    Unk_f94b70_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f94b70_Local48, field_0, 0x0);
struct Unk_f94b70_Local48_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f94b70_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f94b70_Self_118_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f94b70_Self_118_60;
struct Unk_f94b70_Self_118_2b0;
struct Unk_f94b70_Self_118 {
    u64 _0[0xc];
    Unk_f94b70_Self_118_60* field_60;
    u8 _68[0x98];
    u8 field_100[0x1b0];
    Unk_f94b70_Self_118_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_f94b70_Self_118, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f94b70_Self_118, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_f94b70_Self_118, field_2b0, 0x2b0);
struct Unk_f94b70_Self_118_2b0_2e0;
struct Unk_f94b70_Self_118_2b0_2e8;
struct Unk_f94b70_Self_118_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_f94b70_Self_118_2b0_2e0* field_2e0;
    Unk_f94b70_Self_118_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_f94b70_Self_118_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f94b70_Self_118_2b0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_f94b70_Self_118_2b0, field_2e8, 0x2e8);
struct Unk_f94b70_Self {
    u64 _0[0x23];
    Unk_f94b70_Self_118* field_118;
    u8 _120[0x3b0];
    void* field_4d0;
};
PKMN_OFFSET_ASSERT(Unk_f94b70_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_f94b70_Self, field_4d0, 0x4d0);
struct Unk_f94b70_Self_118_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_f94b70_Self_118_60, field_b0, 0xb0);
struct Unk_f94b70_Local48_0_60;
struct Unk_f94b70_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_f94b70_Local48_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f94b70_Local48_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f94b70_Local48_0, field_60, 0x60);
struct Unk_f94b70_Self_118_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f94b70_Self_118_2b0_2e0, field_48, 0x48);
struct Unk_f94b70_Local48_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f94b70_Local48_0_60, field_48, 0x48);
struct Unk_f94b70_Self_118_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f94b70_Self_118_2b0_2e8, field_48, 0x48);
void Unk_1313580(void*, u32, void*);
Unk_f94b70_Local48 Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);

// 0x7100f94b70
void Unk_f94b70(void* a0) {
    Unk_f94b70_Self* self = static_cast<Unk_f94b70_Self*>(a0);
    Unk_f94b70_Self_118_2b0* p0 = self->field_118->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f94b70_Self_118_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_f94b70_Self_118_2b0_2e0* p1 = p0->field_2e0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f94b70_Self_118_2b0_2e0_48*>(&p1->field_48)->vf2();
    }
    reinterpret_cast<Unk_f94b70_Self_118_2b0_48*>(&p0->field_48)->vf3();
    Unk_1313580(p1, 0, self->field_4d0);
    Unk_f94b70_Local48 l0 = Unk_e7eb10(self->field_118->field_60->field_b0, 0);
    Unk_f94b70_Local48_0_60* p2 = l0.field_0->field_60;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f94b70_Local48_0_60_48*>(&p2->field_48)->vf2();
    }
    Unk_f94b70_Local48_0* p3 = l0.field_0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_f94b70_Local48_0_48*>(&p3->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    Unk_f94b70_Self_118_2b0* p4 = self->field_118->field_2b0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_f94b70_Self_118_2b0_48*>(&p4->field_48)->vf2();
    }
    Unk_f94b70_Self_118_2b0_2e8* p5 = p4->field_2e8;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_f94b70_Self_118_2b0_2e8_48*>(&p5->field_48)->vf2();
        reinterpret_cast<Unk_f94b70_Self_118_2b0_2e8_48*>(&p5->field_48)->vf3();
    }
    reinterpret_cast<Unk_f94b70_Self_118_2b0_48*>(&p4->field_48)->vf3();
    l0.field_0 = reinterpret_cast<Unk_f94b70_Local48_0*>(0x554d3f1f561e004d);
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p2), reinterpret_cast<u64*>(&l0),
               reinterpret_cast<Unk_239a418*>(p5));
    Unk_f94b70_Self_118_2b0* p6 = Unk_Copied(self->field_118->field_2b0);
    l0.field_0 = reinterpret_cast<Unk_f94b70_Local48_0*>(0x8fb815a4e5c07f4b);
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p6), reinterpret_cast<u64>(&l0), 0xa);
    if (p6 != nullptr) {
        reinterpret_cast<Unk_f94b70_Self_118_2b0_48*>(&p6->field_48)->vf3();
    }
    void* p7 = self->field_118->field_100;
    l0.field_0 = reinterpret_cast<Unk_f94b70_Local48_0*>(0xa44a48640f54aee8);
    Unk_e83930(static_cast<Unk_23f4760*>(p7), *reinterpret_cast<u64*>(&l0), 0.0f);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_118), 2);
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f94b70_Local48_0_60_48*>(&p2->field_48)->vf3();
    }
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_f94b70_Self_118_2b0_2e0_48*>(&p1->field_48)->vf3();
}
