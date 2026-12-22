// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23b8fd0;
struct Unk_e9fab0;
template <typename>
struct Unk_fefcb0_Weak;
struct Unk_104dbe0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_104dbe0_S0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_104dbe0_S0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_104dbe0_S0, field_54, 0x54);
struct Unk_104dbe0_S2 {
    virtual void vf0();
};
struct Unk_104dbe0_Self {
    u64 _0[0xa];
    u32 field_50;
    u8 _54[0x4];
    u32 field_58;
    u8 _5c[0xc4];
    void* field_120;
    u64 field_128;
};
PKMN_OFFSET_ASSERT(Unk_104dbe0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_104dbe0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_104dbe0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_104dbe0_Self, field_128, 0x128);
struct Unk_104dbe0_S3 {
    u64 _0[0x1];
    Unk_104dbe0_S2* field_8;
};
PKMN_OFFSET_ASSERT(Unk_104dbe0_S3, field_8, 0x8);
struct Unk_104dfb0_Self {
    u64 _0[0x1c];
    u8 field_e0[0x48];
    u64 field_128;
};
PKMN_OFFSET_ASSERT(Unk_104dfb0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_104dfb0_Self, field_128, 0x128);
struct Unk_104e0e0_Self_140;
struct Unk_104e0e0_Self_148;
struct Unk_104e0e0_Self {
    u64 _0[0xb];
    u32 field_58;
    u8 _5c[0xe4];
    Unk_104e0e0_Self_140* field_140;
    Unk_104e0e0_Self_148* field_148;
    u8 _150[0x1b];
    u8 field_16b;
    u8 field_16c;
};
PKMN_OFFSET_ASSERT(Unk_104e0e0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_104e0e0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_104e0e0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_104e0e0_Self, field_16b, 0x16b);
PKMN_OFFSET_ASSERT(Unk_104e0e0_Self, field_16c, 0x16c);
struct Unk_104e0e0_Self_140 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_104e0e0_Self_140, field_54, 0x54);
struct Unk_104e0e0_Self_148 {
    virtual void vf0(void*);
};
bool Unk_e9fab0_check(const Unk_e9fab0*);
extern void* Unk_24ba5a8;
void Unk_104e5e0(void*, void*);
void Unk_104c610(u64);
extern u64 Unk_24ba150;

// 0x710104dbe0
void Unk_104dbe0(void* a0) {
    Unk_104dbe0_Self* self = static_cast<Unk_104dbe0_Self*>(a0);
    if (self->field_50 != 1) {
        return;
    }
    if (self->field_128 == 0) {
        return;
    }
    if (self->field_58 == 0) {
        return;
    }
    if (!Unk_e9fab0_check(static_cast<const Unk_e9fab0*>(Unk_24ba5a8))) {
        return;
    }
    void* p0 = self->field_120;
    u64 v0 = self->field_128;
    Unk_104dbe0_S0* p1 = reinterpret_cast<Unk_104dbe0_S0*>(
        *reinterpret_cast<u64*>(static_cast<u8*>(p0) + (v0 - 1 << 4)));
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_104dbe0_S1*>(&p1->field_48)->vf2();
    Unk_104dbe0_S2* p2 = static_cast<Unk_104dbe0_S3*>(p0)[v0 - 1].field_8;
    if (__atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) != 0) {
        __atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE);
        p2->vf0();
        self->field_50 = 2;
    }
    reinterpret_cast<Unk_104dbe0_S1*>(&p1->field_48)->vf3();
}

// 0x710104dfb0
void Unk_104dfb0(u64 a0, const Unk_fefcb0_Weak<Unk_23b8fd0>& a1) {
    if (reinterpret_cast<Unk_104dfb0_Self*>(a0)->field_128 > 7) {
        return;
    }
    Unk_104e5e0(reinterpret_cast<Unk_104dfb0_Self*>(a0)->field_e0,
                const_cast<Unk_fefcb0_Weak<Unk_23b8fd0>*>(&a1));
}

// 0x710104e0e0
void Unk_104e0e0(void* a0) {
    Unk_104e0e0_Self* self = static_cast<Unk_104e0e0_Self*>(a0);
    if (self->field_16b == 0) {
        return;
    }
    self->field_16b = 0;
    if (self->field_16c != 0) {
        Unk_104c610(Unk_24ba150);
        self->field_16c = 0;
        return;
    }
    if (self->field_58 == 4) {
        return;
    }
    Unk_104e0e0_Self_140* p0 = self->field_140;
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_104e0e0_Self_140* p1 = self->field_140;
    Unk_104e0e0_Self_148* p2 = self->field_148;
    __atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE);
    p2->vf0(&self->field_58);
}
