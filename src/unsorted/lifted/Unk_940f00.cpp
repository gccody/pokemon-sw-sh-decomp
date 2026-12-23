// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>

struct Unk_8a7f50;
struct Unk_940f00_Self_920;
struct Unk_940f00_Self_928;
struct Unk_940f00_Self_ba0;
struct Unk_940f00_Self_ba8;
struct Unk_940f00_Self_bb0;
struct Unk_940f00_Self_bb8;
struct Unk_940f00_Self_bc0;
struct Unk_940f00_Self_bd0;
struct Unk_940f00_Self_bd8;
struct Unk_940f00_Self_1dd8;
struct Unk_940f00_Self_1de0;
struct Unk_940f00_Self_1df8;
struct Unk_940f00_Self_1e00;
struct Unk_940f00_Self {
    u64 _0[0x15];
    u32 field_a8;
    u32 field_ac;
    u8 _b0[0x208];
    u8 field_2b8[0x198];
    u8 field_450[0x168];
    u8 field_5b8[0x108];
    bool field_6c0;
    u8 _6c1[0x25f];
    Unk_940f00_Self_920* field_920;
    Unk_940f00_Self_928* field_928;
    u8 _930[0x268];
    u16 field_b98;
    u8 _b9a[0x6];
    Unk_940f00_Self_ba0* field_ba0;
    Unk_940f00_Self_ba8* field_ba8;
    Unk_940f00_Self_bb0* field_bb0;
    Unk_940f00_Self_bb8* field_bb8;
    Unk_940f00_Self_bc0* field_bc0;
    u64 field_bc8;
    Unk_940f00_Self_bd0* field_bd0;
    Unk_940f00_Self_bd8* field_bd8;
    u64 field_be0;
    u64 field_be8;
    u64 field_bf0;
    u8 _bf8[0xaf8];
    u8 field_16f0[0x38];
    u64 field_1728;
    bool field_1730;
    u8 _1731[0x7];
    u32 field_1738;
    bool field_173c;
    u8 _173d[0x53];
    u8 field_1790[0xb8];
    u64 field_1848;
    u64 field_1850;
    u64 field_1858;
    u64 field_1860;
    u64 field_1868;
    u64 field_1870;
    u64 field_1878;
    u64 field_1880;
    u64 field_1888;
    u64 field_1890;
    u64 field_1898;
    u64 field_18a0;
    u64 field_18a8;
    u64 field_18b0;
    u64 field_18b8;
    u64 field_18c0;
    u64 field_18c8;
    u64 field_18d0;
    u64 field_18d8;
    u64 field_18e0;
    u16 field_18e8;
    u8 _18ea[0xa];
    u32 field_18f4;
    u8 _18f8[0x4e0];
    Unk_940f00_Self_1dd8* field_1dd8;
    Unk_940f00_Self_1de0* field_1de0;
    u64 field_1de8;
    u64 field_1df0;
    Unk_940f00_Self_1df8* field_1df8;
    Unk_940f00_Self_1e00* field_1e00;
    u64 field_1e08;
    u64 field_1e10;
    u8 _1e18[0x118];
    u64 field_1f30;
    u32 field_1f38;
    u8 _1f3c[0x4];
    u8 field_1f40[0x10];
    u8 field_1f50[0x10];
    u8 field_1f60[0x12];
    bool field_1f72;
    u8 _1f73[0x75];
    u32 field_1fe8;
};
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_5b8, 0x5b8);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_920, 0x920);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_928, 0x928);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_b98, 0xb98);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_ba0, 0xba0);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_ba8, 0xba8);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_bb0, 0xbb0);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_bb8, 0xbb8);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_bc0, 0xbc0);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_bc8, 0xbc8);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_bd0, 0xbd0);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_bd8, 0xbd8);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_be0, 0xbe0);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_be8, 0xbe8);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_bf0, 0xbf0);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_16f0, 0x16f0);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_1728, 0x1728);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_1730, 0x1730);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_1738, 0x1738);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_173c, 0x173c);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_1790, 0x1790);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_1848, 0x1848);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_1850, 0x1850);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_1858, 0x1858);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_1860, 0x1860);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_1868, 0x1868);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_1870, 0x1870);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_1878, 0x1878);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_1880, 0x1880);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_1888, 0x1888);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_1890, 0x1890);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_1898, 0x1898);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_18a0, 0x18a0);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_18a8, 0x18a8);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_18b0, 0x18b0);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_18b8, 0x18b8);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_18c0, 0x18c0);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_18c8, 0x18c8);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_18d0, 0x18d0);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_18d8, 0x18d8);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_18e0, 0x18e0);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_18e8, 0x18e8);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_18f4, 0x18f4);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_1dd8, 0x1dd8);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_1de0, 0x1de0);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_1de8, 0x1de8);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_1df0, 0x1df0);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_1df8, 0x1df8);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_1e00, 0x1e00);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_1e08, 0x1e08);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_1e10, 0x1e10);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_1f30, 0x1f30);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_1f38, 0x1f38);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_1f40, 0x1f40);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_1f50, 0x1f50);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_1f60, 0x1f60);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_1f72, 0x1f72);
PKMN_OFFSET_ASSERT(Unk_940f00_Self, field_1fe8, 0x1fe8);
struct Unk_940f00_Self_920_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_940f00_Self_928_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_940f00_Self_ba0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_940f00_Self_ba8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_940f00_Self_bb0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_940f00_Self_bb8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_940f00_Self_bc0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_940f00_Self_bd0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_940f00_Self_bd8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_940f00_Self_1dd8 {
    virtual void vf0();
};
struct Unk_940f00_Self_1de0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_940f00_Self_1df8 {
    virtual void vf0();
};
struct Unk_940f00_Self_1e00 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_940f00_Self_920 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_940f00_Self_920, field_48, 0x48);
struct Unk_940f00_Self_928 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_940f00_Self_928, field_48, 0x48);
struct Unk_940f00_Self_ba0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_940f00_Self_ba0, field_48, 0x48);
struct Unk_940f00_Self_ba8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_940f00_Self_ba8, field_48, 0x48);
struct Unk_940f00_Self_bb0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_940f00_Self_bb0, field_48, 0x48);
struct Unk_940f00_Self_bb8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_940f00_Self_bb8, field_48, 0x48);
struct Unk_940f00_Self_bc0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_940f00_Self_bc0, field_48, 0x48);
struct Unk_940f00_Self_bd0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_940f00_Self_bd0, field_48, 0x48);
struct Unk_940f00_Self_bd8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_940f00_Self_bd8, field_48, 0x48);
void Unk_8a7f50_clearField8(Unk_8a7f50*);

