// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_1660660_Self {
    u64 _0[0x1];
    s32 field_8;
    s8 field_c;
    u8 _d[0xb];
    u8 field_18[0x30];
    u8 field_48[0x5a0];
    u32 field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_1660660_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1660660_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1660660_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1660660_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1660660_Self, field_5e8, 0x5e8);
struct Unk_1660660_S0 {
    u64 _0[0xb4];
};
struct Unk_1660810_Self {
    u64 _0[0x1];
    u32 field_8;
    union { s8 field_c; struct { u8 : 7, field_c_7 : 1; }; };
    u8 _d[0xb];
    u8 field_18[0x30];
    u8 field_48[0x5a0];
    u32 field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_1660810_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1660810_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1660810_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1660810_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1660810_Self, field_5e8, 0x5e8);
struct Unk_1660810_S0 {
    u64 _0[0xb4];
};
u32 Unk_16560c0(u32);
extern "C" void* memcpy(void*, const void*, unsigned long);
extern "C" void* memset(void*, int, unsigned long);
nn::pia::Unk_165e060 Unk_1655ca0(void*, void*, u32, void*, u32, void*);
nn::pia::Unk_165e060 Unk_1655ea0(void*, void*, u32, void*, u32, void*);

// 0x7101660660
nn::pia::Unk_165e060 Unk_1660660(void* a0, void* a1) {
    Unk_1660660_Self* self = static_cast<Unk_1660660_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    if (self->field_8 != 0x32ab9864) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    s8 v0 = self->field_c;
    if ((v0 & 0x7f) != 4) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    u32 v1 = self->field_5e8;
    u32 v2 = v1 - 0x20;
    if (v2 >= 0x5a1) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (v0 < 0) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    u32 v3 = Unk_Get(*p1_);
    if (v3 != 1) {
        if (v3 == 0) {
            return nn::pia::Unk_165e060Value<0>();
        }
        return nn::pia::Unk_165e060Value<0xc0b>();
    }
    if (v1 < 0x21) {
        return nn::pia::Unk_165e060Value<0>();
    }
    u32 r0 = Unk_16560c0(1);
    u32 v4 = (v1 + r0 - 0x21) / r0 * r0;
    if (v4 >= 0x5a1) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    Unk_1660660_S0 l0;
    memcpy(&l0, reinterpret_cast<const void*>(self->field_48), static_cast<s64>(static_cast<s32>(v2)));
    u32 v5 = v4 - v2;
    s64 v6 = static_cast<s64>(static_cast<s32>(v2));
    if (static_cast<s32>(v5) >= 1) {
        memset(reinterpret_cast<u8*>(&l0) + v6, 0xff, static_cast<s64>(static_cast<s32>(v5)));
    }
    nn::pia::Unk_165e060 l1 = Unk_1655ca0(self->field_48, &l0, v4, self->field_18, 0x10, p1_);
    if (l1.m_Value != 0) {
        return l1;
    }
    self->field_5e8 += v5;
    self->field_c |= 0x80;
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101660810
nn::pia::Unk_165e060 Unk_1660810(void* a0, void* a1) {
    Unk_1660810_Self* self = static_cast<Unk_1660810_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    if (self->field_8 != 0x32ab9864) {
        return nn::pia::Unk_165e060Value<0x2c03>();
    }
    s8 v0 = self->field_c;
    if ((v0 & 0x7f) != 4) {
        return nn::pia::Unk_165e060Value<0x2c03>();
    }
    u32 v1 = self->field_5e8 - 0x20;
    if (!(v1 < 0x5a1)) {
        return nn::pia::Unk_165e060Value<0x2c03>();
    }
    if (v0 >= 0) {
        return nn::pia::Unk_165e060Value<0>();
    }
    if (*p1_ != 1) {
        return nn::pia::Unk_165e060Value<0x2c03>();
    }
    if (v1 != 0) {
        if (v1 % Unk_16560c0(1) != 0) {
            return nn::pia::Unk_165e060Value<0x2c03>();
        }
        Unk_1660810_S0 l1;
        nn::pia::Unk_165e060 l0 = Unk_1655ea0(&l1, self->field_48, v1, self->field_18, 0x10, p1_);
        if (l0.m_Value != 0) {
            return l0;
        }
        memcpy(self->field_48, reinterpret_cast<const void*>(&l1), static_cast<u64>(v1));
        self->field_c_7 = false;
        return nn::pia::Unk_165e060Value<0>();
    }
    self->field_c = 4;
    return nn::pia::Unk_165e060Value<0>();
}
