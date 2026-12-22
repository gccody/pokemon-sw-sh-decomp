// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_eb8ea0;
namespace nn {
namespace account {
struct UserHandle;
}
}  // namespace nn
struct Unk_ff86c0_Self {
    u8 _0[0x20];
    void* field_20;
    u8 _28[0x58];
    u8 field_80;
    u8 _81[0x3];
    u32 field_84;
    u8 _88[0x8];
    u64 field_90;
    u8 _98[0x18];
    u8 field_b0[0x60];
    u64 field_110;
    u8 _118[0x18];
    u8 field_130[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ff86c0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ff86c0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_ff86c0_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_ff86c0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_ff86c0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_ff86c0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_ff86c0_Self, field_130, 0x130);
struct Unk_ff8a60_Self_20_5d0_60 {
    virtual void vf0();
    virtual void vf1(u32);
};
struct Unk_ff8a60_Self_20;
struct Unk_ff8a60_Self {
    u8 _0[0x20];
    Unk_ff8a60_Self_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_ff8a60_Self, field_20, 0x20);
struct Unk_ff8a60_Self_20_5d0 {
    u8 _0[0x60];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_ff8a60_Self_20_5d0, field_60, 0x60);
struct Unk_ff8a60_Self_20 {
    u8 _0[0x5d0];
    Unk_ff8a60_Self_20_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_ff8a60_Self_20, field_5d0, 0x5d0);
struct Unk_ff8ca0_Self_0 {
    u8 _0[0x68];
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_ff8ca0_Self_0, field_68, 0x68);
struct Unk_6a0d90_Result {
    u8 _0[0x18];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6a0d90_Result, field_18, 0x18);
u64 Unk_eb8c60(u64);
u64 Unk_eb8e80(u64);
u32 Unk_eb8ea0_get(const Unk_eb8ea0*);
void Unk_eb8a30(void*, u32);
namespace nn {
namespace account {
u32 ShowLicenseRequirementsForNetworkService(const nn::account::UserHandle&);
}
}  // namespace nn
Unk_6a0d90_Result* Unk_6a0d90();

// 0x7100ff86c0
void* Unk_ff86c0(void* a0) {
    Unk_ff86c0_Self* self = static_cast<Unk_ff86c0_Self*>(a0);
    void* p0 = self->field_20;
    if (p0 != nullptr) {
        if (self->field_80 != 0) {
            u64 r0 = Unk_eb8c60(reinterpret_cast<u64>(p0));
            u64 v0;
            if (!(static_cast<u32>(r0) & 1)) {
                u64 r1 = Unk_eb8e80(reinterpret_cast<u64>(self->field_20));
                if (!(static_cast<u32>(r1) & 1)) {
                    return reinterpret_cast<void*>(r1);
                }
                v0 = r1;
            } else {
                v0 = r0;
            }
            u32 v1 = self->field_84;
            u64 v2;
            if (v1 != 1) {
                if (v1 == 0) {
                    u64 r2 = reinterpret_cast<u64 (*)(void*)>(self->field_90)(self->field_b0);
                    v2 = r2;
                } else {
                    v2 = v0;
                }
            } else {
                u32 l0;
                l0 = Unk_eb8ea0_get(static_cast<const Unk_eb8ea0*>(self->field_20));
                u64 r3 =
                    reinterpret_cast<u64 (*)(void*, void*)>(self->field_110)(self->field_130, &l0);
                v2 = r3;
            }
            self->field_80 = 0;
            return reinterpret_cast<void*>(v2);
        }
        return p0;
    }
    return p0;
}

// 0x7100ff8a60
void Unk_ff8a60(void* a0) {
    Unk_ff8a60_Self* self = static_cast<Unk_ff8a60_Self*>(a0);
    Unk_eb8a30(self->field_20, 1);
    reinterpret_cast<Unk_ff8a60_Self_20_5d0_60*>(&self->field_20->field_5d0->field_60)->vf1(0);
}

// 0x7100ff8ca0
bool Unk_ff8ca0(void* a0) {
    Unk_ff8ca0_Self_0** self = static_cast<Unk_ff8ca0_Self_0**>(a0);
    Unk_ff8ca0_Self_0* p0 = *self;
    p0->field_68 = nn::account::ShowLicenseRequirementsForNetworkService(
                       *reinterpret_cast<nn::account::UserHandle*>(Unk_6a0d90()->field_18)) != 0;
    return true;
}
