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
struct Unk_1123530_Self_58;
struct Unk_1123530_Self {
    u8 _0[0x58];
    Unk_1123530_Self_58* field_58;
    u8 _60[0x4];
    u8 field_64[0x1c];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1123530_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1123530_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1123530_Self, field_80, 0x80);
struct Unk_1123530_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1123530_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1123530_Self_58, field_48, 0x48);
struct Unk_24193f0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_24193f0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_24193f0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_24193f0 : Unk_24193f0_0, Unk_24193f0_48, Unk_24193f0_50 {
    void vf0();
    Unk_24193f0() {}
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
void Unk_1123940(void*);
void Unk_5cf8d0(nn::os::LightEventType*);

// 0x7101123530
Unk_1123530_Self_58* Unk_1123530(void* a0) {
    Unk_1123530_Self* self = static_cast<Unk_1123530_Self*>(a0);
    new (self) Unk_24193f0;
    Unk_1123940(self->field_80);
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(self->field_64));
    Unk_1123530_Self_58* p0 = self->field_58;
    new (self) Unk_239a418;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1123530_Self_58_48*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_1123530_Self_58*>(r0);
    }
    return p0;
}
