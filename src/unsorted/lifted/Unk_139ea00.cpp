// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24ba4e0_Type;
struct Unk_139ea00_Self_8;
struct Unk_139ea00_Self {
    u32 field_0;
    u8 _4[0x4];
    Unk_139ea00_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_139ea00_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_139ea00_Self, field_8, 0x8);
struct Unk_139ff60_Self_8;
struct Unk_New {
    Unk_139ea00_Self_8* Unk_139f030(void*, void*, void*);
    Unk_139ff60_Self_8* Unk_13a07c0(void*, void*, void*);
};
struct Unk_139ea00_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2();
};
struct Unk_139ea00_Self_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_139ea00_Self_8, field_48, 0x48);
struct Unk_139f190_Return {
    Unk_139f190_Return() {}
    Unk_139f190_Return(const Unk_139f190_Return&);
};
struct Unk_139ff60_Self {
    u32 field_0;
    u8 _4[0x4];
    Unk_139ff60_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_139ff60_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_139ff60_Self, field_8, 0x8);
struct Unk_139ff60_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2();
};
struct Unk_139ff60_Self_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_139ff60_Self_8, field_48, 0x48);
struct Unk_139ffc0_Self {
    u32 field_0;
    u8 _4[0x4];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_139ffc0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_139ffc0_Self, field_8, 0x8);
struct Unk_137e480_Result {
    u64 _0[0x13];
    u8 field_98;
};
PKMN_OFFSET_ASSERT(Unk_137e480_Result, field_98, 0x98);
struct Unk_13a1800_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(u32);
    virtual void vf11();
    virtual void vf12();
    u8 _8[0x278];
    u8 field_280;
};
PKMN_OFFSET_ASSERT(Unk_13a1800_Self, field_280, 0x280);
Unk_139f190_Return Unk_139f530(void*, void*);
Unk_139f190_Return Unk_139f1d0(void*, void*);
Unk_139f190_Return Unk_139f380(void*, void*);
void Unk_139a260(void*);
Unk_137e480_Result* Unk_137e480(Unk_24ba4e0_Type*, const s32&);
void Unk_5d0f90(void*, const void*, s32, s32);
extern void* Unk_24ba4e0;
u32 Unk_13a3290(void*);
void Unk_13a3220(void*, u64);
void Unk_66b8c0(void*);

// 0x710139ea00
u64 Unk_139ea00(void* a0, void* a1, u32 a2, void* a3) {
    Unk_139ea00_Self* self = static_cast<Unk_139ea00_Self*>(a0);
    u32 l0;
    l0 = a2;
    self->field_0 = a2;
    Unk_139ea00_Self_8* r0 = Unk_New().Unk_139f030(a1, &l0, a3);
    self->field_8 = r0;
    if (r0 == nullptr) {
        return 0;
    }
    return reinterpret_cast<Unk_139ea00_Self_8_48*>(&r0->field_48)->vf2();
}

// 0x710139f190
Unk_139f190_Return Unk_139f190(void* a0, u32 a1, bool a2) {
    if (a1 != 0) {
        return Unk_139f530(const_cast<char*>("poke_trade"), a0);
    }
    if (a2 & 1) {
        return Unk_139f1d0(const_cast<char*>("backup"), a0);
    }
    return Unk_139f380(const_cast<char*>("main"), a0);
}

// 0x710139ff60
u64 Unk_139ff60(void* a0, void* a1, u32 a2, void* a3) {
    Unk_139ff60_Self* self = static_cast<Unk_139ff60_Self*>(a0);
    u32 l0;
    l0 = a2;
    self->field_0 = a2;
    Unk_139ff60_Self_8* r0 = Unk_New().Unk_13a07c0(a1, &l0, a3);
    self->field_8 = r0;
    if (r0 == nullptr) {
        return 0;
    }
    return reinterpret_cast<Unk_139ff60_Self_8_48*>(&r0->field_48)->vf2();
}

// 0x710139ffc0
void Unk_139ffc0(void* a0) {
    Unk_139ffc0_Self* self = static_cast<Unk_139ffc0_Self*>(a0);
    if (self->field_8 == nullptr) {
        return;
    }
    u32 v0 = self->field_0;
    switch (v0) {
        case 1:
        case 2:
        case 4:
            Unk_139a260(Unk_137e480(static_cast<Unk_24ba4e0_Type*>(Unk_24ba4e0), 0));
            __atomic_store_n(&Unk_137e480(static_cast<Unk_24ba4e0_Type*>(Unk_24ba4e0), 0)->field_98,
                             1, __ATOMIC_RELEASE);
            break;
    }
    if (self->field_0 - 3 <= 1) {
        Unk_139a260(Unk_137e480(static_cast<Unk_24ba4e0_Type*>(Unk_24ba4e0), 1));
        __atomic_store_n(&Unk_137e480(static_cast<Unk_24ba4e0_Type*>(Unk_24ba4e0), 1)->field_98, 1,
                         __ATOMIC_RELEASE);
    }
    Unk_5d0f90(self->field_8, reinterpret_cast<const void*>("save process"), -1, 0x10);
}

// 0x71013a1800
void Unk_13a1800(void* a0, u64 a1) {
    Unk_13a1800_Self* self = static_cast<Unk_13a1800_Self*>(a0);
    if (self->field_280 == 0) {
        return;
    }
    self->vf10(Unk_13a3290(self));
    Unk_13a3220(self, a1);
    Unk_66b8c0(self);
    self->vf12();
}
