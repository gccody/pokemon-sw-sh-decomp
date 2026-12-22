// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_77f5f0_Self;
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_762bb0_Self_60;
struct Unk_762bb0_Self_80;
struct Unk_762bb0_Self_98;
struct Unk_762bb0_Self_a0;
struct Unk_23a7938_0 {
    virtual ~Unk_23a7938_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_23a7938_48 {
    virtual ~Unk_23a7938_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23a7938 : Unk_23a7938_0, Unk_23a7938_48 {
    ~Unk_23a7938();
    static void operator delete(void*) {}
    u8 _50[0x8];
    u64 field_58;
    Unk_762bb0_Self_60* field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    Unk_762bb0_Self_80* field_80;
    u64 field_88;
    u64 field_90;
    Unk_762bb0_Self_98* field_98;
    Unk_762bb0_Self_a0* field_a0;
    u64 field_a8;
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_23a7938, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23a7938, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23a7938, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23a7938, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23a7938, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23a7938, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23a7938, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23a7938, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23a7938, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23a7938, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23a7938, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23a7938, field_b0, 0xb0);
struct Unk_762bb0_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_762bb0_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_762bb0_Self_98 {
    virtual void vf0();
};
struct Unk_762bb0_Self_a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_763240_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_763240_Self, field_98, 0x98);
struct Unk_764d30_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_764d30_Self, field_98, 0x98);
struct Unk_76a0c0_Self_270;
struct Unk_76a0c0_Self {
    u64 _0[0xb];
    u8 field_58[0x30];
    u8 field_88[0x30];
    u8 field_b8[0x30];
    u8 field_e8[0x30];
    u8 field_118[0x30];
    u8 field_148[0x30];
    u8 field_178[0x30];
    u8 field_1a8[0x30];
    u8 field_1d8[0x30];
    u8 field_208[0x30];
    u8 field_238[0x30];
    u64 field_268;
    Unk_76a0c0_Self_270* field_270;
    struct {
        u8 field_278[0x20];
    };
};
PKMN_OFFSET_ASSERT(Unk_76a0c0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_76a0c0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_76a0c0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_76a0c0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_76a0c0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_76a0c0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_76a0c0_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_76a0c0_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_76a0c0_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_76a0c0_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_76a0c0_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_76a0c0_Self, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_76a0c0_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_76a0c0_Self, field_278, 0x278);
struct Unk_76a0c0_Self_270_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_76a0c0_Arg1 {
    u64 _0[0xb];
    u8 field_58[0x30];
    u8 field_88[0x30];
    u8 field_b8[0x30];
    u8 field_e8[0x30];
    u8 field_118[0x30];
    u8 field_148[0x30];
    u8 field_178[0x30];
    u8 field_1a8[0x30];
    u8 field_1d8[0x30];
    u8 field_208[0x30];
    u8 field_238[0x30];
    u64 field_268;
    Unk_76a0c0_Self_270* field_270;
    struct {
        u8 field_278[0x20];
    };
};
PKMN_OFFSET_ASSERT(Unk_76a0c0_Arg1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_76a0c0_Arg1, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_76a0c0_Arg1, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_76a0c0_Arg1, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_76a0c0_Arg1, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_76a0c0_Arg1, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_76a0c0_Arg1, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_76a0c0_Arg1, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_76a0c0_Arg1, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_76a0c0_Arg1, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_76a0c0_Arg1, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_76a0c0_Arg1, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_76a0c0_Arg1, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_76a0c0_Arg1, field_278, 0x278);
struct Unk_76a0c0_Self_270 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_76a0c0_Self_270, field_48, 0x48);
u32 Unk_771ff0(void*);
u16 Unk_774690(void*);
void* Unk_77f890(Unk_77f5f0_Self*);
u32 Unk_782dd0();
u32 Unk_782de0_get(void*, u32);
void Unk_77f740(Unk_77f5f0_Self*, u32);
u32 Unk_772a90(void*);
u32 Unk_772bd0(void*);
u32 Unk_772d10(void*);
u32 Unk_772e50(void*);
u32 Unk_772f90(void*);
u32 Unk_7730d0(void*);
void Unk_5e5560(void*, void*);

