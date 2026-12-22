// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <pia/common/Unk_165e060.h>

template <typename T, typename F> using Unk_Member = F T::*;
struct Unk_1655080;
struct Unk_170ec30_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
    u8 field_60[0x30];
    u32 field_90;
    u8 _94[0x4];
    void* field_98;
    u8 _a0[0x1e];
    u8 field_be[0x202];
    u32 field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_170ec30_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_170ec30_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_170ec30_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_170ec30_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_170ec30_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_170ec30_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_170ec30_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_170ec30_Self, field_be, 0xbe);
PKMN_OFFSET_ASSERT(Unk_170ec30_Self, field_2c0, 0x2c0);
struct Unk_1655080 {
    void Unk_1655220(nn::pia::Unk_165e060);
    u64 _0[0x5];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1655080, field_28, 0x28);
struct Unk_170ee40_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
    u8 field_60[0x30];
    u32 field_90;
    u8 _94[0x4];
    void* field_98;
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_170ee40_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_170ee40_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_170ee40_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_170ee40_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_170ee40_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_170ee40_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_170ee40_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_170ee40_Self, field_a0, 0xa0);
struct Unk_170f050_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
    u8 field_60[0x30];
    u32 field_90;
    u8 _94[0x4];
    void* field_98;
    u8 _a0[0x18];
    u8 field_b8;
    u8 field_b9;
    u8 field_ba;
    u8 field_bb;
    u8 field_bc;
    u8 field_bd;
};
PKMN_OFFSET_ASSERT(Unk_170f050_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_170f050_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_170f050_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_170f050_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_170f050_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_170f050_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_170f050_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_170f050_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_170f050_Self, field_b9, 0xb9);
PKMN_OFFSET_ASSERT(Unk_170f050_Self, field_ba, 0xba);
PKMN_OFFSET_ASSERT(Unk_170f050_Self, field_bb, 0xbb);
PKMN_OFFSET_ASSERT(Unk_170f050_Self, field_bc, 0xbc);
PKMN_OFFSET_ASSERT(Unk_170f050_Self, field_bd, 0xbd);
struct Unk_2460028 {
    void Unk_1735fb0();
};
struct Unk_170f300_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
    u8 field_60[0x30];
    u32 field_90;
    u8 _94[0x4];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_170f300_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_170f300_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_170f300_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_170f300_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_170f300_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_170f300_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_170f300_Self, field_98, 0x98);
u32 Unk_172be20(void*);
nn::pia::Unk_165e060 Unk_16e54c0(void*, void*, u32, void*, u32);
void Unk_170fc10(void*);
extern void* Unk_27fc0a8;
nn::pia::Unk_165e060 Unk_16e4790(void*, void*, u32, void*);
void Unk_170f9f0(void*);
nn::pia::Unk_165e060 Unk_16e4230(void*, void*, u32, u32, u32);
void Unk_170f7d0(void*);
nn::pia::Unk_165e060 Unk_16e8db0(void*, void*, u32);
void Unk_170f560(void*);

// 0x710170ec30
u32 Unk_170ec30(void* a0) {
    Unk_170ec30_Self* self = static_cast<Unk_170ec30_Self*>(a0);
    switch (Unk_172be20(Unk_27fc0a8)) {
    case 5:
        self->field_58->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
        self->field_58 = nullptr;
        return 1;
    case 6:
        self->field_58->Unk_1655220(nn::pia::Unk_165e060Value<0xa471>());
        self->field_58 = nullptr;
        return 1;
    case 7:
        self->field_58->Unk_1655220(nn::pia::Unk_165e060Value<0xc420>());
        self->field_58 = nullptr;
        return 1;
    case 8:
        self->field_58->Unk_1655220(nn::pia::Unk_165e060Value<0xc421>());
        self->field_58 = nullptr;
        return 1;
    default: {
        Unk_1655080* p0 = self->field_58;
        if (p0 != nullptr && p0->field_28 != 0) {
            p0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c05>());
            self->field_58 = nullptr;
            return 1;
        }
        nn::pia::Unk_165e060 l0 = Unk_16e54c0(self->field_98, self->field_60, self->field_90, self->field_be, self->field_2c0);
        if (l0.m_Value != 0) {
            self->field_58->Unk_1655220(l0);
            self->field_58 = nullptr;
            return 1;
        }
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_170fc10));
        self->field_38 = 0;
        self->field_40 = "NexMatchUpdateSessionSettingJob::WaitUpdateApplicationData";
        return 5;
    }
    }
}

