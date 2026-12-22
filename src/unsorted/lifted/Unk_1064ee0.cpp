// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
struct Unk_1064ee0_Self_60;
struct Unk_1064ee0_Self_90;
struct Unk_1064ee0_Self_a0;
struct Unk_1064ee0_Self_2c0;
struct Unk_1064ee0_Self_2f0;
struct Unk_240ca28_0 {
    virtual ~Unk_240ca28_0() {}
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_240ca28_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_240ca28 : Unk_240ca28_0, Unk_240ca28_48 {
    ~Unk_240ca28();
    static void operator delete(void*) {}
    u8 _50[0x10];
    Unk_1064ee0_Self_60* field_60;
    u8 _68[0x8];
    u8 field_70[0x20];
    Unk_1064ee0_Self_90* field_90;
    u8 _98[0x8];
    Unk_1064ee0_Self_a0* field_a0;
    u64 field_a8;
    u64 field_b0;
    u8 _b8[0x8];
    u8 field_c0[0x1e8];
    s64 field_2a8;
    s64 field_2b0;
    u64 field_2b8;
    Unk_1064ee0_Self_2c0* field_2c0;
    u8 _2c8[0x10];
    u64 field_2d8;
    u64 field_2e0;
    u64 field_2e8;
    Unk_1064ee0_Self_2f0* field_2f0;
    u8 _2f8[0x28];
    u8 field_320;
    u8 _321[0x7];
    u8 field_328;
    u8 _329[0xf];
    u8 field_338;
    u8 _339[0x23];
    u8 field_35c;
    u8 _35d[0x13];
    u8 field_370;
    u8 _371[0x2f];
    u8 field_3a0;
    u8 _3a1[0x7];
    u8 field_3a8;
    u8 _3a9[0x47];
    u8 field_3f0;
    u8 _3f1[0xaf];
    u8 field_4a0;
    u8 _4a1[0x4f];
    u8 field_4f0;
    u8 _4f1[0x6f];
    u8 field_560[0x20];
    u8 field_580;
};
PKMN_OFFSET_ASSERT(Unk_240ca28, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_240ca28, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_240ca28, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_240ca28, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_240ca28, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_240ca28, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_240ca28, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_240ca28, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_240ca28, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_240ca28, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_240ca28, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_240ca28, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_240ca28, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_240ca28, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_240ca28, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_240ca28, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_240ca28, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_240ca28, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_240ca28, field_35c, 0x35c);
PKMN_OFFSET_ASSERT(Unk_240ca28, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_240ca28, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_240ca28, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_240ca28, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_240ca28, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_240ca28, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_240ca28, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_240ca28, field_580, 0x580);
struct Unk_1064ee0_Self_2f0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_1064ee0_Self_2c0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(s64, u64, u64);
};
struct Unk_1064ee0_Self_a0 {
    u8 _0[0x10];
    u8 field_10;
    u8 _11[0x7];
    u8 field_18;
    u8 _19[0xf];
    u8 field_28;
    u8 _29[0x23];
    u8 field_4c;
    u8 _4d[0x13];
    u8 field_60;
    u8 _61[0x2f];
    u8 field_90;
    u8 _91[0x7];
    u8 field_98;
    u8 _99[0x47];
    u8 field_e0;
    u8 _e1[0xaf];
    u8 field_190;
    u8 _191[0x4f];
    u8 field_1e0;
    u8 _1e1[0x5f];
};
PKMN_OFFSET_ASSERT(Unk_1064ee0_Self_a0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1064ee0_Self_a0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1064ee0_Self_a0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1064ee0_Self_a0, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_1064ee0_Self_a0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1064ee0_Self_a0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1064ee0_Self_a0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1064ee0_Self_a0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1064ee0_Self_a0, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_1064ee0_Self_a0, field_1e0, 0x1e0);
struct Unk_1064ee0_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_1064ee0_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
namespace nn {
namespace os {
void FinalizeMutex(nn::os::MutexType*);
}
}  // namespace nn
void Unk_10651e0(void*);

// 0x7101064ee0
Unk_240ca28::~Unk_240ca28() {
    if (field_580 != 0) {
        field_580 = 0;
    }
    nn::os::FinalizeMutex(reinterpret_cast<nn::os::MutexType*>(field_560));
    if (field_4f0 != 0) {
        field_4f0 = 0;
    }
    if (field_4a0 != 0) {
        field_4a0 = 0;
    }
    if (field_3f0 != 0) {
        field_3f0 = 0;
    }
    if (field_3a0 != 0) {
        if (field_3a8 != 0) {
            field_3a8 = 0;
        }
        field_3a0 = 0;
    }
    if (field_370 != 0) {
        field_370 = 0;
    }
    if (field_35c != 0) {
        field_35c = 0;
    }
    if (field_338 != 0) {
        field_338 = 0;
    }
    if (field_328 != 0) {
        field_328 = 0;
    }
    if (field_320 != 0) {
        field_320 = 0;
    }
    if (field_2d8 != 0) {
        field_2e0 = field_2d8;
        u64 v0 = field_2e8;
        field_2f0->vf3(field_2d8, v0 - field_2d8, 8);
    }
    s64 v1 = field_2a8;
    if (v1 != 0) {
        field_2b0 = v1;
        u64 v2 = field_2b8;
        field_2c0->vf3(v1, v2 - v1, 8);
    }
    Unk_10651e0(field_c0);
    u64 v3 = field_a8;
    if (v3 != 0) {
        Unk_1064ee0_Self_a0* p0 = field_a0;
        Unk_1064ee0_Self_a0* p1 = p0;
        u64 v4 = v3;
        do {
            if (p1->field_1e0 != 0) {
                p1->field_1e0 = 0;
            }
            if (p1->field_190 != 0) {
                p1->field_190 = 0;
            }
            if (p1->field_e0 != 0) {
                p1->field_e0 = 0;
            }
            if (p1->field_90 != 0) {
                if (p1->field_98 != 0) {
                    p1->field_98 = 0;
                }
                p1->field_90 = 0;
            }
            if (p1->field_60 != 0) {
                p1->field_60 = 0;
            }
            if (p1->field_4c != 0) {
                p1->field_4c = 0;
            }
            if (p1->field_28 != 0) {
                p1->field_28 = 0;
            }
            if (p1->field_18 != 0) {
                p1->field_18 = 0;
            }
            u64 v5 = v4 - 1;
            if (p1->field_10 != 0) {
                p1->field_10 = 0;
            }
            Unk_1064ee0_Self_a0* p2 = p1 + 1;
            p1 = p2;
            v4 = v5;
        } while (v4 != 0);
    }
    u64 v6 = field_b0;
    if (v6 != 0) {
        u64 v7 = v6 + (v6 << 3) << 6;
        field_60->vf3(field_a0, v7, 0x10);
    }
    Unk_1064ee0_Self_90* p3 = field_90;
    if (static_cast<void*>(reinterpret_cast<Unk_1064ee0_Self_90*>(field_70)) != p3) {
        if (p3 == nullptr) {
            return;
        }
        p3->vf5();
        return;
    }
    p3->vf4();
}
