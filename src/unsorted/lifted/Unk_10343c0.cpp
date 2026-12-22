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
struct Unk_10343c0_Self_58;
struct Unk_10343c0_Self_78;
struct Unk_10343c0_Self {
    u8 _0[0x58];
    Unk_10343c0_Self_58* field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    Unk_10343c0_Self_78* field_78;
    u8 _80[0x14];
    u8 field_94[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10343c0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_10343c0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_10343c0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_10343c0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_10343c0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_10343c0_Self, field_94, 0x94);
struct Unk_10343c0_Self_78 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_10343c0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_10343c0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10343c0_Self_58, field_48, 0x48);
struct Unk_2409b08_0 {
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
    u8 _8[0x40];
};
struct Unk_2409b08_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
};
struct Unk_2409b08_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2409b08 : Unk_2409b08_0, Unk_2409b08_48, Unk_2409b08_50 {
    void vf0();
    Unk_2409b08() {}
};
struct Unk_2409be8_0 {
    virtual ~Unk_2409be8_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_2409be8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
};
struct Unk_2409be8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2409be8 : Unk_2409be8_0, Unk_2409be8_48, Unk_2409be8_50 {
    ~Unk_2409be8();
    Unk_2409be8() {}
};
void Unk_5cf8d0(nn::os::LightEventType*);

// 0x71010343c0
Unk_10343c0_Self_58* Unk_10343c0(void* a0) {
    Unk_10343c0_Self* self = static_cast<Unk_10343c0_Self*>(a0);
    new (self) Unk_2409b08;
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(self->field_94));
    u64 v0 = self->field_60;
    if (v0 != 0) {
        self->field_68 = v0;
        self->field_78->vf3(v0, self->field_70 - v0, 8);
    }
    Unk_10343c0_Self_58* p0 = self->field_58;
    new (self) Unk_2409be8;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_10343c0_Self_58_48*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_10343c0_Self_58*>(r0);
    }
    return p0;
}
