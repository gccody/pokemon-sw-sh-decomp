// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_15b7a70;
struct Unk_23cd6f8_Value;
struct Unk_6a4d50;
struct Unk_abb0b0;
struct Unk_abc650;
struct Unk_b077d0_Time;
template <typename>
struct Unk_23cd6f8_Optional;
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_ab95d0_Self_90;
struct Unk_ab95d0_Return {
    Unk_ab95d0_Return() {}
    Unk_ab95d0_Return(const Unk_ab95d0_Return&);
    Unk_ab95d0_Self_90* field_0;
};
PKMN_OFFSET_ASSERT(Unk_ab95d0_Return, field_0, 0x0);
struct Unk_ab95d0_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_ab95d0_Self {
    u64 _0[0xe];
    u8 field_70;
    u8 _71[0x1f];
    Unk_ab95d0_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_ab95d0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ab95d0_Self, field_90, 0x90);
struct Unk_ab95d0_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab95d0_Self_90, field_48, 0x48);
struct Unk_ab9600_Self_80;
struct Unk_ab9600_Return {
    Unk_ab9600_Return() {}
    Unk_ab9600_Return(const Unk_ab9600_Return&);
    Unk_ab9600_Self_80* field_0;
};
PKMN_OFFSET_ASSERT(Unk_ab9600_Return, field_0, 0x0);
struct Unk_ab9600_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_ab9600_Self {
    u64 _0[0xe];
    u8 field_70;
    u8 _71[0xf];
    Unk_ab9600_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_ab9600_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ab9600_Self, field_80, 0x80);
struct Unk_ab9600_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab9600_Self_80, field_48, 0x48);
struct Unk_ab9890_Return {
    Unk_ab9890_Return() {}
    Unk_ab9890_Return(const Unk_ab9890_Return&);
    bool field_0;
    u8 _1[0x1];
    u8 field_2[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ab9890_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ab9890_Return, field_2, 0x2);
struct Unk_ab9890_Self {
    u64 _0[0x148];
    u8 field_a40;
    u8 _a41[0x1];
    u8 field_a42[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ab9890_Self, field_a40, 0xa40);
PKMN_OFFSET_ASSERT(Unk_ab9890_Self, field_a42, 0xa42);
struct Unk_abb710_Self {
    u64 _0[0x31f];
    u8 field_18f8;
    u8 _18f9[0x3];
    u8 field_18fc[0x8];
};
PKMN_OFFSET_ASSERT(Unk_abb710_Self, field_18f8, 0x18f8);
PKMN_OFFSET_ASSERT(Unk_abb710_Self, field_18fc, 0x18fc);
struct Unk_abb710_Arg1 {
    u8 field_0;
    u8 _1[0x3];
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_abb710_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_abb710_Arg1, field_4, 0x4);
struct Unk_abba60_Self_1a10;
struct Unk_abba60_Return {
    Unk_abba60_Return() {}
    Unk_abba60_Return(const Unk_abba60_Return&);
    Unk_abba60_Self_1a10* field_0;
};
PKMN_OFFSET_ASSERT(Unk_abba60_Return, field_0, 0x0);
struct Unk_abba60_Self_1a10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_abba60_Self {
    u64 _0[0x342];
    Unk_abba60_Self_1a10* field_1a10;
};
PKMN_OFFSET_ASSERT(Unk_abba60_Self, field_1a10, 0x1a10);
struct Unk_abba60_Self_1a10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abba60_Self_1a10, field_48, 0x48);
struct Unk_abbba0_Self_1a18;
struct Unk_abbba0_Return {
    Unk_abbba0_Return() {}
    Unk_abbba0_Return(const Unk_abbba0_Return&);
    Unk_abbba0_Self_1a18* field_0;
};
PKMN_OFFSET_ASSERT(Unk_abbba0_Return, field_0, 0x0);
struct Unk_abbba0_Self_1a18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_abbba0_Self {
    u64 _0[0x343];
    Unk_abbba0_Self_1a18* field_1a18;
};
PKMN_OFFSET_ASSERT(Unk_abbba0_Self, field_1a18, 0x1a18);
struct Unk_abbba0_Self_1a18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abbba0_Self_1a18, field_48, 0x48);
struct Unk_abbdd0_Self {
    u64 _0[0x354];
    u8 field_1aa0;
    u8 _1aa1[0x7];
    s64 field_1aa8;
};
PKMN_OFFSET_ASSERT(Unk_abbdd0_Self, field_1aa0, 0x1aa0);
PKMN_OFFSET_ASSERT(Unk_abbdd0_Self, field_1aa8, 0x1aa8);
struct Unk_abbdd0_S0 {
    u64 _0[0x1];
};
struct Unk_abc660_Self_78;
struct Unk_abc660_Return {
    Unk_abc660_Return() {}
    Unk_abc660_Return(const Unk_abc660_Return&);
    Unk_abc660_Self_78* field_0;
};
PKMN_OFFSET_ASSERT(Unk_abc660_Return, field_0, 0x0);
struct Unk_abc660_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_abc660_Self {
    u64 _0[0xf];
    Unk_abc660_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_abc660_Self, field_78, 0x78);
