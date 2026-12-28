// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_1115a30_Self_58;
struct Unk_1115a30_Self_60;
struct Unk_1115a30_Self_70;
struct Unk_1115a30_Self_78_0;
struct Unk_1115a30_Self_90;
struct Unk_1115a30_Self_a8;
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
    Unk_1115a30_Self_58* field_58;
    Unk_1115a30_Self_60* field_60;
    u8 _68[0x8];
    Unk_1115a30_Self_70* field_70;
    Unk_1115a30_Self_78_0** field_78;
    Unk_1115a30_Self_78_0** field_80;
    u64 field_88;
    Unk_1115a30_Self_90* field_90;
    u8 _98[0x10];
    Unk_1115a30_Self_a8* field_a8;
    u8 field_b0[0xc4];
    u8 field_174[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239a418, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239a418, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_174, 0x174);
struct Unk_2418a20 : Unk_239a418 {
    ~Unk_2418a20();
    virtual void vf6();
    static void operator delete(void*) {}
};
struct Unk_1115a30_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1115a30_Self_78_0_58 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_1115a30_Self_78_0_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_1115a30_Self_78_0_58, field_60, 0x60);
struct Unk_1115a30_Self_78_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_1115a30_Self_78_0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1115a30_Self_78_0, field_58, 0x58);
struct Unk_1115a30_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_1115a30_Self_70_58 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_1115a30_Self_70_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_1115a30_Self_70_58, field_60, 0x60);
struct Unk_1115a30_Self_70 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_1115a30_Self_70_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1115a30_Self_70, field_58, 0x58);
struct Unk_1115a30_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1115a30_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1115a30_Self_a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1115a30_Self_a8, field_48, 0x48);
struct Unk_1115a30_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1115a30_Self_60, field_48, 0x48);
struct Unk_1115a30_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1115a30_Self_58, field_48, 0x48);
void Unk_5cf8d0(nn::os::LightEventType*);
// gflib3/Unk_1114150.h, whose types this file's own ones clash with.
struct Unk_1114150 {
    Unk_1114150();
    ~Unk_1114150();

    u64 _0[0xc0 / 8];
};
PKMN_SIZE_ASSERT(Unk_1114150, 0xc0);
inline Unk_239a418::~Unk_239a418() {
    Unk_1115a30_Self_58* p0 = static_cast<Unk_2418a20*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1115a30_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_2418a20*>(this)->field_58 = nullptr;
}

// 0x7101115a30
Unk_2418a20::~Unk_2418a20() {
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(field_174));
    reinterpret_cast<Unk_1114150*>(field_b0)->~Unk_1114150();
    Unk_1115a30_Self_a8* p1 = field_a8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1115a30_Self_a8_48*>(&p1->field_48)->vf3();
        field_a8 = nullptr;
    }
    Unk_1115a30_Self_78_0** p2 = field_78;
    if (p2 != nullptr) {
        Unk_1115a30_Self_78_0** p3 = field_80;
        if (p3 != p2) {
            Unk_1115a30_Self_78_0** p4 = p3;
            do {
                Unk_1115a30_Self_78_0** p5 =
                    reinterpret_cast<Unk_1115a30_Self_78_0**>(reinterpret_cast<u8*>(p4) - 0x8);
                Unk_1115a30_Self_78_0* p6 = *p5;
                if (p6 != nullptr) {
                    Unk_1115a30_Self_78_0_58* p7 = p6->field_58;
                    if (__atomic_fetch_sub(&p7->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
                        p7->field_60 = 0;
                        p6->vf3();
                    }
                    *p5 = nullptr;
                }
                p4 = p5;
            } while (p4 != p2);
        }
        void* p8 = field_78;
        field_80 = p2;
        field_90->vf3(p8, field_88 - reinterpret_cast<u64>(p8), 8);
    }
    Unk_1115a30_Self_70* p9 = field_70;
    if (p9 != nullptr) {
        Unk_1115a30_Self_70_58* p10 = p9->field_58;
        if (__atomic_fetch_sub(&p10->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p10->field_60 = 0;
            p9->vf3();
        }
        field_70 = nullptr;
    }
    Unk_1115a30_Self_60* p11 = field_60;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_1115a30_Self_60_48*>(&p11->field_48)->vf3();
        field_60 = nullptr;
    }
}
