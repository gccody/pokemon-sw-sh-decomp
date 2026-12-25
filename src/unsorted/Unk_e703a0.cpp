// Scope: common
#include <types.h>
struct Unk_14aaec0_Parts;
struct Unk_23f4760;
struct Unk_e83430;
struct Unk_e703a0_Self_18 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_e703a0_Self_18, field_58, 0x58);
struct Unk_14aad40_Result {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
struct Unk_e703a0_Self_10;
struct Unk_e703a0_Self {
    u64 _0[0x2];
    Unk_e703a0_Self_10* field_10;
    Unk_e703a0_Self_18* field_18;
    u8 _20[0x7e0];
    u64 field_800;
    u8 _808[0x10];
    u64 field_818;
    u8 _820[0x8];
    u64 field_828;
    u64 field_830;
    u8 _838[0x8];
    u8 field_840[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e703a0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e703a0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e703a0_Self, field_800, 0x800);
PKMN_OFFSET_ASSERT(Unk_e703a0_Self, field_818, 0x818);
PKMN_OFFSET_ASSERT(Unk_e703a0_Self, field_828, 0x828);
PKMN_OFFSET_ASSERT(Unk_e703a0_Self, field_830, 0x830);
PKMN_OFFSET_ASSERT(Unk_e703a0_Self, field_840, 0x840);
struct Unk_e703a0_Self_10 {
    u64 _0[0x36];
    void* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_e703a0_Self_10, field_1b0, 0x1b0);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
void Unk_e83430_call(const Unk_e83430*, void*);
void Unk_e704f0(void*, u64, u8, u8);
void Unk_e70710(void*, u32, void*);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_e83c60(u64, void*);

// 0x7100e703a0
void Unk_e703a0(void* a0, u64 a1, u32 a2, void* a3, u32 a4, u32 a5, u32 a6, u32 a7, u8 a8, u8 a9) {
    Unk_e703a0_Self* self = static_cast<Unk_e703a0_Self*>(a0);
    if (self->field_18 != nullptr) {
        self->field_18->field_58 |= 1;
    }
    if (a4 != 0) {
        u64 v0 = self->field_818;
        u64 l0;
        l0 = v0;
        if (v0 != 0) {
            Unk_e83930(reinterpret_cast<Unk_23f4760*>(self->field_10), l0, 6.0f);
        }
    } else {
        u64 l1;
        l1 = self->field_818;
        if (self->field_818 != 0) {
            Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_10), &l1);
        }
    }
    Unk_e704f0(self, a1, a8, a9);
    Unk_e70710(self, a2, a3);
    if (self->field_800 != 0) {
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_10->field_1b0),
                    *&self->field_800)
            ->field_58_0 = a7;
    }
    if (self->field_828 != 0) {
        Unk_e83930(reinterpret_cast<Unk_23f4760*>(self->field_10), *&self->field_828,
                   static_cast<f32>(a5 & 1));
    }
    if (self->field_830 != 0) {
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_10->field_1b0),
                    *&self->field_830)
            ->field_58_0 = a6;
    }
    Unk_e703a0_Self_10* p0 = self->field_10;
    Unk_e83c60(reinterpret_cast<u64>(p0),
               Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p0->field_1b0),
                           *reinterpret_cast<u64*>(self->field_840)));
}
