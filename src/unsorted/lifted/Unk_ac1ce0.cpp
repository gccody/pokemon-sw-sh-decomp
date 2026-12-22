// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14cae60;
struct Unk_ac1b10_Table;
struct Unk_ac1ce0_Self {
    u8 _0[0x90];
    u16 field_90;
    u16 field_92;
    u16 field_94;
    u16 field_96;
    u16 field_98;
    u16 field_9a;
    u16 field_9c;
    u16 field_9e;
};
PKMN_OFFSET_ASSERT(Unk_ac1ce0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_ac1ce0_Self, field_92, 0x92);
PKMN_OFFSET_ASSERT(Unk_ac1ce0_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_ac1ce0_Self, field_96, 0x96);
PKMN_OFFSET_ASSERT(Unk_ac1ce0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_ac1ce0_Self, field_9a, 0x9a);
PKMN_OFFSET_ASSERT(Unk_ac1ce0_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_ac1ce0_Self, field_9e, 0x9e);
struct Unk_ac49e0_Local28;
struct Unk_ac4880_Result_90 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_ac49e0_Local28 vf2();
};
struct Unk_ac49e0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ac49e0_Self {
    u8 _0[0x700];
    void* field_700;
    u8 _708[0xb0];
    u8 field_7b8[0x8];
    void* field_7c0;
    void* field_7c8;
    void* field_7d0;
};
PKMN_OFFSET_ASSERT(Unk_ac49e0_Self, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_ac49e0_Self, field_7b8, 0x7b8);
PKMN_OFFSET_ASSERT(Unk_ac49e0_Self, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_ac49e0_Self, field_7c8, 0x7c8);
PKMN_OFFSET_ASSERT(Unk_ac49e0_Self, field_7d0, 0x7d0);
struct Unk_ac4880_Result {
    u8 _0[0x90];
    Unk_ac4880_Result_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_ac4880_Result, field_90, 0x90);
struct Unk_ac49e0_Local28_0;
struct Unk_ac49e0_Local28 {
    Unk_ac49e0_Local28() {}
    Unk_ac49e0_Local28(const Unk_ac49e0_Local28&);
    Unk_ac49e0_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_ac49e0_Local28, field_0, 0x0);
struct Unk_ac49e0_Local28_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ac49e0_Local28_0, field_48, 0x48);
u32 Unk_ac1b10(const Unk_ac1b10_Table*, u32);
Unk_ac4880_Result* Unk_ac4880(void*);
void* Unk_ac4a90(void*);
void Unk_abf420(void*);
void Unk_ad20e0(void*);
u64 Unk_14cae60_call(const Unk_14cae60*);

// 0x7100ac1ce0
u32 Unk_ac1ce0(const Unk_ac1b10_Table* a0, u32 a1) {
    Unk_ac1ce0_Self* self = reinterpret_cast<Unk_ac1ce0_Self*>(const_cast<Unk_ac1b10_Table*>(a0));
    u32 r0 = Unk_ac1b10(reinterpret_cast<const Unk_ac1b10_Table*>(self), a1);
    if (r0 >= self->field_90 && r0 <= self->field_92) {
        return 0;
    }
    if (r0 >= self->field_94 && r0 <= self->field_96) {
        return 1;
    }
    if (r0 >= self->field_98 && r0 <= self->field_9a) {
        return 2;
    }
    if (r0 < self->field_9c) {
        return 4;
    }
    return r0 > self->field_9e ? 4 : 3;
}

// 0x7100ac49e0
void* Unk_ac49e0(void* a0) {
    Unk_ac49e0_Self* self = static_cast<Unk_ac49e0_Self*>(a0);
    Unk_ac4880_Result* r0 = Unk_ac4880(self->field_7b8);
    if (r0 != nullptr) {
        Unk_ac4880_Result_90* p0 = r0->field_90;
        Unk_ac49e0_Local28 l0 = p0->vf2();
        Unk_ac49e0_Local28_0* l1;
        l1 = l0.field_0;
        void* r1 = Unk_ac4a90(&l1);
        Unk_ac49e0_Local28_0* p1 = l1;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_ac49e0_Local28_0_48*>(&p1->field_48)->vf3();
            l1 = nullptr;
        }
        if (r1 != nullptr) {
            Unk_abf420(r1);
        }
    }
    void* p2 = self->field_700;
    if (p2 != nullptr) {
        Unk_ad20e0(p2);
    }
    void* p3 = self->field_7c0;
    if (p3 != nullptr) {
        Unk_14cae60_call(static_cast<const Unk_14cae60*>(p3));
    }
    void* p4 = self->field_7c8;
    if (p4 != nullptr) {
        Unk_14cae60_call(static_cast<const Unk_14cae60*>(p4));
    }
    void* p5 = self->field_7d0;
    if (p5 != nullptr) {
        u64 r2 = Unk_14cae60_call(static_cast<const Unk_14cae60*>(p5));
        return reinterpret_cast<void*>(r2);
    }
    return p5;
}
