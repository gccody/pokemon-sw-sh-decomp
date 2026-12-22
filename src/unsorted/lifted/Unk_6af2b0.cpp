// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace pia {
namespace common {
template <u32>
struct FixedString;
}
}  // namespace pia
}  // namespace nn
struct Unk_6af2b0_Self_58;
struct Unk_6af2b0_Self_60;
struct Unk_6af2b0_Self_b0;
struct Unk_6af2b0_Self_c0;
struct Unk_6af2b0_Self_f0;
struct Unk_6af2b0_Self_100;
struct Unk_6af2b0_Self_150;
struct Unk_6af2b0_Self_160;
struct Unk_6af2b0_Self_190;
struct Unk_6af2b0_Self_1c0;
struct Unk_6af2b0_Self_1e8;
struct Unk_6af2b0_Self_1f0;
struct Unk_6af2b0_Self_200;
struct Unk_6af2b0_Self_250;
struct Unk_6af2b0_Self_260;
struct Unk_6af2b0_Self_290;
struct Unk_23a2c48_0 {
    virtual ~Unk_23a2c48_0() {}
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_23a2c48_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_23a2c48 : Unk_23a2c48_0, Unk_23a2c48_48 {
    ~Unk_23a2c48();
    static void operator delete(void*) {}
    u8 _50[0x8];
    Unk_6af2b0_Self_58* field_58;
    Unk_6af2b0_Self_60* field_60;
    u64 field_68;
    u64 field_70;
    u8 _78[0x18];
    u8 field_90[0x20];
    Unk_6af2b0_Self_b0* field_b0;
    u8 _b8[0x8];
    Unk_6af2b0_Self_c0* field_c0;
    u8 _c8[0x8];
    u8 field_d0[0x20];
    Unk_6af2b0_Self_f0* field_f0;
    u8 _f8[0x8];
    Unk_6af2b0_Self_100* field_100;
    u64 field_108;
    u64 field_110;
    u8 _118[0x18];
    u8 field_130[0x20];
    Unk_6af2b0_Self_150* field_150;
    u8 _158[0x8];
    Unk_6af2b0_Self_160* field_160;
    u8 _168[0x8];
    u8 field_170[0x20];
    Unk_6af2b0_Self_190* field_190;
    u8 _198[0x8];
    u64 field_1a0;
    u8 _1a8[0x8];
    u64 field_1b0;
    u8 _1b8[0x8];
    Unk_6af2b0_Self_1c0* field_1c0;
    u8 _1c8[0x20];
    Unk_6af2b0_Self_1e8* field_1e8;
    Unk_6af2b0_Self_1f0* field_1f0;
    u64 field_1f8;
    Unk_6af2b0_Self_200* field_200;
    u64 field_208;
    u64 field_210;
    u8 _218[0x18];
    u8 field_230[0x20];
    Unk_6af2b0_Self_250* field_250;
    u8 _258[0x8];
    Unk_6af2b0_Self_260* field_260;
    u8 _268[0x8];
    u8 field_270[0x20];
    Unk_6af2b0_Self_290* field_290;
    u8 _298[0x8];
    u64 field_2a0;
    u8 _2a8[0x8];
    u64 field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_23a2c48, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23a2c48, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23a2c48, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23a2c48, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23a2c48, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23a2c48, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23a2c48, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23a2c48, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23a2c48, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23a2c48, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23a2c48, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23a2c48, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23a2c48, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23a2c48, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_23a2c48, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_23a2c48, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_23a2c48, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_23a2c48, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_23a2c48, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_23a2c48, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_23a2c48, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_23a2c48, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_23a2c48, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_23a2c48, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_23a2c48, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_23a2c48, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_23a2c48, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_23a2c48, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_23a2c48, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_23a2c48, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_23a2c48, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_23a2c48, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_23a2c48, field_2b0, 0x2b0);
struct Unk_6af2b0_Self_260 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_6af2b0_Self_290 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_6af2b0_Self_250 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_6af2b0_Self_200 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_6af2b0_Self_1f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6af2b0_Self_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6af2b0_Self_1c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6af2b0_Self_160 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_6af2b0_Self_190 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_6af2b0_Self_150 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_6af2b0_Self_100_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6af2b0_Self_100_0;
struct Unk_6af2b0_Self_100 {
    Unk_6af2b0_Self_100_0* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6af2b0_Self_100, field_0, 0x0);
struct Unk_6af2b0_Self_c0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_6af2b0_Self_f0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_6af2b0_Self_b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_6af2b0_Self_58 {
    virtual void vf0();
};
struct Unk_6af2b0_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_6af2b0_Self_1f0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6af2b0_Self_1f0, field_48, 0x48);
struct Unk_6af2b0_Self_1e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6af2b0_Self_1e8, field_48, 0x48);
struct Unk_6af2b0_Self_1c0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6af2b0_Self_1c0, field_48, 0x48);
struct Unk_6af2b0_Self_100_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6af2b0_Self_100_0, field_48, 0x48);
template <>
struct nn::pia::common::FixedString<20u> {
    void vf3();
    u8 _0[0x6c];
    bool field_6c;
};
PKMN_OFFSET_ASSERT(nn::pia::common::FixedString<20u>, field_6c, 0x6c);

