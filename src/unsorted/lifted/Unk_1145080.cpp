// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_1145080_Self_58;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual ~Unk_239a418_48() {}
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual ~Unk_239a418_50() {}
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    inline ~Unk_239a418();
    static void operator delete(void*) {}
    Unk_1145080_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
struct Unk_1145080_Self_70;
struct Unk_1145080_Self_78;
struct Unk_1145080_Self_80;
struct Unk_1145080_Self_88;
struct Unk_1145080_Self_b0;
struct Unk_1145080_Self_f8;
struct Unk_1145080_Self_110;
struct Unk_1145080_Self_128;
struct Unk_1145080_Self_130;
struct Unk_1145080_Self_140;
struct Unk_241a068_60 {
    virtual void vf60_0();
    virtual void vf8();
};
struct Unk_241a068 : Unk_239a418, Unk_241a068_60 {
    ~Unk_241a068();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    static void operator delete(void*) {}
    u8 _68[0x8];
    Unk_1145080_Self_70* field_70;
    Unk_1145080_Self_78* field_78;
    Unk_1145080_Self_80* field_80;
    Unk_1145080_Self_88* field_88;
    u8 _90[0x8];
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    Unk_1145080_Self_b0* field_b0;
    u8 _b8[0x10];
    u8 field_c8[0x30];
    Unk_1145080_Self_f8* field_f8;
    Unk_1145080_Self_f8* field_100;
    u64 field_108;
    Unk_1145080_Self_110* field_110;
    u8 _118[0x10];
    Unk_1145080_Self_128* field_128;
    Unk_1145080_Self_130* field_130;
    u64 field_138;
    Unk_1145080_Self_140* field_140;
    u8 _148[0x2c4];
    u8 field_40c[0x18];
    u8 field_424[0x18];
    u8 field_43c[0x18];
    u8 field_454[0x8];
};
PKMN_OFFSET_ASSERT(Unk_241a068, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_241a068, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_241a068, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_241a068, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_241a068, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_241a068, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_241a068, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_241a068, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_241a068, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_241a068, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_241a068, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_241a068, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_241a068, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_241a068, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_241a068, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_241a068, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_241a068, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_241a068, field_40c, 0x40c);
PKMN_OFFSET_ASSERT(Unk_241a068, field_424, 0x424);
PKMN_OFFSET_ASSERT(Unk_241a068, field_43c, 0x43c);
PKMN_OFFSET_ASSERT(Unk_241a068, field_454, 0x454);
struct Unk_1145080_Self_128_8 {
    Unk_1145080_Self_128* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1145080_Self_128_8, field_0, 0x0);
struct Unk_1145080_Self_130_18;
struct Unk_1145080_Self_130_18_8 {
    Unk_1145080_Self_130_18* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1145080_Self_130_18_8, field_0, 0x0);
struct Unk_1145080_Self_130_20;
struct Unk_1145080_Self_130_30;
struct Unk_1145080_Self_130 {
    Unk_1145080_Self_128* field_0;
    Unk_1145080_Self_130* field_8;
    u8 _10[0x8];
    Unk_1145080_Self_130_18* field_18;
    Unk_1145080_Self_130_20* field_20;
    u64 field_28;
    Unk_1145080_Self_130_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_1145080_Self_130, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1145080_Self_130, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1145080_Self_130, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1145080_Self_130, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1145080_Self_130, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1145080_Self_130, field_30, 0x30);
struct Unk_1145080_Self_130_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_1145080_Self_140 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_1145080_Self_110 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_1145080_Self_b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_1145080_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1145080_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1145080_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1145080_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1145080_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1145080_Self_128 {
    u64 _0[0x1];
    Unk_1145080_Self_128_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1145080_Self_128, field_8, 0x8);
struct Unk_1145080_Self_130_20 {
    Unk_1145080_Self_130_18* field_0;
    Unk_1145080_Self_130_20* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1145080_Self_130_20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1145080_Self_130_20, field_8, 0x8);
struct Unk_1145080_Self_130_18 {
    u64 _0[0x1];
    Unk_1145080_Self_130_18_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1145080_Self_130_18, field_8, 0x8);
