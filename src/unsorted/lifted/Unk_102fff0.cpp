// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24096c8_Base_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};
struct Unk_24096c8_Base_8 {
    virtual void vf8_0();
    virtual void vf8_1();
    virtual void vf8_2();
    virtual void vf8_3();
    virtual void vf8_4();
    virtual void vf8_5();
    virtual void vf8_6();
    virtual void vf8_7();
};
struct Unk_24096c8_Base : Unk_24096c8_Base_0, Unk_24096c8_Base_8 {
    void vf0();
    Unk_24096c8_Base(u64);
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_24096c8_Base, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24096c8_Base, field_18, 0x18);
struct Unk_24096c8 : Unk_24096c8_Base {
    void vf0();
    Unk_24096c8(u64);
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_24096c8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_24096c8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_24096c8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_24096c8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_24096c8, field_40, 0x40);
struct Unk_1031730_Self_60_0 {
    virtual void vf0();
    virtual void vf1(u32, u64);
};
struct Unk_1031730_Self {
    u64 _0[0xc];
    Unk_1031730_Self_60_0** field_60;
    Unk_1031730_Self_60_0** field_68;
};
PKMN_OFFSET_ASSERT(Unk_1031730_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1031730_Self, field_68, 0x68);
struct Unk_1034500_Self_58;
struct Unk_1034500_Return {
    Unk_1034500_Return() {}
    Unk_1034500_Return(const Unk_1034500_Return&);
    Unk_1034500_Self_58* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1034500_Return, field_0, 0x0);
struct Unk_1034500_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1034500_Self {
    u64 _0[0xb];
    Unk_1034500_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1034500_Self, field_58, 0x58);
struct Unk_1034500_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1034500_Self_58, field_48, 0x48);
struct Unk_10347f0_Self_10 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_10347f0_Self_10, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_10347f0_Self_10, field_60, 0x60);
struct Unk_10347f0_Self {
    u64 _0[0x2];
    Unk_10347f0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_10347f0_Self, field_10, 0x10);
struct Unk_10347f0_Self_m48 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_10347f0_Self_m48, field_18, 0x18);
struct Unk_1034830_Self_10;
struct Unk_1034830_Return {
    Unk_1034830_Return() {}
    Unk_1034830_Return(const Unk_1034830_Return&);
    Unk_1034830_Self_10* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1034830_Return, field_0, 0x0);
struct Unk_1034830_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1034830_Self {
    u64 _0[0x2];
    Unk_1034830_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1034830_Self, field_10, 0x10);
struct Unk_1034830_Self_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1034830_Self_10, field_48, 0x48);
struct Unk_10349c0_Self_18_0 {
    virtual void vf0();
    virtual void vf1(u32, u64);
};
struct Unk_10349c0_Self {
    u64 _0[0x3];
    Unk_10349c0_Self_18_0** field_18;
    Unk_10349c0_Self_18_0** field_20;
};
PKMN_OFFSET_ASSERT(Unk_10349c0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_10349c0_Self, field_20, 0x20);
inline Unk_24096c8_Base::Unk_24096c8_Base(u64 a0) {
    field_10 = a0;
    field_18 = 0;
}

// 0x710102fff0
Unk_24096c8::Unk_24096c8(u64 a0) : Unk_24096c8_Base(a0) {
    field_20 = 0;
    field_28 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x46) = 0;
    field_30 = 0;
    field_38 = 0;
    field_40 = 0;
}

// 0x7101031730
void Unk_1031730(void* a0, u32 a1, u64 a2) {
    Unk_1031730_Self* self = static_cast<Unk_1031730_Self*>(a0);
    Unk_1031730_Self_60_0** p0 = self->field_60;
    Unk_1031730_Self_60_0** p1 = self->field_68;
    if (p0 == p1) {
        return;
    }
    Unk_1031730_Self_60_0** p2 = p0;
    do {
        Unk_1031730_Self_60_0** p3 = p2 + 1;
        (*p2)->vf1(a1, a2);
        p2 = p3;
    } while (p1 != p2);
}

// 0x7101034500
Unk_1034500_Return Unk_1034500(void* a0) {
    Unk_1034500_Self* self = static_cast<Unk_1034500_Self*>(a0);
    Unk_1034500_Return result;
    Unk_1034500_Self_58* p0 = self->field_58;
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_1034500_Self_58_48*>(&p0->field_48)->vf2();
    return result;
}

// 0x71010347f0
u64 Unk_10347f0(void* a0) {
    Unk_10347f0_Self* self = static_cast<Unk_10347f0_Self*>(a0);
    u8* v0 = reinterpret_cast<u8*>(self) - 0x48;
    Unk_10347f0_Self_10* p0 = self->field_10;
    if (__atomic_fetch_sub(&p0->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
        p0->field_60 = 0;
        return reinterpret_cast<u64 (*)(void*)>(
            (*reinterpret_cast<Unk_10347f0_Self_m48**>(reinterpret_cast<u8*>(self) - 0x48))
                ->field_18)(v0);
    }
    return reinterpret_cast<u64>(v0);
}

// 0x7101034830
Unk_1034830_Return Unk_1034830(void* a0) {
    Unk_1034830_Self* self = static_cast<Unk_1034830_Self*>(a0);
    Unk_1034830_Return result;
    Unk_1034830_Self_10* p0 = self->field_10;
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_1034830_Self_10_48*>(&p0->field_48)->vf2();
    return result;
}

// 0x71010349c0
void Unk_10349c0(void* a0, u32 a1, u64 a2) {
    Unk_10349c0_Self* self = static_cast<Unk_10349c0_Self*>(a0);
    Unk_10349c0_Self_18_0** p0 = self->field_18;
    Unk_10349c0_Self_18_0** p1 = self->field_20;
    if (p0 == p1) {
        return;
    }
    Unk_10349c0_Self_18_0** p2 = p0;
    do {
        Unk_10349c0_Self_18_0** p3 = p2 + 1;
        (*p2)->vf1(a1, a2);
        p2 = p3;
    } while (p1 != p2);
}
