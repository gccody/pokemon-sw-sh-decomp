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
struct Unk_687df0_Self_190;
struct Unk_687df0_Self_198;
struct Unk_239a360 {
    ~Unk_239a360();
    u8 _0[0x190];
    Unk_687df0_Self_190* field_190;
    Unk_687df0_Self_198* field_198;
};
PKMN_OFFSET_ASSERT(Unk_239a360, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239a360, field_198, 0x198);
struct Unk_687df0_Self_198_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_687df0_Self_190_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_687df0_Self_198 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_687df0_Self_198, field_48, 0x48);
struct Unk_687df0_Self_190 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_687df0_Self_190, field_48, 0x48);
struct Unk_23a1510_0 {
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
struct Unk_23a1510_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23a1510_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23a1510 : Unk_23a1510_0, Unk_23a1510_48, Unk_23a1510_50 {
    void vf0();
    Unk_23a1510() {}
};
struct Unk_239b398_0 {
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
struct Unk_239b398_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239b398_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239b398 : Unk_239b398_0, Unk_239b398_48, Unk_239b398_50 {
    void vf0();
    Unk_239b398() {}
};
struct Unk_699080_Self_210;
struct Unk_699080_Self_228;
struct Unk_699080_Self_260;
struct Unk_699080_Self_268;
struct Unk_699080_Self_270;
struct Unk_699080_Self_278;
struct Unk_239b8d8 {
    ~Unk_239b8d8();
    u8 _0[0x210];
    Unk_699080_Self_210* field_210;
    Unk_699080_Self_210* field_218;
    u64 field_220;
    Unk_699080_Self_228* field_228;
    u8 _230[0x14];
    u8 field_244[0x1c];
    Unk_699080_Self_260* field_260;
    Unk_699080_Self_268* field_268;
    Unk_699080_Self_270* field_270;
    Unk_699080_Self_278* field_278;
};
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_244, 0x244);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_278, 0x278);
struct Unk_699080_Self_278_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_699080_Self_270_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_699080_Self_268_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_699080_Self_260_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_699080_Self_210_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_699080_Self_228 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_699080_Self_210 {};
struct Unk_699080_Self_278 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_699080_Self_278, field_48, 0x48);
struct Unk_699080_Self_270 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_699080_Self_270, field_48, 0x48);
struct Unk_699080_Self_268 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_699080_Self_268, field_48, 0x48);
struct Unk_699080_Self_260 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_699080_Self_260, field_48, 0x48);
struct Unk_699080_Self_210_m8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_699080_Self_210_m8, field_48, 0x48);
struct Unk_23a1fc0_0 {
    virtual ~Unk_23a1fc0_0();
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
struct Unk_23a1fc0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23a1fc0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23a1fc0 : Unk_23a1fc0_0, Unk_23a1fc0_48, Unk_23a1fc0_50 {
    ~Unk_23a1fc0();
    Unk_23a1fc0() {}
};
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

// 0x7100687df0
void Unk_687df0(void* a0) {
    new (a0) Unk_23a1510;
    Unk_687df0_Self_198* p0 = static_cast<Unk_239a360*>(a0)->field_198;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_687df0_Self_198_48*>(&p0->field_48)->vf3();
        static_cast<Unk_239a360*>(a0)->field_198 = nullptr;
    }
    Unk_687df0_Self_190* p1 = static_cast<Unk_239a360*>(a0)->field_190;
    new (a0) Unk_239b398;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_687df0_Self_190_48*>(&p1->field_48)->vf3();
        static_cast<Unk_239a360*>(a0)->field_190 = nullptr;
    }
    static_cast<Unk_239a360*>(a0)->~Unk_239a360();
}

// 0x7100699080
void Unk_699080(void* a0) {
    new (a0) Unk_23a1fc0;
    Unk_699080_Self_278* p0 = static_cast<Unk_239b8d8*>(a0)->field_278;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_699080_Self_278_48*>(&p0->field_48)->vf3();
        static_cast<Unk_239b8d8*>(a0)->field_278 = nullptr;
    }
    Unk_699080_Self_270* p1 = static_cast<Unk_239b8d8*>(a0)->field_270;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_699080_Self_270_48*>(&p1->field_48)->vf3();
        static_cast<Unk_239b8d8*>(a0)->field_270 = nullptr;
    }
    Unk_699080_Self_268* p2 = static_cast<Unk_239b8d8*>(a0)->field_268;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_699080_Self_268_48*>(&p2->field_48)->vf3();
        static_cast<Unk_239b8d8*>(a0)->field_268 = nullptr;
    }
    Unk_699080_Self_260* p3 = static_cast<Unk_239b8d8*>(a0)->field_260;
    new (a0) Unk_239c100;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_699080_Self_260_48*>(&p3->field_48)->vf3();
        static_cast<Unk_239b8d8*>(a0)->field_260 = nullptr;
    }
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(static_cast<Unk_239b8d8*>(a0)->field_244));
    Unk_699080_Self_210* p4 = static_cast<Unk_239b8d8*>(a0)->field_210;
    if (p4 != nullptr) {
        Unk_699080_Self_210* p5 = static_cast<Unk_239b8d8*>(a0)->field_218;
        if (p5 != p4) {
            Unk_699080_Self_210* p6 = p5;
            Unk_699080_Self_210* p7 = p5;
            do {
                Unk_699080_Self_210_m8* p8 =
                    *reinterpret_cast<Unk_699080_Self_210_m8**>(reinterpret_cast<u8*>(p7) - 0x8);
                if (p8 != nullptr) {
                    reinterpret_cast<Unk_699080_Self_210_m8_48*>(&p8->field_48)->vf3();
                    *reinterpret_cast<Unk_699080_Self_210_m8**>(reinterpret_cast<u8*>(p6) - 0x8) =
                        nullptr;
                }
                p6 = reinterpret_cast<Unk_699080_Self_210*>(reinterpret_cast<u8*>(p7) - 0x8);
                p7 = reinterpret_cast<Unk_699080_Self_210*>(reinterpret_cast<u8*>(p7) - 0x8);
            } while (p4 != p7);
        }
        static_cast<Unk_239b8d8*>(a0)->field_218 = p4;
        void* p9 = static_cast<Unk_239b8d8*>(a0)->field_210;
        u64 v0 = static_cast<Unk_239b8d8*>(a0)->field_220;
        static_cast<Unk_239b8d8*>(a0)->field_228->vf3(p9, v0 - reinterpret_cast<u64>(p9), 8);
    }
    static_cast<Unk_239b8d8*>(a0)->~Unk_239b8d8();
}
