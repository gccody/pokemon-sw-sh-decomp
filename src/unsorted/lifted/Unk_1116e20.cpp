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
struct Unk_1116e20_Self_58;
struct Unk_1116e20_Self_68;
struct Unk_1116e20_Self_80;
struct Unk_1116e20_Self {
    u8 _0[0x58];
    Unk_1116e20_Self_58* field_58;
    u8 _60[0x8];
    Unk_1116e20_Self_68* field_68;
    u8 _70[0x10];
    Unk_1116e20_Self_80* field_80;
    u8 _88[0x4];
    u8 field_8c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1116e20_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1116e20_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1116e20_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1116e20_Self, field_8c, 0x8c);
struct Unk_1116e20_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1116e20_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1116e20_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1116e20_Self_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1116e20_Self_80, field_48, 0x48);
struct Unk_1116e20_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1116e20_Self_68, field_48, 0x48);
struct Unk_1116e20_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1116e20_Self_58, field_48, 0x48);
struct Unk_2418ad0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    u8 _8[0x40];
};
struct Unk_2418ad0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_2418ad0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2418ad0 : Unk_2418ad0_0, Unk_2418ad0_48, Unk_2418ad0_50 {
    void vf0();
    Unk_2418ad0() {}
};
struct Unk_23c1b18_0 {
    virtual ~Unk_23c1b18_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_23c1b18_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_23c1b18_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c1b18 : Unk_23c1b18_0, Unk_23c1b18_48, Unk_23c1b18_50 {
    ~Unk_23c1b18();
    Unk_23c1b18() {}
};
struct Unk_2399bf0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    u8 _8[0x40];
};
struct Unk_2399bf0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_2399bf0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399bf0 : Unk_2399bf0_0, Unk_2399bf0_48, Unk_2399bf0_50 {
    void vf0();
    Unk_2399bf0() {}
};
void Unk_1117330(void*);
void Unk_5cf8d0(nn::os::LightEventType*);

// 0x7101116e20
Unk_1116e20_Self_58* Unk_1116e20(void* a0) {
    Unk_1116e20_Self* self = static_cast<Unk_1116e20_Self*>(a0);
    new (self) Unk_2418ad0;
    Unk_1117330(self);
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(self->field_8c));
    Unk_1116e20_Self_80* p0 = self->field_80;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1116e20_Self_80_48*>(&p0->field_48)->vf3();
        self->field_80 = nullptr;
    }
    Unk_1116e20_Self_68* p1 = self->field_68;
    new (self) Unk_2399bf0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1116e20_Self_68_48*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_1116e20_Self_58* p2 = self->field_58;
    new (self) Unk_23c1b18;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1116e20_Self_58_48*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_1116e20_Self_58*>(r0);
    }
    return p2;
}