struct Unk_abc660_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abc660_Self_78, field_48, 0x48);
struct Unk_abc680_Self_80;
struct Unk_abc680_Return {
    Unk_abc680_Return() {}
    Unk_abc680_Return(const Unk_abc680_Return&);
    Unk_abc680_Self_80* field_0;
};
PKMN_OFFSET_ASSERT(Unk_abc680_Return, field_0, 0x0);
struct Unk_abc680_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_abc680_Self {
    u64 _0[0x10];
    Unk_abc680_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_abc680_Self, field_80, 0x80);
struct Unk_abc680_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abc680_Self_80, field_48, 0x48);
u64 Unk_6a4d50_getFieldb0(const Unk_6a4d50*);
void Unk_15b7a70_set(Unk_15b7a70*);
bool Unk_1647e00(u64, void*);
u64 Unk_15b8140(const Unk_b077d0_Time*);
extern void* Unk_2778bf8;

// 0x7100ab95d0
Unk_ab95d0_Return Unk_ab95d0(void* a0) {
    Unk_ab95d0_Self* self = static_cast<Unk_ab95d0_Self*>(a0);
    Unk_ab95d0_Return result;
    if (self->field_70 != 0) {
        Unk_ab95d0_Self_90* p0 = self->field_90;
        result.field_0 = p0;
        if (p0 == nullptr) {
            return result;
        }
        reinterpret_cast<Unk_ab95d0_Self_90_48*>(&p0->field_48)->vf2();
        return result;
    }
    result.field_0 = nullptr;
    return result;
}

// 0x7100ab9600
Unk_ab9600_Return Unk_ab9600(void* a0) {
    Unk_ab9600_Self* self = static_cast<Unk_ab9600_Self*>(a0);
    Unk_ab9600_Return result;
    if (self->field_70 != 0) {
        Unk_ab9600_Self_80* p0 = self->field_80;
        result.field_0 = p0;
        if (p0 == nullptr) {
            return result;
        }
        reinterpret_cast<Unk_ab9600_Self_80_48*>(&p0->field_48)->vf2();
        return result;
    }
    result.field_0 = nullptr;
    return result;
}

// 0x7100ab9890
Unk_ab9890_Return Unk_ab9890(void* a0) {
    Unk_ab9890_Self* self = static_cast<Unk_ab9890_Self*>(a0);
    Unk_ab9890_Return result;
    result.field_0 = false;
    if (self->field_a40 == 0) {
        return result;
    }
    *reinterpret_cast<Unk_Block<0x34>*>(result.field_2) =
        *reinterpret_cast<Unk_Block<0x34>*>(self->field_a42);
    result.field_0 = true;
    return result;
}

