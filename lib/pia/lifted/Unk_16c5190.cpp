// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_1749d80;
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_16c7ea0_Self_50 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4();
};
struct Unk_16c7ea0_Self {
    u64 _0[0xa];
    Unk_16c7ea0_Self_50* field_50;
    u8 _58[0x68];
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_16c7ea0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_16c7ea0_Self, field_c0, 0xc0);
struct Unk_16c7ef0_Self_50 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5();
};
struct Unk_16c7ef0_Self {
    u64 _0[0xa];
    Unk_16c7ef0_Self_50* field_50;
    u8 _58[0x68];
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_16c7ef0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_16c7ef0_Self, field_c0, 0xc0);
struct Unk_16c8390_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*);
};
struct Unk_16c8390_Self {
    u64 _0[0xb];
    u32 field_58;
    u8 _5c[0x34];
    Unk_16c8390_Self_90* field_90;
    u8 _98[0xf0];
    u8 field_188;
    u8 _189[0x9f];
    u64 field_228;
};
PKMN_OFFSET_ASSERT(Unk_16c8390_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16c8390_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_16c8390_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_16c8390_Self, field_228, 0x228);
struct Unk_16c8b60_Self {
    u64 _0[0x12];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_16c8b60_Self, field_90, 0x90);
u64 Unk_1749d80_get(const Unk_1749d80*);
struct Unk_1655190;
struct Unk_16c93a0_Self;
namespace nn { namespace pia { namespace transport { class StationLocation; } } }
nn::pia::Unk_165e060 Unk_16ca0f0(Unk_16c93a0_Self*, nn::pia::transport::StationLocation*, Unk_1655190*, bool, bool, bool, bool*);

// 0x71016c5190
u64 Unk_16c5190(u64 a0, u32 a1) {
    return a1 > 2 ? 0 : reinterpret_cast<u64>(reinterpret_cast<u8*>(static_cast<Unk_Stride<0x40>*>(reinterpret_cast<void*>(a0)) + a1) + 0x348);
}

// 0x71016c51c0
u64 Unk_16c51c0(u64 a0, u32 a1) {
    return a1 == 0 ? reinterpret_cast<u64>(reinterpret_cast<u8*>(static_cast<Unk_Stride<0x40>*>(reinterpret_cast<void*>(a0)) + a1) + 0x438) : 0;
}

// 0x71016c51e0
u64 Unk_16c51e0(u64 a0, u32 a1) {
    return a1 == 0 ? reinterpret_cast<u64>(reinterpret_cast<u8*>(static_cast<Unk_Stride<0x120>*>(reinterpret_cast<void*>(a0)) + a1) + 0x478) : 0;
}

// 0x71016c7ea0
bool Unk_16c7ea0(void* a0, u64 a1) {
    Unk_16c7ea0_Self* self = static_cast<Unk_16c7ea0_Self*>(a0);
    Unk_16c7ea0_Self_50* p0 = self->field_50;
    if (p0 == nullptr) {
        return false;
    }
    if (!p0->vf4()) {
        return false;
    }
    self->field_c0 = a1;
    return true;
}

// 0x71016c7ef0
bool Unk_16c7ef0(void* a0, u64 a1) {
    Unk_16c7ef0_Self* self = static_cast<Unk_16c7ef0_Self*>(a0);
    Unk_16c7ef0_Self_50* p0 = self->field_50;
    if (p0 == nullptr) {
        return false;
    }
    if (!p0->vf5()) {
        return false;
    }
    self->field_c0 = 0;
    return true;
}

// 0x71016c8390
void Unk_16c8390(void* a0, void* a1) {
    Unk_16c8390_Self* self = static_cast<Unk_16c8390_Self*>(a0);
    u64 v0 = self->field_228;
    if (v0 != 0 && !reinterpret_cast<bool (*)(u32, u64)>(v0)(self->field_58, Unk_1749d80_get(static_cast<const Unk_1749d80*>(a1)))) {
        return;
    }
    if (self->field_188 != 0) {
        return;
    }
    Unk_16c8390_Self_90* p0 = self->field_90;
    if (p0 == nullptr) {
        return;
    }
    p0->vf7(a1);
}

// 0x71016c8b60
nn::pia::Unk_165e060 Unk_16c8b60(void* a0, void* a1, void* a2, u32 a3, bool a4, u8 a5, void* a6) {
    Unk_16c8b60_Self* self = static_cast<Unk_16c8b60_Self*>(a0);
    void* p0 = self->field_90;
    if (p0 != nullptr) {
        return Unk_16ca0f0(static_cast<Unk_16c93a0_Self*>(p0), static_cast<nn::pia::transport::StationLocation*>(a1), static_cast<Unk_1655190*>(a2), (a3 & 1) != 0, (a4 & 1) != 0, a5 == 0xfe, static_cast<bool*>(a6));
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}