struct Unk_1145080_Self_f8 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1145080_Self_f8, field_8, 0x8);
struct Unk_1145080_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1145080_Self_88, field_48, 0x48);
struct Unk_1145080_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1145080_Self_80, field_48, 0x48);
struct Unk_1145080_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1145080_Self_78, field_48, 0x48);
struct Unk_1145080_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1145080_Self_70, field_48, 0x48);
struct Unk_1145080_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1145080_Self_58, field_48, 0x48);
void Unk_5cf8d0(nn::os::LightEventType*);
void Unk_1146170(void*);
inline Unk_239a418::~Unk_239a418() {
    Unk_1145080_Self_58* p0 = static_cast<Unk_241a068*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1145080_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_241a068*>(this)->field_58 = nullptr;
}

// 0x7101145080
Unk_241a068::~Unk_241a068() {
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(field_454));
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(field_43c));
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(field_424));
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(field_40c));
    Unk_1145080_Self_130* p1 = reinterpret_cast<Unk_1145080_Self_130*>(&field_128);
    if (field_138 != 0) {
        Unk_1145080_Self_128* p2 = field_128;
        Unk_1145080_Self_130* p3 = field_130;
        p3->field_0->field_8 = p2->field_8;
        p2->field_8->field_0 = p3->field_0;
        field_138 = 0;
        Unk_1145080_Self_130* p4 = p3;
        while (p4 != p1) {
            Unk_1145080_Self_130* p5 = p4->field_8;
            Unk_1145080_Self_130_20* p6 = reinterpret_cast<Unk_1145080_Self_130_20*>(&p4->field_18);
            if (p4->field_28 != 0) {
                Unk_1145080_Self_130_18* p7 = p4->field_18;
                Unk_1145080_Self_130_20* p8 = p4->field_20;
                p8->field_0->field_8 = p7->field_8;
                p7->field_8->field_0 = p8->field_0;
                p4->field_28 = 0;
                Unk_1145080_Self_130_20* p9 = p8;
                while (p9 != p6) {
                    Unk_1145080_Self_130_30* p10 = p4->field_30;
                    Unk_1145080_Self_130_20* p11 = p9->field_8;
                    p10->vf3(p9, 0x18, 8);
                    p9 = p11;
                }
            }
            field_140->vf3(p4, 0x48, 8);
            p4 = p5;
        }
    }
    Unk_1145080_Self_f8* p12 = field_f8;
    if (p12 != nullptr) {
        Unk_1145080_Self_f8* p13 = field_100;
        if (p13 != p12) {
            Unk_1145080_Self_f8* p14 = p13;
            do {
                Unk_1145080_Self_f8* p15 =
                    reinterpret_cast<Unk_1145080_Self_f8*>(reinterpret_cast<u8*>(p14) - 0x80);
                u64 v0 = p15->field_8;
                if (v0 != 0) {
                    u8* v1 = reinterpret_cast<u8*>(p15) + 0x20;
                    memset(p15, 0, 0x20);
                    reinterpret_cast<void (*)(void*)>(v0)(v1);
                }
                p14 = p15;
            } while (p12 != p14);
        }
        void* p16 = field_f8;
        field_100 = p12;
        field_110->vf3(p16, field_108 - reinterpret_cast<u64>(p16), 0x10);
    }
    Unk_1146170(field_c8);
    u64 v2 = field_98;
    if (v2 != 0) {
        field_a0 = v2;
        field_b0->vf3(v2, field_a8 - v2, 8);
    }
    Unk_1145080_Self_88* p17 = field_88;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_1145080_Self_88_48*>(&p17->field_48)->vf3();
        field_88 = nullptr;
    }
    Unk_1145080_Self_80* p18 = field_80;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_1145080_Self_80_48*>(&p18->field_48)->vf3();
        field_80 = nullptr;
    }
    Unk_1145080_Self_78* p19 = field_78;
    if (p19 != nullptr) {
        reinterpret_cast<Unk_1145080_Self_78_48*>(&p19->field_48)->vf3();
        field_78 = nullptr;
    }
    Unk_1145080_Self_70* p20 = field_70;
    if (p20 != nullptr) {
        reinterpret_cast<Unk_1145080_Self_70_48*>(&p20->field_48)->vf3();
        field_70 = nullptr;
    }
}