// 0x710170ee40
u32 Unk_170ee40(void* a0) {
    Unk_170ee40_Self* self = static_cast<Unk_170ee40_Self*>(a0);
    switch (Unk_172be20(Unk_27fc0a8)) {
    case 5:
        self->field_58->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
        self->field_58 = nullptr;
        return 1;
    case 6:
        self->field_58->Unk_1655220(nn::pia::Unk_165e060Value<0xa471>());
        self->field_58 = nullptr;
        return 1;
    case 7:
        self->field_58->Unk_1655220(nn::pia::Unk_165e060Value<0xc420>());
        self->field_58 = nullptr;
        return 1;
    case 8:
        self->field_58->Unk_1655220(nn::pia::Unk_165e060Value<0xc421>());
        self->field_58 = nullptr;
        return 1;
    default: {
        Unk_1655080* p0 = self->field_58;
        if (p0 != nullptr && p0->field_28 != 0) {
            p0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c05>());
            self->field_58 = nullptr;
            return 1;
        }
        nn::pia::Unk_165e060 l0 = Unk_16e4790(self->field_98, self->field_60, self->field_90, self->field_a0);
        if (l0.m_Value != 0) {
            self->field_58->Unk_1655220(l0);
            self->field_58 = nullptr;
            return 1;
        }
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_170f9f0));
        self->field_38 = 0;
        self->field_40 = "NexMatchUpdateSessionSettingJob::WaitUpdateAttributes";
        return 5;
    }
    }
}

// 0x710170f050
u64 Unk_170f050(void* a0) {
    Unk_170f050_Self* self = static_cast<Unk_170f050_Self*>(a0);
    switch (Unk_172be20(Unk_27fc0a8)) {
    case 5:
        self->field_58->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
        self->field_58 = nullptr;
        return 1;
    case 6:
        self->field_58->Unk_1655220(nn::pia::Unk_165e060Value<0xa471>());
        self->field_58 = nullptr;
        return 1;
    case 7:
        self->field_58->Unk_1655220(nn::pia::Unk_165e060Value<0xc420>());
        self->field_58 = nullptr;
        return 1;
    case 8:
        self->field_58->Unk_1655220(nn::pia::Unk_165e060Value<0xc421>());
        self->field_58 = nullptr;
        return 1;
    default: {
        Unk_1655080* p0 = self->field_58;
        if (p0 != nullptr && p0->field_28 != 0) {
            p0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c05>());
            self->field_58 = nullptr;
            return 1;
        }
        u8* p1;
        u32 v0;
        if (self->field_b8 != 0) {
            p1 = &self->field_b8;
            v0 = 0;
        } else {
            if (self->field_b9 != 0) {
                p1 = &self->field_b9;
                v0 = 1;
            } else {
                if (self->field_ba != 0) {
                    p1 = &self->field_ba;
                    v0 = 2;
                } else {
                    if (self->field_bb != 0) {
                        p1 = &self->field_bb;
                        v0 = 3;
                    } else {
                        if (self->field_bc != 0) {
                            p1 = &self->field_bc;
                            v0 = 4;
                        } else {
                            if (self->field_bd == 0) {
                                *reinterpret_cast<Unk_Member<Unk_2460028, void ()>*>(reinterpret_cast<u8*>(self) + 0x30) = &Unk_2460028::Unk_1735fb0;
                                self->field_40 = "UpdateSessionSettingJob::CompleteProcess";
                                return 0;
                            }
                            p1 = &self->field_bd;
                            v0 = 5;
                        }
                    }
                }
            }
        }
        *p1 = 0;
        nn::pia::Unk_165e060 l0 = Unk_16e4230(self->field_98, self->field_60, self->field_90, v0, reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xa0)[v0]);
        if (l0.m_Value != 0) {
            self->field_58->Unk_1655220(l0);
            self->field_58 = nullptr;
            return 1;
        }
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_170f7d0));
        self->field_38 = 0;
        self->field_40 = "NexMatchUpdateSessionSettingJob::WaitModifyAttribute";
        return 5;
    }
    }
}

// 0x710170f300
u32 Unk_170f300(void* a0) {
    Unk_170f300_Self* self = static_cast<Unk_170f300_Self*>(a0);
    switch (Unk_172be20(Unk_27fc0a8)) {
    case 5:
        self->field_58->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
        self->field_58 = nullptr;
        return 1;
    case 6:
        self->field_58->Unk_1655220(nn::pia::Unk_165e060Value<0xa471>());
        self->field_58 = nullptr;
        return 1;
    case 7:
        self->field_58->Unk_1655220(nn::pia::Unk_165e060Value<0xc420>());
        self->field_58 = nullptr;
        return 1;
    case 8:
        self->field_58->Unk_1655220(nn::pia::Unk_165e060Value<0xc421>());
        self->field_58 = nullptr;
        return 1;
    default: {
        Unk_1655080* p0 = self->field_58;
        if (p0 != nullptr && p0->field_28 != 0) {
            p0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c05>());
            self->field_58 = nullptr;
            return 1;
        }
        nn::pia::Unk_165e060 l0 = Unk_16e8db0(self->field_98, self->field_60, self->field_90);
        if (l0.m_Value != 0) {
            self->field_58->Unk_1655220(l0);
            self->field_58 = nullptr;
            return 1;
        }
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_170f560));
        self->field_38 = 0;
        self->field_40 = "NexMatchUpdateSessionSettingJob::WaitUpdateSessionSetting";
        return 5;
    }
    }
}
