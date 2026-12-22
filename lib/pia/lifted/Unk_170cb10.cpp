// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_1655080 {
    void Unk_1655220(nn::pia::Unk_165e060);
    void Unk_16551b0(nn::pia::Unk_165e060);
};
struct Unk_170cb10_Self {
    u64 _0[0xb];
    Unk_1655080* field_58;
    u32 field_60;
    u8 field_64[0x2c];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_170cb10_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_170cb10_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_170cb10_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_170cb10_Self, field_90, 0x90);
struct Unk_170cd10_Self {
    u64 _0[0xb];
    Unk_1655080* field_58;
    u32 field_60;
    u8 field_64[0x2c];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_170cd10_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_170cd10_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_170cd10_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_170cd10_Self, field_90, 0x90);
u32 Unk_172be20(void*);
bool Unk_16eb450(void*);
extern void* Unk_27fc0a8;
bool Unk_16ebac0(void*);

// 0x710170cb10
u32 Unk_170cb10(void* a0) {
    Unk_170cb10_Self* self = static_cast<Unk_170cb10_Self*>(a0);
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
    default:
        if (Unk_16eb450(self->field_90)) {
            u32 v0 = self->field_60;
            if (v0 == 3) {
                nn::pia::Unk_165e060 l0(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_64));
                self->field_58->Unk_1655220(l0);
                self->field_58 = nullptr;
                return 1;
            }
            if (v0 == 2) {
                self->field_58->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
                self->field_58 = nullptr;
                return 1;
            }
        }
        return 5;
    }
}

// 0x710170cd10
u32 Unk_170cd10(void* a0) {
    Unk_170cd10_Self* self = static_cast<Unk_170cd10_Self*>(a0);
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
    default:
        if (Unk_16ebac0(self->field_90)) {
            u32 v0 = self->field_60;
            if (v0 == 3) {
                nn::pia::Unk_165e060 l0(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_64));
                self->field_58->Unk_1655220(l0);
                self->field_58 = nullptr;
                return 1;
            }
            if (v0 == 2) {
                self->field_58->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
                self->field_58 = nullptr;
                return 1;
            }
        }
        return 5;
    }
}