// 0x7100abb710
void Unk_abb710(Unk_abb0b0* a0, const Unk_23cd6f8_Optional<Unk_23cd6f8_Value>& a1) {
    Unk_abb710_Self* self = reinterpret_cast<Unk_abb710_Self*>(a0);
    u8 v0 = self->field_18f8;
    u8 v1 = reinterpret_cast<Unk_abb710_Arg1*>(
                const_cast<Unk_23cd6f8_Optional<Unk_23cd6f8_Value>*>(&a1))
                ->field_0;
    if (v0 != 0) {
        if (v1 != 0) {
            *reinterpret_cast<Unk_Block<0x10>*>(self->field_18fc) =
                *reinterpret_cast<Unk_Block<0x10>*>(
                    reinterpret_cast<Unk_abb710_Arg1*>(
                        const_cast<Unk_23cd6f8_Optional<Unk_23cd6f8_Value>*>(&a1))
                        ->field_4);
            return;
        }
        self->field_18f8 = 0;
        return;
    }
    if (v1 == 0) {
        return;
    }
    *reinterpret_cast<Unk_Block<0x10>*>(self->field_18fc) = *reinterpret_cast<Unk_Block<0x10>*>(
        reinterpret_cast<Unk_abb710_Arg1*>(
            const_cast<Unk_23cd6f8_Optional<Unk_23cd6f8_Value>*>(&a1))
            ->field_4);
    self->field_18f8 = 1;
}

// 0x7100abba60
Unk_abba60_Return Unk_abba60(void* a0) {
    Unk_abba60_Self* self = static_cast<Unk_abba60_Self*>(a0);
    Unk_abba60_Return result;
    Unk_abba60_Self_1a10* p0 = self->field_1a10;
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_abba60_Self_1a10_48*>(&p0->field_48)->vf2();
    return result;
}

// 0x7100abbba0
Unk_abbba0_Return Unk_abbba0(void* a0) {
    Unk_abbba0_Self* self = static_cast<Unk_abbba0_Self*>(a0);
    Unk_abbba0_Return result;
    Unk_abbba0_Self_1a18* p0 = self->field_1a18;
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_abbba0_Self_1a18_48*>(&p0->field_48)->vf2();
    return result;
}

// 0x7100abbdd0
bool Unk_abbdd0(void* a0) {
    Unk_abbdd0_Self* self = static_cast<Unk_abbdd0_Self*>(a0);
    void* p0 = Unk_2778bf8;
    if (p0 == nullptr) {
        return false;
    }
    u64 r0 = Unk_6a4d50_getFieldb0(static_cast<const Unk_6a4d50*>(p0));
    if (r0 == 0) {
        return false;
    }
    u8 v0 = self->field_1aa0;
    if (v0 == 0) {
        return false;
    }
    Unk_abbdd0_S0 l0;
    Unk_15b7a70_set(reinterpret_cast<Unk_15b7a70*>(&l0));
    if (!Unk_1647e00(r0, &l0)) {
        return false;
    }
    u64 r1 = Unk_15b8140(reinterpret_cast<const Unk_b077d0_Time*>(&l0));
    s64 v1 = self->field_1aa8;
    u32 v2 = v1 > static_cast<s64>(r1);
    return v2 != 0;
}

// 0x7100abc660
Unk_abc660_Return Unk_abc660(void* a0) {
    Unk_abc660_Self* self = static_cast<Unk_abc660_Self*>(a0);
    Unk_abc660_Return result;
    Unk_abc660_Self_78* p0 = self->field_78;
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_abc660_Self_78_48*>(&p0->field_48)->vf2();
    return result;
}

// 0x7100abc680
Unk_abc680_Return Unk_abc680(const Unk_abc650* a0) {
    Unk_abc680_Self* self = reinterpret_cast<Unk_abc680_Self*>(const_cast<Unk_abc650*>(a0));
    Unk_abc680_Return result;
    Unk_abc680_Self_80* p0 = self->field_80;
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_abc680_Self_80_48*>(&p0->field_48)->vf2();
    return result;
}
