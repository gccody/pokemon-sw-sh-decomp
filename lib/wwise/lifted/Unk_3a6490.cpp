// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace audio { struct AudioOut; } }
struct Unk_3a6490_Self {
    u8 _0[0x10];
    u32 field_10;
    u8 _14[0x4];
    u32 field_18;
    u8 _1c[0x4];
    u32 field_20;
    u8 _24[0x1c];
    u8 field_40[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3a6490_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3a6490_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3a6490_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3a6490_Self, field_40, 0x40);
struct Unk_3a7340_Self_70_10;
struct Unk_3a7340_Self_70 {
    u8 _0[0x10];
    Unk_3a7340_Self_70_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_3a7340_Self_70, field_10, 0x10);
struct Unk_3a7340_Self_70_10 {
    u8 _0[0x48];
    Unk_3a7340_Self_70_10* field_48;
};
PKMN_OFFSET_ASSERT(Unk_3a7340_Self_70_10, field_48, 0x48);
struct Unk_3a7340_Self {
    u8 _0[0x70];
    Unk_3a7340_Self_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_3a7340_Self, field_70, 0x70);
struct Unk_3b6a70_Self_10 {
    void* field_0;
    u32 field_8;
    u32 field_c;
    void* field_10;
    u32 field_18;
    u32 field_1c;
    void* field_20;
    u32 field_28;
    u32 field_2c;
};
PKMN_OFFSET_ASSERT(Unk_3b6a70_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3b6a70_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3b6a70_Self_10, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_3b6a70_Self_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3b6a70_Self_10, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3b6a70_Self_10, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_3b6a70_Self_10, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3b6a70_Self_10, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3b6a70_Self_10, field_2c, 0x2c);
struct Unk_3b6a70_Self {
    u8 _0[0x10];
    Unk_3b6a70_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_3b6a70_Self, field_10, 0x10);
namespace nn { namespace audio { u64 GetReleasedAudioOutBuffer(nn::audio::AudioOut*); }}
void Unk_38be60(void*, void*);
void Unk_3047c0(s32, void*);
extern u32 Unk_237e820;

// 0x71003a6490
bool Unk_3a6490(void* a0, void* a1) {
    Unk_3a6490_Self* self = static_cast<Unk_3a6490_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    for (;;) {
        if (nn::audio::GetReleasedAudioOutBuffer(reinterpret_cast<nn::audio::AudioOut*>(self->field_40)) == 0) {
            break;
        }
        u32 v0 = self->field_10;
        u32 v1 = self->field_20;
        u32 v2 = v0 + 1;
        self->field_10 = v2 - v2 / v1 * v1;
        u32 v3 = self->field_18;
        self->field_18 = v3 - 1;
    }
    u32 v4 = self->field_20;
    u32 v5 = self->field_18;
    *p1_ = v4 - v5;
    return true;
}

// 0x71003a7340
void Unk_3a7340(void* a0, void* a1) {
    Unk_3a7340_Self* self = static_cast<Unk_3a7340_Self*>(a0);
    Unk_3a7340_Self_70_10* p0 = self->field_70->field_10;
    Unk_3a7340_Self_70_10* p1 = p0;
    for (;;) {
        if (p1 == nullptr) {
            break;
        }
        Unk_38be60(reinterpret_cast<u8*>(p1) - 0x18, a1);
        Unk_3a7340_Self_70_10* p2 = p1->field_48;
        p1 = p2;
    }
}

// 0x71003b6a70
void Unk_3b6a70(void* a0) {
    Unk_3b6a70_Self* self = static_cast<Unk_3b6a70_Self*>(a0);
    Unk_3b6a70_Self_10* p0 = self->field_10;
    if (p0 == nullptr) {
        return;
    }
    void* p1 = p0->field_10;
    if (p1 != nullptr) {
        p0->field_18 = 0;
        u32 v0 = Unk_237e820;
        Unk_3047c0(v0, p1);
        p0->field_10 = nullptr;
        p0->field_1c = 0;
    }
    void* p2 = p0->field_20;
    if (p2 != nullptr) {
        p0->field_28 = 0;
        u32 v1 = Unk_237e820;
        Unk_3047c0(v1, p2);
        p0->field_20 = nullptr;
        p0->field_2c = 0;
    }
    void* p3 = p0->field_0;
    if (p3 != nullptr) {
        p0->field_8 = 0;
        u32 v2 = Unk_237e820;
        Unk_3047c0(v2, p3);
        p0->field_0 = nullptr;
        p0->field_c = 0;
    }
    Unk_3b6a70_Self_10* p4 = self->field_10;
    u32 v3 = Unk_237e820;
    Unk_3047c0(v3, p4);
    self->field_10 = nullptr;
}
