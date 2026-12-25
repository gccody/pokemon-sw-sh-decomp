// Scope: common
#include <types.h>
#include <arm_neon.h>
#include <pia/common/Unk_165e060.h>
template <typename T, typename F> using Unk_Member = F T::*;
template <typename T, typename F>
inline void Unk_SetStep(T* job, F function, const char* name) {
    *reinterpret_cast<F*>(reinterpret_cast<u8*>(job) + 0x30) = function;
    job->field_40 = name;
}
struct Unk_2460028;
struct Unk_1655080;
struct Unk_170f560_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(u32);
    virtual void vf9(u32);
    u8 _8[0x28];
    Unk_Member<Unk_2460028, void ()> field_30;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
    u32 field_60;
    u8 field_64[0x2c];
    u32 field_90;
    u8 _94[0x4];
    void* field_98;
    u8 _a0[0x224];
    u8 field_2c4;
};
PKMN_OFFSET_ASSERT(Unk_170f560_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_170f560_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_170f560_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_170f560_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_170f560_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_170f560_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_170f560_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_170f560_Self, field_2c4, 0x2c4);
struct Unk_1655080 {
    void Unk_1655220(nn::pia::Unk_165e060);
    u64 _0[0x5];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1655080, field_28, 0x28);
struct Unk_27fc0a8_Data_0 {
    u8 _0[0x162];
    u8 field_162;
    u8 _163[0x1d];
    u32 field_180[2];
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
struct Unk_2460028 {
    void Unk_1735fb0();
};
u32 Unk_172be20(void*);
bool Unk_16e8e90(void*);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;

// 0x710170f560
u64 Unk_170f560(void* a0) {
    Unk_170f560_Self* self = static_cast<Unk_170f560_Self*>(a0);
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
        if (Unk_16e8e90(self->field_98)) {
            u32 v0 = self->field_60;
            if (v0 == 3) {
                self->field_58->Unk_1655220(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_64));
                self->field_58 = nullptr;
                return 1;
            }
            if (v0 == 2) {
                if (self->field_2c4 != 0) {
const u32 id = self->field_90; if (id == Unk_27fc0a8->field_180[Unk_27fc0a8->field_162]) self->vf8(1); else if (id == Unk_27fc0a8->field_180[Unk_27fc0a8->field_162 == 0]) self->vf9(1);
                }
                Unk_SetStep(self, &Unk_2460028::Unk_1735fb0, "UpdateSessionSettingJob::CompleteProcess");
                return 0;
            }
        }
        return 5;
    }
    }
}