// 0x71006af2b0
Unk_23a2c48::~Unk_23a2c48() {
    u64 v0 = field_2b0;
    if (v0 != 0) {
        u64 v1 = field_2a0;
        field_260->vf3(v1, v0 << 1, 2);
    }
    Unk_6af2b0_Self_290* p0 = field_290;
    if (static_cast<void*>(reinterpret_cast<Unk_6af2b0_Self_290*>(field_270)) != p0) {
        if (p0 != nullptr) {
            p0->vf5();
        }
    } else {
        p0->vf4();
    }
    Unk_6af2b0_Self_250* p1 = field_250;
    if (static_cast<void*>(reinterpret_cast<Unk_6af2b0_Self_250*>(field_230)) != p1) {
        if (p1 != nullptr) {
            p1->vf5();
        }
    } else {
        p1->vf4();
    }
    u64 v2 = field_1f8;
    field_1f8 = 0;
    if (v2 != 0) {
        field_200->vf3(v2, field_208, field_210);
    }
    Unk_6af2b0_Self_1f0* p2 = field_1f0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_6af2b0_Self_1f0_48*>(&p2->field_48)->vf3();
        field_1f0 = nullptr;
    }
    Unk_6af2b0_Self_1e8* p3 = field_1e8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_6af2b0_Self_1e8_48*>(&p3->field_48)->vf3();
        field_1e8 = nullptr;
    }
    Unk_6af2b0_Self_1c0* p4 = field_1c0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_6af2b0_Self_1c0_48*>(&p4->field_48)->vf3();
        field_1c0 = nullptr;
    }
    u64 v3 = field_1b0;
    if (v3 != 0) {
        u64 v4 = field_1a0;
        field_160->vf3(v4, v3 << 3, 8);
    }
    Unk_6af2b0_Self_190* p5 = field_190;
    if (static_cast<void*>(reinterpret_cast<Unk_6af2b0_Self_190*>(field_170)) != p5) {
        if (p5 != nullptr) {
            p5->vf5();
        }
    } else {
        p5->vf4();
    }
    Unk_6af2b0_Self_150* p6 = field_150;
    if (static_cast<void*>(reinterpret_cast<Unk_6af2b0_Self_150*>(field_130)) != p6) {
        if (p6 != nullptr) {
            p6->vf5();
        }
    } else {
        p6->vf4();
    }
    u64 v5 = field_108;
    if (v5 != 0) {
        Unk_6af2b0_Self_100* p7 = field_100;
        Unk_6af2b0_Self_100* p8 = p7;
        u64 v6 = v5;
        do {
            Unk_6af2b0_Self_100_0* p9 = p8->field_0;
            u64 v7 = v6 - 1;
            if (p9 != nullptr) {
                u64 v8 = p9->field_48;
                reinterpret_cast<Unk_6af2b0_Self_100_0_48*>(&p9->field_48)->vf3();
                p8->field_0 = nullptr;
            }
            p8 = p8 + 1;
            v6 = v7;
        } while (v6 != 0);
    }
    u64 v9 = field_110;
    if (v9 != 0) {
        void* p10 = field_100;
        field_c0->vf3(p10, v9 << 4, 8);
    }
    Unk_6af2b0_Self_f0* p11 = field_f0;
    if (static_cast<void*>(reinterpret_cast<Unk_6af2b0_Self_f0*>(field_d0)) != p11) {
        if (p11 != nullptr) {
            p11->vf5();
        }
    } else {
        p11->vf4();
    }
    Unk_6af2b0_Self_b0* p12 = field_b0;
    if (static_cast<void*>(reinterpret_cast<Unk_6af2b0_Self_b0*>(field_90)) != p12) {
        if (p12 != nullptr) {
            p12->vf5();
        }
    } else {
        p12->vf4();
    }
    Unk_6af2b0_Self_58* p13 = field_58;
    field_58 = nullptr;
    if (p13 == nullptr) {
        return;
    }
    p13->vf0();
    field_60->vf3(p13, field_68, field_70);
}

// 0x71006af650
void nn::pia::common::FixedString<20u>::vf3() {
    field_6c = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x64) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x5c) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x54) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x4c) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x44) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x3c) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x34) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x2c) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x24) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x1c) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x14) = 0;
}
