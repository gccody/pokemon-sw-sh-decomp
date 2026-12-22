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
struct Unk_5e08b0_Self {
    u8 _0[0x50];
    u8 field_50[0x128];
    u8 field_178[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5e08b0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_5e08b0_Self, field_178, 0x178);
struct Unk_239a1a8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_239a1a8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_239a1a8 : Unk_239a1a8_0, Unk_239a1a8_48 {
    void vf0();
    Unk_239a1a8() {}
};
struct Unk_5e17b0_Self_148;
struct Unk_5e17b0_Self_178;
struct Unk_239bd80 {
    ~Unk_239bd80();
    u8 _0[0x148];
    Unk_5e17b0_Self_148* field_148;
    u8 _150[0x10];
    u64 field_160;
    u64 field_168;
    u64 field_170;
    Unk_5e17b0_Self_178* field_178;
    u8 _180[0x1c];
    u8 field_19c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239bd80, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_239bd80, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_239bd80, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_239bd80, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_239bd80, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_239bd80, field_19c, 0x19c);
struct Unk_5e17b0_Self_178 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5e17b0_Self_148_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e17b0_Self_148 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e17b0_Self_148, field_48, 0x48);
struct Unk_239a1f8_0 {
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
    virtual void vf14();
    virtual void vf15();
    u8 _8[0x40];
};
struct Unk_239a1f8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a1f8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a1f8 : Unk_239a1f8_0, Unk_239a1f8_48, Unk_239a1f8_50 {
    void vf0();
    Unk_239a1f8() {}
};
void Unk_5e09f0(void*);
void Unk_5e0bd0(void*);
void Unk_5cf8d0(nn::os::LightEventType*);

// 0x71005e08b0
void Unk_5e08b0(void* a0) {
    Unk_5e08b0_Self* self = static_cast<Unk_5e08b0_Self*>(a0);
    new (self) Unk_239a1a8;
    Unk_5e09f0(self->field_178);
    Unk_5e0bd0(self->field_50);
}

// 0x71005e17b0
void Unk_5e17b0(void* a0) {
    new (a0) Unk_239a1f8;
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(static_cast<Unk_239bd80*>(a0)->field_19c));
    u64 v0 = static_cast<Unk_239bd80*>(a0)->field_160;
    if (v0 != 0) {
        static_cast<Unk_239bd80*>(a0)->field_168 = v0;
        static_cast<Unk_239bd80*>(a0)->field_178->vf3(
            v0, static_cast<Unk_239bd80*>(a0)->field_170 - v0, 4);
    }
    Unk_5e17b0_Self_148* p0 = static_cast<Unk_239bd80*>(a0)->field_148;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_5e17b0_Self_148_48*>(&p0->field_48)->vf3();
        static_cast<Unk_239bd80*>(a0)->field_148 = nullptr;
    }
    static_cast<Unk_239bd80*>(a0)->~Unk_239bd80();
}
