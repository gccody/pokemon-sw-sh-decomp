// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e3a80_Self_98 {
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
    virtual void vf10(void*, u32);
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22(void*, u64);
};
struct Unk_14e3a80_Self {
    u64 _0[0x13];
    Unk_14e3a80_Self_98* field_98;
    u8 _a0[0x8];
    u64 field_a8;
    u8 _b0[0x8];
    u64 field_b8;
    u8 _c0[0x8];
    u64 field_c8;
    u8 _d0[0x8];
    u64 field_d8;
    u8 _e0[0x8];
    u64 field_e8;
    u8 _f0[0x8];
    u64 field_f8;
    u8 _100[0x8];
    u64 field_108;
    u8 _110[0x28];
    u8 field_138[0xb8];
    u64 field_1f0;
    u64 field_1f8;
    u64 field_200;
    u64 field_208;
    u64 field_210;
    u64 field_218;
    u64 field_220;
    u8 _228[0x68];
    s32 field_290;
};
PKMN_OFFSET_ASSERT(Unk_14e3a80_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14e3a80_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_14e3a80_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_14e3a80_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_14e3a80_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_14e3a80_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_14e3a80_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_14e3a80_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_14e3a80_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_14e3a80_Self, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_14e3a80_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_14e3a80_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_14e3a80_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_14e3a80_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_14e3a80_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_14e3a80_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_14e3a80_Self, field_290, 0x290);
struct Unk_14e8900_Self_70;
struct Unk_14e8900_Self_78;
struct Unk_14e8900_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e8900_Self_78, field_48, 0x48);
struct Unk_14e8900_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e8900_Self_70, field_48, 0x48);
struct Unk_14e8c20_Self_70;
struct Unk_14e8c20_Self_78;
struct Unk_14e8c20_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e8c20_Self_78, field_48, 0x48);
struct Unk_14e8c20_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e8c20_Self_70, field_48, 0x48);
struct Unk_14e8d60_Self_70;
struct Unk_14e8d60_Self_78;
struct Unk_14e8d60_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e8d60_Self_78, field_48, 0x48);
struct Unk_14e8d60_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e8d60_Self_70, field_48, 0x48);
struct Unk_14e8e90_Self_70;
struct Unk_14e8e90_Self_78;
struct Unk_14e8e90_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e8e90_Self_78, field_48, 0x48);
struct Unk_14e8e90_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e8e90_Self_70, field_48, 0x48);

// 0x71014e3a80
void Unk_14e3a80(void* a0) {
    Unk_14e3a80_Self* self = static_cast<Unk_14e3a80_Self*>(a0);
    if (self->field_290 >= 1) {
        self->field_98->vf10(&self->field_a8, 1);
        self->field_98->vf22(&self->field_a8, self->field_1f0);
    } else {
        void* p0 = &self->field_a8;
        u64 v0 = self->field_a8;
        if (v0 != 0xcbf29ce484222645 && v0 != 0) {
            self->field_98->vf10(p0, 0);
        }
    }
    if (!(self->field_290 > 1)) {
        void* p1 = &self->field_b8;
        u64 v1 = self->field_b8;
        if (v1 != 0xcbf29ce484222645 && v1 != 0) {
            self->field_98->vf10(p1, 0);
        }
    } else {
        self->field_98->vf10(&self->field_b8, 1);
        self->field_98->vf22(&self->field_b8, self->field_1f8);
    }
    if (!(self->field_290 > 2)) {
        void* p2 = &self->field_c8;
        u64 v2 = self->field_c8;
        if (v2 != 0xcbf29ce484222645 && v2 != 0) {
            self->field_98->vf10(p2, 0);
        }
    } else {
        self->field_98->vf10(&self->field_c8, 1);
        self->field_98->vf22(&self->field_c8, self->field_200);
    }
    if (!(self->field_290 > 3)) {
        void* p3 = &self->field_d8;
        u64 v3 = self->field_d8;
        if (v3 != 0xcbf29ce484222645 && v3 != 0) {
            self->field_98->vf10(p3, 0);
        }
    } else {
        self->field_98->vf10(&self->field_d8, 1);
        self->field_98->vf22(&self->field_d8, self->field_208);
    }
    if (!(self->field_290 > 4)) {
        void* p4 = &self->field_e8;
        u64 v4 = self->field_e8;
        if (v4 != 0xcbf29ce484222645 && v4 != 0) {
            self->field_98->vf10(p4, 0);
        }
    } else {
        self->field_98->vf10(&self->field_e8, 1);
        self->field_98->vf22(&self->field_e8, self->field_210);
    }
    if (!(self->field_290 > 5)) {
        void* p5 = &self->field_f8;
        u64 v5 = self->field_f8;
        if (v5 != 0xcbf29ce484222645 && v5 != 0) {
            self->field_98->vf10(p5, 0);
        }
    } else {
        self->field_98->vf10(&self->field_f8, 1);
        self->field_98->vf22(&self->field_f8, self->field_218);
    }
    if (!(self->field_290 > 6)) {
        u64 v6 = self->field_108;
        if (v6 != 0xcbf29ce484222645 && v6 != 0) {
            self->field_98->vf10(&self->field_108, 0);
        }
    } else {
        self->field_98->vf10(&self->field_108, 1);
        self->field_98->vf22(&self->field_108, self->field_220);
    }
    self->field_98->vf10(self->field_138, 0);
}
