// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
struct Unk_69d4b0_Self_68;
struct Unk_69d4b0_Self_c8;
struct Unk_69d4b0_Self_e0;
struct Unk_69d4b0_Self_e8;
struct Unk_69d4b0_Self_120;
struct Unk_69d4b0_Self_138;
struct Unk_69d4b0_Self_140;
struct Unk_69d4b0_Self_190;
struct Unk_239b130 {
    ~Unk_239b130();
    u64 _0[0xd];
    Unk_69d4b0_Self_68* field_68;
    u8 _70[0x40];
    bool field_b0;
    u8 _b1[0x7];
    u64 field_b8;
    u64 field_c0;
    Unk_69d4b0_Self_c8* field_c8;
    u8 _d0[0x10];
    Unk_69d4b0_Self_e0* field_e0;
    Unk_69d4b0_Self_e8* field_e8;
    u8 _f0[0x20];
    u64 field_110;
    u64 field_118;
    Unk_69d4b0_Self_120* field_120;
    u8 _128[0x10];
    Unk_69d4b0_Self_138* field_138;
    Unk_69d4b0_Self_140* field_140;
    u8 _148[0x20];
    u8 field_168[0x20];
    u64 field_188;
    Unk_69d4b0_Self_190* field_190;
    u64 field_198;
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_239b130, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239b130, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239b130, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239b130, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239b130, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_239b130, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_239b130, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_239b130, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_239b130, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_239b130, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_239b130, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_239b130, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_239b130, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_239b130, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_239b130, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239b130, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_239b130, field_1a0, 0x1a0);
struct Unk_69d4b0_Self_68 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_69d4b0_Self_190 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_69d4b0_Self_138_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_69d4b0_Self_138_18;
struct Unk_69d4b0_Self_138 {
    Unk_69d4b0_Self_138* field_0;
    u8 _8[0x10];
    Unk_69d4b0_Self_138_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_69d4b0_Self_138, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_69d4b0_Self_138, field_18, 0x18);
struct Unk_69d4b0_Self_140 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_69d4b0_Self_120 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_69d4b0_Self_e0_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_69d4b0_Self_e0_18;
struct Unk_69d4b0_Self_e0 {
    Unk_69d4b0_Self_e0* field_0;
    u8 _8[0x10];
    Unk_69d4b0_Self_e0_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_69d4b0_Self_e0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_69d4b0_Self_e0, field_18, 0x18);
struct Unk_69d4b0_Self_e8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_69d4b0_Self_c8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_69d4b0_Self_138_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_69d4b0_Self_138_18, field_48, 0x48);
struct Unk_69d4b0_Self_e0_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_69d4b0_Self_e0_18, field_48, 0x48);
struct Unk_23a2218_0 {
    virtual ~Unk_23a2218_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_23a2218_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23a2218 : Unk_23a2218_0, Unk_23a2218_48 {
    ~Unk_23a2218();
    Unk_23a2218() {}
};
namespace nn {
namespace os {
void FinalizeMutex(nn::os::MutexType*);
}
}  // namespace nn

// 0x710069d4b0
void Unk_69d4b0(void* a0) {
    new (a0) Unk_23a2218;
    static_cast<Unk_239b130*>(a0)->field_68->vf1();
    u64 v0 = static_cast<Unk_239b130*>(a0)->field_188;
    static_cast<Unk_239b130*>(a0)->field_b0 = false;
    static_cast<Unk_239b130*>(a0)->field_188 = 0;
    if (v0 != 0) {
        static_cast<Unk_239b130*>(a0)->field_190->vf3(v0, static_cast<Unk_239b130*>(a0)->field_198,
                                                      static_cast<Unk_239b130*>(a0)->field_1a0);
    }
    nn::os::FinalizeMutex(
        reinterpret_cast<nn::os::MutexType*>(static_cast<Unk_239b130*>(a0)->field_168));
    Unk_69d4b0_Self_138* p0 = static_cast<Unk_239b130*>(a0)->field_138;
    Unk_69d4b0_Self_138* p1 = p0;
    while (p1 != nullptr) {
        Unk_69d4b0_Self_138* p2 = p1->field_0;
        Unk_69d4b0_Self_138_18* p3 = p1->field_18;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_69d4b0_Self_138_18_48*>(&p3->field_48)->vf3();
            p1->field_18 = nullptr;
        }
        static_cast<Unk_239b130*>(a0)->field_140->vf3(p1, 0x20, 8);
        p1 = p2;
    }
    u64 v1 = static_cast<Unk_239b130*>(a0)->field_110;
    static_cast<Unk_239b130*>(a0)->field_110 = 0;
    if (v1 != 0) {
        static_cast<Unk_239b130*>(a0)->field_120->vf3(
            v1, static_cast<Unk_239b130*>(a0)->field_118 << 3, 8);
    }
    Unk_69d4b0_Self_e0* p4 = static_cast<Unk_239b130*>(a0)->field_e0;
    Unk_69d4b0_Self_e0* p5 = p4;
    while (p5 != nullptr) {
        Unk_69d4b0_Self_e0* p6 = p5->field_0;
        Unk_69d4b0_Self_e0_18* p7 = p5->field_18;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_69d4b0_Self_e0_18_48*>(&p7->field_48)->vf3();
            p5->field_18 = nullptr;
        }
        static_cast<Unk_239b130*>(a0)->field_e8->vf3(p5, 0x20, 8);
        p5 = p6;
    }
    u64 v2 = static_cast<Unk_239b130*>(a0)->field_b8;
    static_cast<Unk_239b130*>(a0)->field_b8 = 0;
    if (v2 != 0) {
        static_cast<Unk_239b130*>(a0)->field_c8->vf3(
            v2, static_cast<Unk_239b130*>(a0)->field_c0 << 3, 8);
    }
    static_cast<Unk_239b130*>(a0)->~Unk_239b130();
}