// 0x7100762bb0
Unk_23a7938::~Unk_23a7938() {
    u64 v0 = field_58;
    field_58 = 0;
    if (v0 != 0) {
        field_60->vf3(v0, field_68, field_70);
    }
    u64 v1 = field_78;
    field_78 = 0;
    if (v1 != 0) {
        field_80->vf3(v1, field_88, field_90);
    }
    Unk_762bb0_Self_98* p0 = field_98;
    field_98 = nullptr;
    if (p0 != nullptr) {
        p0->vf0();
        field_a0->vf3(p0, field_a8, field_b0);
        Unk_762bb0_Self_98* p1 = field_98;
        field_98 = nullptr;
        if (p1 != nullptr) {
            p1->vf0();
            field_a0->vf3(p1, field_a8, field_b0);
        }
    } else {
        field_98 = nullptr;
    }
    u64 v2 = field_78;
    field_78 = 0;
    if (v2 != 0) {
        field_80->vf3(v2, field_88, field_90);
    }
    u64 v3 = field_58;
    field_58 = 0;
    if (v3 == 0) {
        return;
    }
    field_60->vf3(v3, field_68, field_70);
}

// 0x7100763240
void Unk_763240(void* a0, u32 a1) {
    Unk_763240_Self* self = static_cast<Unk_763240_Self*>(a0);
    void* p0 = self->field_98;
    u32 r0 = Unk_771ff0(p0);
    if (r0 != 0x232) {
        return;
    }
    void* p1 = self->field_98;
    u16 r1 = Unk_774690(p1);
    if (r1 != 1) {
        return;
    }
    void* p2 = self->field_98;
    u32 r2 = Unk_771ff0(p2);
    u32 v0;
    if (r2 == 0x232 && Unk_774690(self->field_98) == 1) {
        void* p3 = self->field_98;
        Unk_77f890(static_cast<Unk_77f5f0_Self*>(p3));
        u32 r3 = Unk_782dd0();
        v0 = r3;
    } else {
        v0 = 0;
    }
    void* p4 = self->field_98;
    u32 r4 = Unk_771ff0(p4);
    if (r4 != 0x232) {
        return;
    }
    void* p5 = self->field_98;
    u16 r5 = Unk_774690(p5);
    if (r5 != 1) {
        return;
    }
    void* p6 = self->field_98;
    u32 v1 = v0 + a1;
    void* r6 = Unk_77f890(static_cast<Unk_77f5f0_Self*>(p6));
    u32 r7 = Unk_782de0_get(r6, v1);
    void* p7 = self->field_98;
    Unk_77f740(static_cast<Unk_77f5f0_Self*>(p7), r7);
}

// 0x7100764d30
u32 Unk_764d30(void* a0) {
    Unk_764d30_Self* self = static_cast<Unk_764d30_Self*>(a0);
    u32 r0 = Unk_772a90(self->field_98);
    u32 v0 = Unk_772bd0(self->field_98) + r0;
    u32 v1 = v0 + Unk_772d10(self->field_98);
    u32 v2 = v1 + Unk_772e50(self->field_98);
    u32 v3 = v2 + Unk_772f90(self->field_98);
    return v3 + Unk_7730d0(self->field_98);
}

// 0x710076a0c0
Unk_76a0c0_Self* Unk_76a0c0(void* a0, void* a1) {
    Unk_76a0c0_Self* self = static_cast<Unk_76a0c0_Self*>(a0);
    Unk_76a0c0_Arg1* p1_ = static_cast<Unk_76a0c0_Arg1*>(a1);
    *reinterpret_cast<Unk_Block<0x58>*>(self) = *reinterpret_cast<Unk_Block<0x58>*>(p1_);
    void* p0 = p1_->field_58;
    Unk_5e5560(self->field_58, p0);
    Unk_5e5560(self->field_88, p1_->field_88);
    Unk_5e5560(self->field_b8, p1_->field_b8);
    Unk_5e5560(self->field_e8, p1_->field_e8);
    Unk_5e5560(self->field_118, p1_->field_118);
    Unk_5e5560(self->field_148, p1_->field_148);
    Unk_5e5560(self->field_178, p1_->field_178);
    Unk_5e5560(self->field_1a8, p1_->field_1a8);
    Unk_5e5560(self->field_1d8, p1_->field_1d8);
    Unk_5e5560(self->field_208, p1_->field_208);
    Unk_5e5560(self->field_238, p1_->field_238);
    self->field_268 = p1_->field_268;
    Unk_76a0c0_Self_270* p1 = p1_->field_270;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_76a0c0_Self_270_48*>(&p1->field_48)->vf2();
    }
    Unk_76a0c0_Self_270* p2 = self->field_270;
    self->field_270 = p1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_76a0c0_Self_270_48*>(&p2->field_48)->vf3();
    }
    *reinterpret_cast<Unk_Block<0x20>*>(self->field_278) =
        *reinterpret_cast<Unk_Block<0x20>*>(p1_->field_278);
    return self;
}
