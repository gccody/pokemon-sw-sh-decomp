// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_32b100;
struct Unk_32b100_arg1;
struct Unk_328980_Self {
    u32 field_0;
    u8 _4[0x4];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_328980_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_328980_Self, field_8, 0x8);
struct Unk_329120_Self {
    u8 _0[0x18];
    u8 field_18[0x18];
    u8 field_30[0x18];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_329120_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_329120_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_329120_Self, field_48, 0x48);
struct Unk_329170_Self {
    u8 _0[0x18];
    u8 field_18[0x18];
    u8 field_30[0x18];
    u8 field_48[0x18];
    u32 field_60;
    u8 _64[0x8];
    u32 field_6c;
    u8 _70[0x8];
    u32 field_78;
    u8 _7c[0x8];
    u32 field_84;
};
PKMN_OFFSET_ASSERT(Unk_329170_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_329170_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_329170_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_329170_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_329170_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_329170_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_329170_Self, field_84, 0x84);
struct Unk_329be0_Local28 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_329be0_Local28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_329be0_Local28, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_329be0_Local28, field_10, 0x10);
struct Unk_32a170_Result;
struct Unk_32a170_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_32a170_Result* vf2(u32);
};
struct Unk_32a170_Result {
};
struct Unk_237e6c0 {
    virtual ~Unk_237e6c0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_237e6c0() {}
};
struct Unk_32a1d0_Result;
struct Unk_32a1d0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_32a1d0_Result* vf2(u64);
};
struct Unk_32a1d0_Result {
    u8 _0[0x8];
    u8 field_8[0x50];
    u8 field_58;
    u8 _59[0x3];
    u8 field_5c[0x3e];
    u8 field_9a;
    u8 _9b[0x1];
    u8 field_9c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_32a1d0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_32a1d0_Result, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_32a1d0_Result, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_32a1d0_Result, field_9a, 0x9a);
PKMN_OFFSET_ASSERT(Unk_32a1d0_Result, field_9c, 0x9c);
struct Unk_32a1d0_Self {
    u8 _0[0x8];
    u8 field_8[0x54];
    u8 field_5c[0x40];
    u8 field_9c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_32a1d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_32a1d0_Self, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_32a1d0_Self, field_9c, 0x9c);
struct Unk_32ac50_Self {
    u32 field_0;
    u8 _4[0x4];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_32ac50_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_32ac50_Self, field_8, 0x8);
struct Unk_32b090_Self {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_32b090_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_32b090_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_32b090_Self, field_10, 0x10);
struct Unk_32b090_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2(u64);
};
struct Unk_32b6c0_Result;
struct Unk_32b6c0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_32b6c0_Result* vf2(u32);
};
struct Unk_32b6c0_Result {
};
struct Unk_237e708 {
    virtual ~Unk_237e708();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_237e708() {}
};
struct Unk_32b700_Result;
struct Unk_32b700_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_32b700_Result* vf2(u32);
};
struct Unk_32b700_Result {
    u8 _0[0x8];
    u64 field_8;
    u8 _10[0x4];
    u32 field_14;
    u16 field_18;
    u8 _1a[0xe];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_32b700_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_32b700_Result, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_32b700_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_32b700_Result, field_28, 0x28);
struct Unk_237e750 {
    virtual ~Unk_237e750();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    Unk_237e750() {}
};
struct Unk_32b7d0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6(u64, u32, u64);
    u64 field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_32b7d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_32b7d0_Self, field_10, 0x10);
struct Unk_32bad0_Self {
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
    virtual void vf10();
    virtual void vf11();
    virtual u32 vf12(void*);
    u8 _8[0x4];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_32bad0_Self, field_c, 0xc);
struct Unk_32bad0_Arg1 {
    void* field_0;
    u8 _8[0x4];
    u32 field_c;
    u16 field_10;
    u16 field_12;
};
PKMN_OFFSET_ASSERT(Unk_32bad0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_32bad0_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_32bad0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_32bad0_Arg1, field_12, 0x12);
extern "C" void* memset(void*, int, unsigned long);
void Unk_32b100_set(Unk_32b100*, Unk_32b100_arg1*);
void Unk_32b140(void*);
void Unk_329c10(void*, void*, u32, void*);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x7100328980
void Unk_328980(void* a0) {
    Unk_328980_Self* self = static_cast<Unk_328980_Self*>(a0);
    void* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    memset(p0, 0, static_cast<u64>(self->field_0) << 2);
}

// 0x7100329120
void Unk_329120(void* a0, void* a1) {
    Unk_329120_Self* self = static_cast<Unk_329120_Self*>(a0);
    Unk_32b100_set(reinterpret_cast<Unk_32b100*>(self), static_cast<Unk_32b100_arg1*>(a1));
    Unk_32b100_set(reinterpret_cast<Unk_32b100*>(self->field_18), static_cast<Unk_32b100_arg1*>(a1));
    Unk_32b100_set(reinterpret_cast<Unk_32b100*>(self->field_30), static_cast<Unk_32b100_arg1*>(a1));
    Unk_32b100_set(reinterpret_cast<Unk_32b100*>(self->field_48), static_cast<Unk_32b100_arg1*>(a1));
}

