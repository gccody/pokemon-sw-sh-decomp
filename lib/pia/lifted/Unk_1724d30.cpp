// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_1655330;
struct Unk_1724d30_Self_58;
struct Unk_1724d30_Self {
    u64 _0[0xb];
    Unk_1724d30_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1724d30_Self, field_58, 0x58);
struct Unk_1724d30_Self_58 {
    u64 _0[0x5];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1724d30_Self_58, field_28, 0x28);
struct Unk_1724eb0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_1724eb0_Self_8* vf3();
};
struct Unk_1724eb0_Self {
    u64 _0[0x1];
    Unk_1724eb0_Self_8* field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1724eb0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1724eb0_Self, field_10, 0x10);
struct Unk_1724ef0_Self_8;
struct Unk_1724ef0_Self {
    u64 _0[0x1];
    Unk_1724ef0_Self_8* field_8;
    u8 _10[0x4];
    u16 field_14;
};
PKMN_OFFSET_ASSERT(Unk_1724ef0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1724ef0_Self, field_14, 0x14);
struct Unk_1724ef0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual u16 vf6();
};
struct Unk_17261c0_Self {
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
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual nn::pia::Unk_165e060 vf17();
    u8 _8[0x88];
    u32 field_90;
    u8 _94[0xc];
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_17261c0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_17261c0_Self, field_a0, 0xa0);
struct Unk_1726280_Self {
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
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual nn::pia::Unk_165e060 vf18();
    u8 _8[0x88];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_1726280_Self, field_90, 0x90);
struct Unk_1726330_Self {
    u64 _0[0x14];
    u64 field_a0;
    u8 _a8[0x4e];
    u8 field_f6;
};
PKMN_OFFSET_ASSERT(Unk_1726330_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1726330_Self, field_f6, 0xf6);
struct Unk_172af20_Self {
    u64 _0[0x22];
    u32 field_110;
    u8 field_114[0x2c];
    u32 field_140;
};
PKMN_OFFSET_ASSERT(Unk_172af20_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_172af20_Self, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_172af20_Self, field_140, 0x140);
struct Unk_172afc0_Self {
    u64 _0[0x22];
    u32 field_110;
    u8 _114[0x2c];
    u32 field_140;
};
PKMN_OFFSET_ASSERT(Unk_172afc0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_172afc0_Self, field_140, 0x140);
void Unk_1655330_set(Unk_1655330*);

// 0x7101724d30
bool Unk_1724d30(void* a0) {
    Unk_1724d30_Self* self = static_cast<Unk_1724d30_Self*>(a0);
    Unk_1724d30_Self_58* p0 = self->field_58;
    if (p0 != nullptr && p0->field_28 != 0) {
        return true;
    }
    return false;
}

// 0x7101724eb0
Unk_1724eb0_Self_8* Unk_1724eb0(void* a0) {
    Unk_1724eb0_Self* self = static_cast<Unk_1724eb0_Self*>(a0);
    if (self->field_10 != 0) {
        return reinterpret_cast<Unk_1724eb0_Self_8*>(static_cast<u64>(self->field_10));
    }
    Unk_1724eb0_Self_8* p0 = self->field_8;
    if (p0 != nullptr) {
        return p0->vf3();
    }
    return p0;
}

// 0x7101724ef0
u16 Unk_1724ef0(void* a0) {
    Unk_1724ef0_Self* self = static_cast<Unk_1724ef0_Self*>(a0);
    Unk_1724ef0_Self_8* p0 = self->field_8;
    if (p0 != nullptr) {
        return p0->vf6();
    }
    return self->field_14;
}

// 0x71017261c0
nn::pia::Unk_165e060 Unk_17261c0(void* a0, u32 a1, u64 a2) {
    Unk_17261c0_Self* self = static_cast<Unk_17261c0_Self*>(a0);
    u32 v0 = self->field_90;
    if (v0 != 0) {
        if (v0 == a1) {
            if (self->field_a0 == a2) {
                nn::pia::Unk_165e060 l0 = self->vf17();
                if (l0.m_Value == 0) {
                    return nn::pia::Unk_165e060Value<0>();
                }
                return l0;
            }
            return nn::pia::Unk_165e060Value<0x10c08>();
        }
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}

// 0x7101726280
nn::pia::Unk_165e060 Unk_1726280(void* a0, u32 a1, u64 a2) {
    Unk_1726280_Self* self = static_cast<Unk_1726280_Self*>(a0);
    u32 v0 = self->field_90;
    if (v0 != 0) {
        if (v0 == a1) {
            nn::pia::Unk_165e060 l0 = self->vf18();
            if (l0.m_Value == 0) {
                return nn::pia::Unk_165e060Value<0>();
            }
            return l0;
        }
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}

// 0x7101726330
bool Unk_1726330(void* a0, u64 a1) {
    Unk_1726330_Self* self = static_cast<Unk_1726330_Self*>(a0);
    if (self->field_a0 != a1) {
        return false;
    }
    self->field_f6 = 1;
    return true;
}

// 0x710172af20
nn::pia::Unk_165e060 Unk_172af20(void* a0) {
    Unk_172af20_Self* self = static_cast<Unk_172af20_Self*>(a0);
    if (self->field_140 == 1 && self->field_110 - 2 <= 2) {
        return *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_114);
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}

// 0x710172afc0
nn::pia::Unk_165e060 Unk_172afc0(void* a0, u32 a1) {
    Unk_172afc0_Self* self = static_cast<Unk_172afc0_Self*>(a0);
    if (self->field_140 == a1 && self->field_110 == 1) {
        Unk_1655330_set(reinterpret_cast<Unk_1655330*>(&self->field_110));
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}
