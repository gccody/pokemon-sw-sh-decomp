// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_1118a40_Self_58;
struct Unk_1118a40_Self_70;
struct Unk_1118a40_Self_78;
struct Unk_1118a40_Self_88;
struct Unk_1118a40_Self_a0;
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
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual ~Unk_239a418_50() {}
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    inline ~Unk_239a418();
    static void operator delete(void*) {}
    Unk_1118a40_Self_58* field_58;
    u8 _60[0x10];
    Unk_1118a40_Self_70* field_70;
    Unk_1118a40_Self_78* field_78;
    u8 _80[0x8];
    Unk_1118a40_Self_88* field_88;
    Unk_1118a40_Self_88* field_90;
    u64 field_98;
    Unk_1118a40_Self_a0* field_a0;
    u8 _a8[0x14];
    u8 field_bc[0x18];
    u8 field_d4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239a418, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239a418, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239a418, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_bc, 0xbc);
PKMN_OFFSET_ASSERT(Unk_239a418, field_d4, 0xd4);
struct Unk_2418be8 : Unk_239a418 {
    ~Unk_2418be8();
    virtual void vf6();
    static void operator delete(void*) {}
};
struct Unk_1118a40_Self_88 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1118a40_Self_88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1118a40_Self_88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1118a40_Self_88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1118a40_Self_88, field_18, 0x18);
struct Unk_1118a40_Self_a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_1118a40_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1118a40_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1118a40_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1118a40_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1118a40_Self_78, field_48, 0x48);
struct Unk_1118a40_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1118a40_Self_70, field_48, 0x48);
struct Unk_1118a40_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1118a40_Self_58, field_48, 0x48);
void Unk_5cf8d0(nn::os::LightEventType*);
inline Unk_239a418::~Unk_239a418() {
    Unk_1118a40_Self_58* p0 = static_cast<Unk_2418be8*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1118a40_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_2418be8*>(this)->field_58 = nullptr;
}

// 0x7101118a40
Unk_2418be8::~Unk_2418be8() {
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(field_d4));
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(field_bc));
    Unk_1118a40_Self_88* p1 = field_88;
    if (p1 != nullptr) {
        Unk_1118a40_Self_88* p2 = field_90;
        if (p2 != p1) {
            Unk_1118a40_Self_88* p3 = p2;
            do {
                Unk_1118a40_Self_88* p4 =
                    reinterpret_cast<Unk_1118a40_Self_88*>(reinterpret_cast<u8*>(p3) - 0x80);
                u64 v0 = p4->field_8;
                if (v0 != 0) {
                    u8* v1 = reinterpret_cast<u8*>(p4) + 0x20;
                    p4->field_10 = 0;
                    p4->field_18 = 0;
                    p4->field_0 = 0;
                    p4->field_8 = 0;
                    reinterpret_cast<void (*)(void*)>(v0)(v1);
                }
                p3 = p4;
            } while (p1 != p3);
        }
        void* p5 = field_88;
        field_90 = p1;
        field_a0->vf3(p5, field_98 - reinterpret_cast<u64>(p5), 0x10);
    }
    Unk_1118a40_Self_78* p6 = field_78;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_1118a40_Self_78_48*>(&p6->field_48)->vf3();
        field_78 = nullptr;
    }
    Unk_1118a40_Self_70* p7 = field_70;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_1118a40_Self_70_48*>(&p7->field_48)->vf3();
        field_70 = nullptr;
    }
}