// 0x7100329170
void Unk_329170(void* a0) {
    Unk_329170_Self* self = static_cast<Unk_329170_Self*>(a0);
    Unk_32b140(self);
    Unk_32b140(self->field_18);
    Unk_32b140(self->field_30);
    Unk_32b140(self->field_48);
    self->field_60 = 0;
    self->field_6c = 0;
    self->field_78 = 0;
    self->field_84 = 0;
}

// 0x7100329be0
void Unk_329be0(void* a0, void* a1, u64 a2, u64 a3, u64 a4, u32 a5) {
    Unk_329be0_Local28 l0;
    l0.field_0 = a2;
    l0.field_8 = a3;
    l0.field_10 = a4;
    Unk_329c10(a0, a1, a5, &l0);
}

// 0x710032a170
void Unk_32a170(void* a0) {
    Unk_32a170_Self* self = static_cast<Unk_32a170_Self*>(a0);
    Unk_32a170_Result* r0 = self->vf2(0xc8);
    if (r0 == nullptr) {
        return;
    }
    new (r0) Unk_237e6c0;
}

// 0x710032a1d0
Unk_32a1d0_Result* Unk_32a1d0(void* a0, void* a1) {
    Unk_32a1d0_Self* self = static_cast<Unk_32a1d0_Self*>(a0);
    Unk_32a1d0_Arg1* p1_ = static_cast<Unk_32a1d0_Arg1*>(a1);
    Unk_32a1d0_Result* r0 = p1_->vf2(0xc8);
    if (r0 != nullptr) {
        void* p0 = r0->field_8;
        new (r0) Unk_237e6c0;
        memcpy(p0, reinterpret_cast<const void*>(self->field_8), 0x54);
        r0->field_58 = 1;
        void* p1 = self->field_5c;
        memcpy(r0->field_5c, static_cast<const void*>(p1), 0x40);
        void* p2 = self->field_9c;
        r0->field_9a = 1;
        memcpy(r0->field_9c, static_cast<const void*>(p2), 0x2c);
        return r0;
    }
    return r0;
}

// 0x710032ac50
void Unk_32ac50(void* a0) {
    Unk_32ac50_Self* self = static_cast<Unk_32ac50_Self*>(a0);
    void* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    memset(p0, 0, static_cast<u64>(self->field_0) << 3);
}

// 0x710032b090
u32 Unk_32b090(void* a0, void* a1, u32 a2) {
    Unk_32b090_Self* self = static_cast<Unk_32b090_Self*>(a0);
    Unk_32b090_Arg1* p1_ = static_cast<Unk_32b090_Arg1*>(a1);
    u32 v0 = a2 > 4 ? a2 : 4;
    self->field_0 = v0;
    u32 v1 = v0 << 2;
    u64 r0 = p1_->vf2(static_cast<u64>(v1 + 0xc & -16));
    self->field_8 = r0;
    if (r0 == 0) {
        return 0x34;
    }
    self->field_10 = 0;
    return 1;
}

// 0x710032b6c0
void Unk_32b6c0(void* a0) {
    Unk_32b6c0_Self* self = static_cast<Unk_32b6c0_Self*>(a0);
    Unk_32b6c0_Result* r0 = self->vf2(0x18);
    if (r0 == nullptr) {
        return;
    }
    new (r0) Unk_237e708;
}

// 0x710032b700
void Unk_32b700(void* a0) {
    Unk_32b700_Self* self = static_cast<Unk_32b700_Self*>(a0);
    Unk_32b700_Result* r0 = self->vf2(0x30);
    if (r0 == nullptr) {
        return;
    }
    r0->field_18 = 1;
    r0->field_28 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x22) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x1a) = 0;
    r0->field_14 = 0;
    r0->field_8 = 0;
    new (r0) Unk_237e750;
}

// 0x710032b7d0
bool Unk_32b7d0(void* a0, u64 a1, u64 a2, u64 a3) {
    Unk_32b7d0_Self* self = static_cast<Unk_32b7d0_Self*>(a0);
    if (static_cast<u32>(a3) != 0) {
        return self->vf6(a2, static_cast<u32>(a3), a3);
    }
    self->field_8 = 0x3f800000;
    self->field_10 = 0;
    return true;
}

// 0x710032bad0
void Unk_32bad0(void* a0, void* a1) {
    Unk_32bad0_Self* self = static_cast<Unk_32bad0_Self*>(a0);
    Unk_32bad0_Arg1* p1_ = static_cast<Unk_32bad0_Arg1*>(a1);
    u32 l0;
    l0 = p1_->field_10;
    p1_->field_c = self->vf12(&l0);
    u32 v0 = l0;
    p1_->field_12 = v0;
    memset(p1_->field_0, 0, static_cast<u64>(self->field_c * v0));
}
