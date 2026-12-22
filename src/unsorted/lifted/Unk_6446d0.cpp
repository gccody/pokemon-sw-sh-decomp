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
struct Unk_6446d0_Self_2f0;
struct Unk_239b8d8 {
    ~Unk_239b8d8();
    u8 _0[0x210];
    u8 field_210[0xc4];
    u8 field_2d4[0x1c];
    Unk_6446d0_Self_2f0* field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_2d4, 0x2d4);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_2f0, 0x2f0);
struct Unk_6446d0_Self_2f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6446d0_Self_2f0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6446d0_Self_2f0, field_48, 0x48);
struct Unk_239e630_0 {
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
    virtual void vf16();
    u8 _8[0x40];
};
struct Unk_239e630_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239e630_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239e630 : Unk_239e630_0, Unk_239e630_48, Unk_239e630_50 {
    void vf0();
    Unk_239e630() {}
};
void Unk_5cf8d0(nn::os::LightEventType*);
void Unk_644b10(void*);

// 0x71006446d0
void Unk_6446d0(void* a0) {
    new (a0) Unk_239e630;
    Unk_6446d0_Self_2f0* p0 = static_cast<Unk_239b8d8*>(a0)->field_2f0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_6446d0_Self_2f0_48*>(&p0->field_48)->vf3();
        static_cast<Unk_239b8d8*>(a0)->field_2f0 = nullptr;
    }
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(static_cast<Unk_239b8d8*>(a0)->field_2d4));
    Unk_644b10(static_cast<Unk_239b8d8*>(a0)->field_210);
    static_cast<Unk_239b8d8*>(a0)->~Unk_239b8d8();
}
