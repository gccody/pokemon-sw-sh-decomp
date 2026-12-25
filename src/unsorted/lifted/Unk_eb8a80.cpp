// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_eb7070;
struct Unk_eb8a80_Self {
    u8 _0[0x100];
    u8 field_100[0x4d0];
    void* field_5d0;
    u8 _5d8[0x8];
    void* field_5e0;
    u8 _5e8[0x18];
    bool field_600;
};
PKMN_OFFSET_ASSERT(Unk_eb8a80_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_eb8a80_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_eb8a80_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_eb8a80_Self, field_600, 0x600);
struct Unk_ebafa0_Self {
    u8 _0[0xb40];
    void* field_b40;
    u8 _b48[0x4];
    u32 field_b4c;
    u8 field_b50;
    u8 _b51[0x3];
    u32 field_b54;
};
PKMN_OFFSET_ASSERT(Unk_ebafa0_Self, field_b40, 0xb40);
PKMN_OFFSET_ASSERT(Unk_ebafa0_Self, field_b4c, 0xb4c);
PKMN_OFFSET_ASSERT(Unk_ebafa0_Self, field_b50, 0xb50);
PKMN_OFFSET_ASSERT(Unk_ebafa0_Self, field_b54, 0xb54);
struct Unk_ec6930_Self_5d0;
struct Unk_ec6930_Self {
    u8 _0[0x8];
    u64 field_8;
    u8 _10[0x2a0];
    void* field_2b0;
    u8 _2b8[0x318];
    Unk_ec6930_Self_5d0* field_5d0;
    u8 _5d8[0x8];
    u8 field_5e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ec6930_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ec6930_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_ec6930_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_ec6930_Self, field_5e0, 0x5e0);
struct Unk_ec6930_Self_5d0 {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_ec6930_Self_5d0, field_58, 0x58);
u64 Unk_14a91c0(void*, bool);
void Unk_e82ef0(void*, bool);
void* Unk_eb7070_call(const Unk_eb7070*);
bool Unk_eb9750(void*);
void Unk_ebadd0(void*);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_ec2920(void*, void*, u8, u32, void*, u64);
Unk_ec6930_Self_5d0* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
u64 Unk_8f3180(void*, void*);
void Unk_14ba7b0(void*, u64, u64, u32);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
extern u8 Unk_1f269a8 __attribute__((visibility("hidden")));

// 0x7100eb8a80
void* Unk_eb8a80(void* a0, u32 a1) {
    Unk_eb8a80_Self* self = static_cast<Unk_eb8a80_Self*>(a0);
    u64 r0 = Unk_14a91c0(self->field_5d0, a1 & 1);
    if (self->field_5e0 != nullptr) {
        self->field_600 = false;
        Unk_e82ef0(self->field_100, 0);
        void* p0 = self->field_5e0;
        if (p0 != nullptr) {
            return Unk_eb7070_call(static_cast<const Unk_eb7070*>(p0));
        }
        return p0;
    }
    return reinterpret_cast<void*>(r0);
}

// 0x7100ebafa0
bool Unk_ebafa0(void* a0) {
    Unk_ebafa0_Self* self = static_cast<Unk_ebafa0_Self*>(a0);
    if (self->field_b4c != 1) {
        return true;
    }
    void* p0 = self->field_b40;
    if (p0 != nullptr) {
        if (!Unk_eb9750(p0)) {
            return true;
        }
        Unk_ebadd0(self);
        if (self->field_b50 == 0) {
            return true;
        }
        u32 v0 = self->field_b54;
        self->field_b50 = 0;
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), v0);
        return true;
    }
    self->field_b4c = 2;
    return true;
}

// 0x7100ec28f0
void Unk_ec28f0(void* a0, void* a1, u32 a2, u32 a3, void* a4, u64 a5) {
    Unk_ec2920(a0, a1, static_cast<u8>(a2), a3 & 1, a4, a5);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(a0), 2);
}

// 0x7100ec6930
void Unk_ec6930(void* a0) {
    Unk_ec6930_Self* self = static_cast<Unk_ec6930_Self*>(a0);
    Unk_ec6930_Self_5d0* r0 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                                          *reinterpret_cast<u64*>(&Unk_1f269a8));
    self->field_5d0 = r0;
    if (r0 != nullptr) {
        r0->field_58 &= 0xfe;
        void* p0 = self->field_2b0;
        u64 l0;
        l0 = 0xc1006a41d5ac869;
        u64 r1 = Unk_8f3180(p0, &l0);
        if (r1 != 0) {
            Unk_14ba7b0(self->field_5e0, self->field_8, r1, 0);
            return;
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}