// 0x7100940f00
void Unk_940f00(void* a0) {
    Unk_940f00_Self* self = static_cast<Unk_940f00_Self*>(a0);
    Unk_940f00_Self_920* p0;
    Unk_940f00_Self_928* p1;
    Unk_940f00_Self_ba0* p2;
    Unk_940f00_Self_ba8* p3;
    Unk_940f00_Self_bb0* p4;
    Unk_940f00_Self_bb8* p5;
    Unk_940f00_Self_bc0* p6;
    Unk_940f00_Self_bd0* p7;
    Unk_940f00_Self_bd8* p8;
    Unk_940f00_Self_1dd8* p9;
    Unk_940f00_Self_1df8* p10;
    void* p11;
    self->field_a8 = 0;
    memset(self->field_2b8, 0, 0x10);
    memset(self->field_450, 0, 0x48);
    p0 = self->field_920;
    self->field_920 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_940f00_Self_920_48*>(&p0->field_48)->vf3();
    }
    p1 = self->field_928;
    self->field_928 = nullptr;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_940f00_Self_928_48*>(&p1->field_48)->vf3();
    label0:;
        p2 = self->field_ba0;
        self->field_6c0 = false;
        self->field_b98 = 0;
        self->field_ba0 = nullptr;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_940f00_Self_ba0_48*>(&p2->field_48)->vf3();
        }
        p3 = self->field_ba8;
        self->field_ba8 = nullptr;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_940f00_Self_ba8_48*>(&p3->field_48)->vf3();
        }
        p4 = self->field_bb0;
        self->field_bb0 = nullptr;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_940f00_Self_bb0_48*>(&p4->field_48)->vf3();
        }
        p5 = self->field_bb8;
        self->field_bb8 = nullptr;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_940f00_Self_bb8_48*>(&p5->field_48)->vf3();
        }
        p6 = self->field_bc0;
        self->field_bc0 = nullptr;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_940f00_Self_bc0_48*>(&p6->field_48)->vf3();
        }
        p7 = self->field_bd0;
        self->field_bc8 = 0x1000000010;
        self->field_bd0 = nullptr;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_940f00_Self_bd0_48*>(&p7->field_48)->vf3();
        }
        p8 = self->field_bd8;
        self->field_bd8 = nullptr;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_940f00_Self_bd8_48*>(&p8->field_48)->vf3();
        }
        self->field_bf0 = 0x1000000010;
        self->field_1738 = 0xff;
        self->field_be0 = 0xcbf29ce484222645;
        self->field_be8 = 0xcbf29ce484222645;
        self->field_1728 = 0;
        memset(self->field_16f0, 0, 0xa);
        self->field_173c = false;
        self->field_1730 = false;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x1784) = 0xffffffff000000ff;
        self->field_18e8 = 0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x18ec) = 0;
        p9 = self->field_1dd8;
        self->field_18f4 = 0;
        memset(self->field_1790, 0, 0x10);
        self->field_1dd8 = nullptr;
        if (p9 != nullptr) {
            p9->vf0();
            self->field_1de0->vf3(p9, self->field_1de8, self->field_1df0);
        }
        p10 = self->field_1df8;
        self->field_1df8 = nullptr;
        if (p10 != nullptr) {
            p10->vf0();
            self->field_1e00->vf3(p10, self->field_1e08, self->field_1e10);
        }
        self->field_1f30 = 0x500000000;
        self->field_1f38 = 0x1010100;
        p11 = self->field_1f40;
        self->field_1848 = 0xcbf29ce484222645;
        self->field_1850 = 0xcbf29ce484222645;
        self->field_1858 = 0xcbf29ce484222645;
        self->field_1860 = 0xcbf29ce484222645;
        self->field_1868 = 0xcbf29ce484222645;
        self->field_1870 = 0xcbf29ce484222645;
        self->field_1878 = 0xcbf29ce484222645;
        self->field_1880 = 0xcbf29ce484222645;
        self->field_1888 = 0xcbf29ce484222645;
        self->field_1890 = 0xcbf29ce484222645;
        self->field_1898 = 0xcbf29ce484222645;
        self->field_18a0 = 0xcbf29ce484222645;
        self->field_18a8 = 0xcbf29ce484222645;
        self->field_18b0 = 0xcbf29ce484222645;
        self->field_18b8 = 0xcbf29ce484222645;
        self->field_18c0 = 0xcbf29ce484222645;
        self->field_18c8 = 0xcbf29ce484222645;
        self->field_18d0 = 0xcbf29ce484222645;
        self->field_18d8 = 0xcbf29ce484222645;
        self->field_18e0 = 0xcbf29ce484222645;
        Unk_8a7f50_clearField8(static_cast<Unk_8a7f50*>(p11));
        Unk_8a7f50_clearField8(reinterpret_cast<Unk_8a7f50*>(self->field_1f50));
        Unk_8a7f50_clearField8(reinterpret_cast<Unk_8a7f50*>(self->field_1f60));
        self->field_bf0 = 0x1000000010;
        self->field_ac = 0;
        memset(self->field_5b8, 0, 0x10);
        self->field_1fe8 = 0;
        self->field_1f72 = false;
        return;
    }
    goto label0;
}
