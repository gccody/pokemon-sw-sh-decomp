// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

namespace nn {
namespace os {
enum EventClearMode : s32;
}
}  // namespace nn
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_236d378, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_236d378, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_236d378, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_239b598_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_60a620_Self_210;
struct Unk_60a620_Self_228;
struct Unk_60a620_Self_260;
struct Unk_239b8d8 {
    ~Unk_239b8d8();
    u64 _0[0x42];
    Unk_60a620_Self_210* field_210;
    Unk_60a620_Self_210* field_218;
    u64 field_220;
    Unk_60a620_Self_228* field_228;
    u8 _230[0x14];
    u8 field_244[0x1c];
    Unk_60a620_Self_260* field_260;
};
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_244, 0x244);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_260, 0x260);
struct Unk_60a620_Self_260_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_60a620_Self_210_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_60a620_Self_210_0;
struct Unk_60a620_Self_210 {
    Unk_60a620_Self_210_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_60a620_Self_210, field_0, 0x0);
struct Unk_60a620_Self_228 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_60a620_Self_260 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_60a620_Self_260, field_48, 0x48);
struct Unk_60a620_Self_210_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_60a620_Self_210_0, field_48, 0x48);
struct Unk_239c100_0 {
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
    virtual void vf17();
    u8 _8[0x40];
};
struct Unk_239c100_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239c100_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239c100 : Unk_239c100_0, Unk_239c100_48, Unk_239c100_50 {
    void vf0();
    Unk_239c100() {}
};
void Unk_5cf8d0(nn::os::LightEventType*);

// 0x710060a620
void Unk_60a620(void* a0) {
    new (a0) Unk_239c100;
    Unk_60a620_Self_260* p0 = static_cast<Unk_239b8d8*>(a0)->field_260;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_60a620_Self_260_48*>(&p0->field_48)->vf3();
        static_cast<Unk_239b8d8*>(a0)->field_260 = nullptr;
    }
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(static_cast<Unk_239b8d8*>(a0)->field_244));
    Unk_60a620_Self_210* p1 = static_cast<Unk_239b8d8*>(a0)->field_210;
    if (p1 != nullptr) {
        Unk_60a620_Self_210* p2 = static_cast<Unk_239b8d8*>(a0)->field_218;
        if (p2 != p1) {
            Unk_60a620_Self_210* p3 = p2;
            Unk_60a620_Self_210* p4 = p2;
            do {
                Unk_60a620_Self_210_0* p5 =
                    reinterpret_cast<Unk_60a620_Self_210*>(reinterpret_cast<u8*>(p4) - 0x8)
                        ->field_0;
                Unk_60a620_Self_210* p6 =
                    reinterpret_cast<Unk_60a620_Self_210*>(reinterpret_cast<u8*>(p4) - 0x8);
                if (p5 != nullptr) {
                    reinterpret_cast<Unk_60a620_Self_210_0_48*>(&p5->field_48)->vf3();
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x8) = 0;
                }
                p3 = p6;
                p4 = p6;
            } while (p1 != p4);
        }
        void* p7 = static_cast<Unk_239b8d8*>(a0)->field_210;
        static_cast<Unk_239b8d8*>(a0)->field_218 = p1;
        u64 v0 = static_cast<Unk_239b8d8*>(a0)->field_220;
        static_cast<Unk_239b8d8*>(a0)->field_228->vf3(p7, v0 - reinterpret_cast<u64>(p7), 8);
    }
    static_cast<Unk_239b8d8*>(a0)->~Unk_239b8d8();
}
