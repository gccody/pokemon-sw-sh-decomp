// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_23c9470;
struct Unk_ae1600;
struct Unk_afd680_Object;
struct Unk_acdfb0_Arg1 {
    u8 field_0;
    u8 field_1[0x8];
};
PKMN_OFFSET_ASSERT(Unk_acdfb0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_acdfb0_Arg1, field_1, 0x1);
struct Unk_acdfb0_Self {
    u8 _0[0x2b0];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_acdfb0_Self, field_2b0, 0x2b0);
struct Unk_ace030_Arg1 {
    u8 field_0;
    u8 field_1[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ace030_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ace030_Arg1, field_1, 0x1);
struct Unk_ace030_Self {
    u8 _0[0x2b0];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_ace030_Self, field_2b0, 0x2b0);
struct Unk_ace100_Self {
    u8 _0[0x840];
    u64 field_840;
};
PKMN_OFFSET_ASSERT(Unk_ace100_Self, field_840, 0x840);
struct Unk_ad32d0_Self {
    u8 _0[0x68];
    u32 field_68;
    u32 field_6c;
    bool field_70;
    u8 _71[0x27];
    u8 field_98;
    u8 _99[0x57];
    void* field_f0;
    u8 _f8[0x62];
    u8 field_15a;
};
PKMN_OFFSET_ASSERT(Unk_ad32d0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ad32d0_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_ad32d0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ad32d0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_ad32d0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_ad32d0_Self, field_15a, 0x15a);
u64 Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
u64 Unk_8f3180(void*, void*);
bool Unk_ae1600_check(const Unk_ae1600*);
bool Unk_ad23d0(void*);
void Unk_ad3370(void*);
void Unk_ad3480(void*);
void Unk_ad3e00(void*);
struct Unk_ad4180_Self;
void Unk_ad4180(Unk_ad4180_Self*);
void Unk_ad30e0(void*);

// 0x7100acdfb0
void Unk_acdfb0(Unk_23c9470* a0, const char* a1) {
    Unk_acdfb0_Self* self = reinterpret_cast<Unk_acdfb0_Self*>(a0);
    Unk_acdfb0_Arg1* p1_ = reinterpret_cast<Unk_acdfb0_Arg1*>(const_cast<char*>(a1));
    u8 v0 = p1_->field_0;
    u64 v5;
    if (v0 != 0) {
        u8* p0 = p1_->field_1;
        u64 v1 = 0xcbf29ce484222645;
        u32 v2 = v0;
        do {
            u64 v3 = (v1 ^ static_cast<u8>(static_cast<u64>(v2))) * 0x100000001b3;
            u8 v4 = *p0;
            p0 = p0 + 1;
            v1 = v3;
            v2 = v4;
        } while (v2 != 0);
        v5 = v1;
    } else {
        v5 = 0xcbf29ce484222645;
    }
    u64 l0;
    l0 = v5;
    if (Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l0) != 0) {
        return;
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}

// 0x7100ace030
void Unk_ace030(void* a0, void* a1) {
    Unk_ace030_Self* self = static_cast<Unk_ace030_Self*>(a0);
    Unk_ace030_Arg1* p1_ = static_cast<Unk_ace030_Arg1*>(a1);
    u8 v0 = p1_->field_0;
    if (v0 != 0) {
        u8* p0 = p1_->field_1;
        u64 v1 = 0xcbf29ce484222645;
        u32 v2 = v0;
        do {
            u64 v3 = (v1 ^ static_cast<u8>(static_cast<u64>(v2))) * 0x100000001b3;
            u8 v4 = *p0;
            p0 = p0 + 1;
            v1 = v3;
            v2 = v4;
        } while (v2 != 0);
        if (v1 != 0xcbf29ce484222645 && v1 != 0) {
            void* p1 = self->field_2b0;
            u64 l0;
            l0 = v1;
            if (Unk_8f3180(p1, &l0) != 0) {
                return;
            }
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}

// 0x7100ace100
u64 Unk_ace100(void* a0) {
    Unk_ace100_Self* self = static_cast<Unk_ace100_Self*>(a0);
    if (self->field_840 != 0) {
        return self->field_840;
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}

// 0x7100ad32d0
bool Unk_ad32d0(Unk_afd680_Object* a0, u32 a1) {
    Unk_ad32d0_Self* self = reinterpret_cast<Unk_ad32d0_Self*>(a0);
    bool r0 = Unk_ae1600_check(static_cast<const Unk_ae1600*>(self->field_f0));
    if (r0 || !Unk_ad23d0(self)) {
        return false;
    }
    u32 v0 = self->field_68;
    self->field_70 = false;
    self->field_68 = a1;
    self->field_6c = v0;
    if (a1 == static_cast<u32>(-1)) {
        return true;
    }
    self->field_98 = 1;
    Unk_ad3370(self);
    Unk_ad3480(self);
    Unk_ad3e00(self);
    Unk_ad4180(reinterpret_cast<Unk_ad4180_Self*>(self));
    Unk_ad30e0(self);
    self->field_15a = 1;
    return true;
}
