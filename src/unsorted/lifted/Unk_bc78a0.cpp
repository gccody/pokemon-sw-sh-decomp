// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

#include "gflib3/Unk_5e2bc0.h"

struct Unk_239a418;
struct Unk_bc78a0_Self_58;
struct Unk_bc78a0_Self_68;
struct Unk_bc78a0_Self_b0;
struct Unk_bc78a0_Self_c0;
struct Unk_bc78a0_Self_f0;
struct Unk_bc78a0_Self_100_0;
struct Unk_bc78a0_Self {
    u64 _0[0xb];
    Unk_bc78a0_Self_58* field_58;
    u8 _60[0x8];
    Unk_bc78a0_Self_68* field_68;
    u8 _70[0x20];
    u8 field_90[0x20];
    Unk_bc78a0_Self_b0* field_b0;
    u8 _b8[0x8];
    Unk_bc78a0_Self_c0* field_c0;
    u8 _c8[0x8];
    u8 field_d0[0x20];
    Unk_bc78a0_Self_f0* field_f0;
    u8 _f8[0x8];
    Unk_bc78a0_Self_100_0** field_100;
    u64 field_108;
    u64 field_110;
};
PKMN_OFFSET_ASSERT(Unk_bc78a0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_bc78a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_bc78a0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_bc78a0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_bc78a0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_bc78a0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_bc78a0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_bc78a0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_bc78a0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_bc78a0_Self, field_110, 0x110);
struct Unk_bc78a0_Self_100_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bc78a0_Self_c0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_bc78a0_Self_f0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_bc78a0_Self_b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_bc78a0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bc78a0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_bc78a0_Self_100_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bc78a0_Self_100_0, field_48, 0x48);
struct Unk_bc78a0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bc78a0_Self_68, field_48, 0x48);
struct Unk_bc78a0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bc78a0_Self_58, field_48, 0x48);
struct Unk_23d4298_0 {
    virtual ~Unk_23d4298_0();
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
    u8 _8[0x40];
};
struct Unk_23d4298_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_23d4298_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d4298 : Unk_23d4298_0, Unk_23d4298_48, Unk_23d4298_50 {
    ~Unk_23d4298();
    Unk_23d4298() {}
};
struct Unk_23c1b18_0 {
    virtual ~Unk_23c1b18_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_23c1b18_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_23c1b18_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c1b18 : Unk_23c1b18_0, Unk_23c1b18_48, Unk_23c1b18_50 {
    ~Unk_23c1b18();
    Unk_23c1b18() {}
};
struct Unk_2399bf0_0 {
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
    u8 _8[0x40];
};
struct Unk_2399bf0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_2399bf0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399bf0 : Unk_2399bf0_0, Unk_2399bf0_48, Unk_2399bf0_50 {
    void vf0();
    Unk_2399bf0() {}
};
struct Unk_bf6f70_Self_58;
struct Unk_bf6f70_Self_68;
struct Unk_bf6f70_Self_78;
struct Unk_bf6f70_Self_98;
struct Unk_bf6f70_Self {
    u64 _0[0xb];
    Unk_bf6f70_Self_58* field_58;
    u8 _60[0x8];
    Unk_bf6f70_Self_68* field_68;
    u8 _70[0x8];
    Unk_bf6f70_Self_78* field_78;
    u8 _80[0x10];
    u8 field_90[0x8];
    Unk_bf6f70_Self_98* field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u8 field_c0[0x60];
    u64 field_120;
    u64 field_128;
    u64 field_130;
    u64 field_138;
    u8 field_140[0x90];
    u8 field_1d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bf6f70_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_bf6f70_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_bf6f70_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_bf6f70_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_bf6f70_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_bf6f70_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_bf6f70_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_bf6f70_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_bf6f70_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_bf6f70_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_bf6f70_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_bf6f70_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_bf6f70_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_bf6f70_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_bf6f70_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_bf6f70_Self, field_1d0, 0x1d0);
struct Unk_bf6f70_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bf6f70_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bf6f70_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bf6f70_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_bf6f70_Self_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bf6f70_Self_98, field_48, 0x48);
struct Unk_bf6f70_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bf6f70_Self_78, field_48, 0x48);
struct Unk_bf6f70_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bf6f70_Self_68, field_48, 0x48);
struct Unk_bf6f70_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bf6f70_Self_58, field_48, 0x48);
struct Unk_23d7420_0 {
    virtual ~Unk_23d7420_0();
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
    u8 _8[0x40];
};
struct Unk_23d7420_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_23d7420_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d7420 : Unk_23d7420_0, Unk_23d7420_48, Unk_23d7420_50 {
    ~Unk_23d7420();
    Unk_23d7420() {}
};
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
struct Unk_bfd300_Self_58;
struct Unk_bfd300_Self_68;
struct Unk_bfd300_Self_78;
struct Unk_bfd300_Self_98;
struct Unk_bfd300_Self {
    u64 _0[0xb];
    Unk_bfd300_Self_58* field_58;
    u8 _60[0x8];
    Unk_bfd300_Self_68* field_68;
    u8 _70[0x8];
    Unk_bfd300_Self_78* field_78;
    u8 _80[0x10];
    u8 field_90[0x8];
    Unk_bfd300_Self_98* field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u8 field_c0[0x60];
    u64 field_120;
    u64 field_128;
    u64 field_130;
    u64 field_138;
    u8 field_140[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bfd300_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_bfd300_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_bfd300_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_bfd300_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_bfd300_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_bfd300_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_bfd300_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_bfd300_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_bfd300_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_bfd300_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_bfd300_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_bfd300_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_bfd300_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_bfd300_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_bfd300_Self, field_140, 0x140);
struct Unk_bfd300_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bfd300_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bfd300_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bfd300_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_bfd300_Self_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bfd300_Self_98, field_48, 0x48);
struct Unk_bfd300_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bfd300_Self_78, field_48, 0x48);
struct Unk_bfd300_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bfd300_Self_68, field_48, 0x48);
struct Unk_bfd300_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bfd300_Self_58, field_48, 0x48);
struct Unk_23d7838_0 {
    virtual ~Unk_23d7838_0();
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
    u8 _8[0x40];
};
struct Unk_23d7838_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_23d7838_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d7838 : Unk_23d7838_0, Unk_23d7838_48, Unk_23d7838_50 {
    ~Unk_23d7838();
    Unk_23d7838() {}
};
struct Unk_c1e5a0_Self_58;
struct Unk_c1e5a0_Self_68;
struct Unk_c1e5a0_Self_f8;
struct Unk_c1e5a0_Self_100;
struct Unk_c1e5a0_Self_108;
struct Unk_c1e5a0_Self_110;
struct Unk_c1e5a0_Self {
    u64 _0[0xb];
    Unk_c1e5a0_Self_58* field_58;
    u8 _60[0x8];
    Unk_c1e5a0_Self_68* field_68;
    u8 _70[0x88];
    Unk_c1e5a0_Self_f8* field_f8;
    Unk_c1e5a0_Self_100* field_100;
    Unk_c1e5a0_Self_108* field_108;
    Unk_c1e5a0_Self_110* field_110;
};
PKMN_OFFSET_ASSERT(Unk_c1e5a0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_c1e5a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_c1e5a0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_c1e5a0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_c1e5a0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_c1e5a0_Self, field_110, 0x110);
struct Unk_c1e5a0_Self_110_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1e5a0_Self_108_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1e5a0_Self_100_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1e5a0_Self_f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1e5a0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1e5a0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_c1e5a0_Self_110 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1e5a0_Self_110, field_48, 0x48);
struct Unk_c1e5a0_Self_108 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1e5a0_Self_108, field_48, 0x48);
struct Unk_c1e5a0_Self_100 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1e5a0_Self_100, field_48, 0x48);
struct Unk_c1e5a0_Self_f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1e5a0_Self_f8, field_48, 0x48);
struct Unk_c1e5a0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1e5a0_Self_68, field_48, 0x48);
struct Unk_c1e5a0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1e5a0_Self_58, field_48, 0x48);
struct Unk_23d9bd0_0 {
    virtual ~Unk_23d9bd0_0();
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
struct Unk_23d9bd0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_23d9bd0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d9bd0 : Unk_23d9bd0_0, Unk_23d9bd0_48, Unk_23d9bd0_50 {
    ~Unk_23d9bd0();
    Unk_23d9bd0() {}
};
struct Unk_59c570 {
    ~Unk_59c570();
};

// 0x7100bc78a0
u64 Unk_bc78a0(void* a0) {
    Unk_bc78a0_Self* self = static_cast<Unk_bc78a0_Self*>(a0);
    u64 v0 = self->field_108;
    new (self) Unk_23d4298;
    if (v0 != 0) {
        Unk_bc78a0_Self_100_0** p0 = self->field_100;
        Unk_bc78a0_Self_100_0** p1 = p0;
        u64 v1 = v0;
        do {
            Unk_bc78a0_Self_100_0* p2 = *p1;
            u64 v2 = v1 - 1;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_bc78a0_Self_100_0_48*>(&p2->field_48)->vf3();
                *p1 = nullptr;
            }
            p1 = p1 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    u64 v3 = self->field_110;
    if (v3 != 0) {
        void* p3 = self->field_100;
        self->field_c0->vf3(p3, v3 << 3, 8);
    }
    Unk_bc78a0_Self_f0* p4 = self->field_f0;
    if (static_cast<void*>(reinterpret_cast<Unk_bc78a0_Self_f0*>(self->field_d0)) != p4) {
        if (p4 != nullptr) {
            p4->vf5();
        }
    } else {
        p4->vf4();
    }
    Unk_bc78a0_Self_b0* p5 = self->field_b0;
    if (static_cast<void*>(reinterpret_cast<Unk_bc78a0_Self_b0*>(self->field_90)) != p5) {
        if (p5 != nullptr) {
            p5->vf5();
        }
    } else {
        p5->vf4();
    }
    new (self) Unk_2399bf0;
    Unk_bc78a0_Self_68* p6 = self->field_68;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_bc78a0_Self_68_48*>(&p6->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_bc78a0_Self_58* p7 = self->field_58;
    if (p7 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_bc78a0_Self_58_48*>(&p7->field_48)->vf3();
    self->field_58 = nullptr;
    return r0;
}

// 0x7100bf6f70
u64 Unk_bf6f70(void* a0) {
    Unk_bf6f70_Self* self = static_cast<Unk_bf6f70_Self*>(a0);
    new (self) Unk_23d7420;
    reinterpret_cast<Unk_59c570*>(self->field_1d0)->~Unk_59c570();
    new (reinterpret_cast<u8*>(self) + 0x90) Unk_236d3d8;
    Unk_bf6f70_Self_98* p0 = self->field_98;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_90);
        Unk_bf6f70_Self_98* p1 = self->field_98;
        self->field_98 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_bf6f70_Self_98_48*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_98 = nullptr;
    }
    u64 v0 = self->field_128;
    if (v0 != 0) {
        void* p2 = self->field_140;
        self->field_130 = 0;
        self->field_138 = 0;
        self->field_120 = 0;
        self->field_128 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p2);
    }
    u64 v1 = self->field_a8;
    if (v1 != 0) {
        void* p3 = self->field_c0;
        self->field_b0 = 0;
        self->field_b8 = 0;
        self->field_a0 = 0;
        self->field_a8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p3);
    }
    Unk_bf6f70_Self_98* p4 = self->field_98;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_bf6f70_Self_98_48*>(&p4->field_48)->vf3();
        self->field_98 = nullptr;
    }
    Unk_bf6f70_Self_78* p5 = self->field_78;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_bf6f70_Self_78_48*>(&p5->field_48)->vf3();
        self->field_78 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_bf6f70_Self_68* p6 = self->field_68;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_bf6f70_Self_68_48*>(&p6->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_bf6f70_Self_58* p7 = self->field_58;
    if (p7 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_bf6f70_Self_58_48*>(&p7->field_48)->vf3();
    self->field_58 = nullptr;
    return r0;
}

// 0x7100bfd300
u64 Unk_bfd300(void* a0) {
    Unk_bfd300_Self* self = static_cast<Unk_bfd300_Self*>(a0);
    new (self) Unk_23d7838;
    new (reinterpret_cast<u8*>(self) + 0x90) Unk_236d3d8;
    Unk_bfd300_Self_98* p0 = self->field_98;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_90);
        Unk_bfd300_Self_98* p1 = self->field_98;
        self->field_98 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_bfd300_Self_98_48*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_98 = nullptr;
    }
    u64 v0 = self->field_128;
    if (v0 != 0) {
        void* p2 = self->field_140;
        self->field_130 = 0;
        self->field_138 = 0;
        self->field_120 = 0;
        self->field_128 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p2);
    }
    u64 v1 = self->field_a8;
    if (v1 != 0) {
        void* p3 = self->field_c0;
        self->field_b0 = 0;
        self->field_b8 = 0;
        self->field_a0 = 0;
        self->field_a8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p3);
    }
    Unk_bfd300_Self_98* p4 = self->field_98;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_bfd300_Self_98_48*>(&p4->field_48)->vf3();
        self->field_98 = nullptr;
    }
    Unk_bfd300_Self_78* p5 = self->field_78;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_bfd300_Self_78_48*>(&p5->field_48)->vf3();
        self->field_78 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_bfd300_Self_68* p6 = self->field_68;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_bfd300_Self_68_48*>(&p6->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_bfd300_Self_58* p7 = self->field_58;
    if (p7 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_bfd300_Self_58_48*>(&p7->field_48)->vf3();
    self->field_58 = nullptr;
    return r0;
}

// 0x7100c1e5a0
u64 Unk_c1e5a0(void* a0) {
    Unk_c1e5a0_Self* self = static_cast<Unk_c1e5a0_Self*>(a0);
    new (self) Unk_23d9bd0;
    Unk_c1e5a0_Self_110* p0 = self->field_110;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c1e5a0_Self_110_48*>(&p0->field_48)->vf3();
        self->field_110 = nullptr;
    }
    Unk_c1e5a0_Self_108* p1 = self->field_108;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_c1e5a0_Self_108_48*>(&p1->field_48)->vf3();
        self->field_108 = nullptr;
    }
    Unk_c1e5a0_Self_100* p2 = self->field_100;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_c1e5a0_Self_100_48*>(&p2->field_48)->vf3();
        self->field_100 = nullptr;
    }
    Unk_c1e5a0_Self_f8* p3 = self->field_f8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_c1e5a0_Self_f8_48*>(&p3->field_48)->vf3();
        self->field_f8 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_c1e5a0_Self_68* p4 = self->field_68;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_c1e5a0_Self_68_48*>(&p4->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_c1e5a0_Self_58* p5 = self->field_58;
    if (p5 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_c1e5a0_Self_58_48*>(&p5->field_48)->vf3();
    self->field_58 = nullptr;
    return r0;
}
