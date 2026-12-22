// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_1178620_Self_58;
struct Unk_1178620_Self_60;
struct Unk_1178620_Self {
    u64 _0[0xb];
    Unk_1178620_Self_58* field_58;
    Unk_1178620_Self_60* field_60;
    u8 _68[0x4];
    u8 field_6c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1178620_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1178620_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1178620_Self, field_6c, 0x6c);
struct Unk_1178620_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1178620_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1178620_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1178620_Self_60, field_48, 0x48);
struct Unk_1178620_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1178620_Self_58, field_48, 0x48);
struct Unk_241c670_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_241c670_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_241c670_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_241c670 : Unk_241c670_0, Unk_241c670_48, Unk_241c670_50 {
    void vf0();
    Unk_241c670() {}
};
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418() {}
};
struct Unk_11786b0_Self_58;
struct Unk_11786b0_Self_60;
struct Unk_11786b0_Self {
    u64 _0[0xb];
    Unk_11786b0_Self_58* field_58;
    Unk_11786b0_Self_60* field_60;
    u8 _68[0x4];
    u8 field_6c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11786b0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11786b0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_11786b0_Self, field_6c, 0x6c);
struct Unk_11786b0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11786b0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11786b0_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11786b0_Self_60, field_48, 0x48);
struct Unk_11786b0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11786b0_Self_58, field_48, 0x48);
void Unk_5cf8d0(nn::os::LightEventType*);

// 0x7101178620
u64 Unk_1178620(void* a0) {
    Unk_1178620_Self* self = static_cast<Unk_1178620_Self*>(a0);
    new (self) Unk_241c670;
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(self->field_6c));
    Unk_1178620_Self_60* p0 = self->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1178620_Self_60_48*>(&p0->field_48)->vf3();
        self->field_60 = nullptr;
    }
    new (self) Unk_239a418;
    Unk_1178620_Self_58* p1 = self->field_58;
    if (p1 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_1178620_Self_58_48*>(&p1->field_48)->vf3();
    self->field_58 = nullptr;
    return r0;
}

// 0x71011786b0
u64 Unk_11786b0(void* a0) {
    Unk_11786b0_Self* self = static_cast<Unk_11786b0_Self*>(a0);
    new (self) Unk_241c670;
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(self->field_6c));
    Unk_11786b0_Self_60* p0 = self->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11786b0_Self_60_48*>(&p0->field_48)->vf3();
        self->field_60 = nullptr;
    }
    new (self) Unk_239a418;
    Unk_11786b0_Self_58* p1 = self->field_58;
    if (p1 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_11786b0_Self_58_48*>(&p1->field_48)->vf3();
    self->field_58 = nullptr;
    return r0;
}
