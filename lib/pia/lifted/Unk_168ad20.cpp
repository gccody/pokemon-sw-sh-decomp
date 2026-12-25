// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_16a8370;
struct Unk_1749400;
struct Unk_174de50;
namespace nn { namespace pia { namespace common { struct StepSequenceJob; } } }
namespace nn { namespace pia { namespace transport { struct PacketWriter; } } }
struct Unk_168ad20_Self_78 {
    u64 _0[0x15];
    u8 field_a8[0x8];
    u8 field_b0[0x20];
    u16 field_d0;
    u8 _d2[0x6];
    u32 field_d8;
    u16 field_dc;
    u8 _de[0xa];
    u8 field_e8[0x8];
    u8 field_f0[0x20];
    u16 field_110;
    u8 _112[0x6];
    u32 field_118;
    u16 field_11c;
    u8 _11e[0xa];
    u8 field_128[0x8];
    u8 field_130[0x20];
    u16 field_150;
    u8 _152[0x6];
    u32 field_158;
    u16 field_15c;
    u8 _15e[0xa];
    u8 field_168[0x8];
    u8 field_170[0x20];
    u16 field_190;
    u8 _192[0x6];
    u32 field_198;
    u16 field_19c;
    u8 _19e[0xa];
    u8 field_1a8[0x8];
    u8 field_1b0[0x20];
    u16 field_1d0;
    u8 _1d2[0x6];
    u32 field_1d8;
    u16 field_1dc;
    u8 _1de[0xa];
    u8 field_1e8[0x8];
    u8 field_1f0[0x20];
    u16 field_210;
    u8 _212[0x6];
    u32 field_218;
    u16 field_21c;
    u8 _21e[0xa];
    u8 field_228[0x8];
    u8 field_230[0x20];
    u16 field_250;
    u8 _252[0x6];
    u32 field_258;
    u16 field_25c;
    u8 _25e[0xa];
    u8 field_268[0x8];
    u8 field_270[0x20];
    u16 field_290;
    u8 _292[0x6];
    u32 field_298;
    u16 field_29c;
    u8 _29e[0x17a];
    u64 field_418;
};
PKMN_OFFSET_ASSERT(Unk_168ad20_Self_78, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_168ad20_Self_78, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_168ad20_Self_78, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_168ad20_Self_78, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_168ad20_Self_78, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_168ad20_Self_78, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_168ad20_Self_78, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_168ad20_Self_78, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_168ad20_Self_78, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_168ad20_Self_78, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(Unk_168ad20_Self_78, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_168ad20_Self_78, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_168ad20_Self_78, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_168ad20_Self_78, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_168ad20_Self_78, field_15c, 0x15c);
PKMN_OFFSET_ASSERT(Unk_168ad20_Self_78, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_168ad20_Self_78, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_168ad20_Self_78, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_168ad20_Self_78, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_168ad20_Self_78, field_19c, 0x19c);
PKMN_OFFSET_ASSERT(Unk_168ad20_Self_78, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_168ad20_Self_78, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_168ad20_Self_78, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_168ad20_Self_78, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_168ad20_Self_78, field_1dc, 0x1dc);
PKMN_OFFSET_ASSERT(Unk_168ad20_Self_78, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_168ad20_Self_78, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_168ad20_Self_78, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_168ad20_Self_78, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_168ad20_Self_78, field_21c, 0x21c);
PKMN_OFFSET_ASSERT(Unk_168ad20_Self_78, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_168ad20_Self_78, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_168ad20_Self_78, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_168ad20_Self_78, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_168ad20_Self_78, field_25c, 0x25c);
PKMN_OFFSET_ASSERT(Unk_168ad20_Self_78, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_168ad20_Self_78, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_168ad20_Self_78, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_168ad20_Self_78, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_168ad20_Self_78, field_29c, 0x29c);
PKMN_OFFSET_ASSERT(Unk_168ad20_Self_78, field_418, 0x418);
struct Unk_168ad20_Self {
    u64 _0[0xf];
    Unk_168ad20_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_168ad20_Self, field_78, 0x78);
struct nn::pia::common::StepSequenceJob {
    virtual ~StepSequenceJob();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    StepSequenceJob();
    u8 _8[0x50];
};
struct Unk_245b8d8 : nn::pia::common::StepSequenceJob {
    ~Unk_245b8d8();
    Unk_245b8d8();
    u64 field_58;
    u64 field_60;
    u32 field_68;
    u8 field_6c[0x20];
    u16 field_8c;
    bool field_8e;
};
PKMN_OFFSET_ASSERT(Unk_245b8d8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_245b8d8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_245b8d8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_245b8d8, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_245b8d8, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_245b8d8, field_8e, 0x8e);
struct Unk_16ad3e0_Result1;
struct Unk_174de50_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual Unk_16ad3e0_Result1* vf9(u8);
    u8 _8[0x90];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_98, 0x98);
struct Unk_16ad3e0_Local40 {
    Unk_16ad3e0_Local40() {}
    Unk_16ad3e0_Local40(const Unk_16ad3e0_Local40&);
    u64 _0[0x2];
};
struct Unk_16ad3e0_Result1 {
    u64 _0[0x9];
    u32 field_48;
};
PKMN_OFFSET_ASSERT(Unk_16ad3e0_Result1, field_48, 0x48);
struct Unk_16ad3e0_Arg1_0 {
    u8 _0[0x1];
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_16ad3e0_Arg1_0, field_1, 0x1);
struct Unk_16b33d0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u32 vf3();
    nn::pia::transport::PacketWriter* field_8;
};
PKMN_OFFSET_ASSERT(Unk_16b33d0_Self, field_8, 0x8);
struct Unk_16b33d0_Local40 {
    Unk_16b33d0_Local40() {}
    Unk_16b33d0_Local40(const Unk_16b33d0_Local40&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_16b33d0_Local40, field_0, 0x0);
struct nn::pia::transport::PacketWriter {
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual u64 vf17(void*, u32, u32, u32, s32, u32, u32);
    Unk_16b33d0_Local40 Unk_173caa0();
};
bool Unk_1687250(void*);
void Unk_1653900(void*);
extern "C" void* memset(void*, int, unsigned long);
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
void Unk_16ade80(void*, void*);
bool Unk_16a5480(void*, u8);
void Unk_16a54e0(void*, u32);
void* Unk_16a8370_get(const Unk_16a8370*);
struct Unk_16bd550 {
    Unk_16ad3e0_Local40 Unk_16bff90(u8);
};
void Unk_1749400_set(Unk_1749400*, u64, u8);
u64 Unk_16acc00(void*, bool, u32);
extern void* Unk_27fc2d8;
extern void* Unk_27fb2d8;
void Unk_173ef30(u64, u8, u32);

// 0x710168ad20
void Unk_168ad20(void* a0) {
    Unk_168ad20_Self* self = static_cast<Unk_168ad20_Self*>(a0);
    Unk_168ad20_Self_78* p0 = self->field_78;
    p0->field_418 = 0x400000000;
    if (Unk_1687250(p0->field_a8)) {
        Unk_1653900(p0->field_b0);
        p0->field_d0 = 0;
        p0->field_d8 = 0;
        p0->field_dc = -256;
    }
    Unk_168ad20_Self_78* p1 = self->field_78;
    if (Unk_1687250(p1->field_e8)) {
        Unk_1653900(p1->field_f0);
        p1->field_110 = 0;
        p1->field_118 = 0;
        p1->field_11c = -256;
    }
    Unk_168ad20_Self_78* p2 = self->field_78;
    if (Unk_1687250(p2->field_128)) {
        Unk_1653900(p2->field_130);
        p2->field_150 = 0;
        p2->field_158 = 0;
        p2->field_15c = -256;
    }
    Unk_168ad20_Self_78* p3 = self->field_78;
    if (Unk_1687250(p3->field_168)) {
        Unk_1653900(p3->field_170);
        p3->field_190 = 0;
        p3->field_198 = 0;
        p3->field_19c = -256;
    }
    Unk_168ad20_Self_78* p4 = self->field_78;
    if (Unk_1687250(p4->field_1a8)) {
        Unk_1653900(p4->field_1b0);
        p4->field_1d0 = 0;
        p4->field_1d8 = 0;
        p4->field_1dc = -256;
    }
    Unk_168ad20_Self_78* p5 = self->field_78;
    if (Unk_1687250(p5->field_1e8)) {
        Unk_1653900(p5->field_1f0);
        p5->field_210 = 0;
        p5->field_218 = 0;
        p5->field_21c = -256;
    }
    Unk_168ad20_Self_78* p6 = self->field_78;
    if (Unk_1687250(p6->field_228)) {
        Unk_1653900(p6->field_230);
        p6->field_250 = 0;
        p6->field_258 = 0;
        p6->field_25c = -256;
    }
    Unk_168ad20_Self_78* p7 = self->field_78;
    if (!Unk_1687250(p7->field_268)) {
        return;
    }
    Unk_1653900(p7->field_270);
    p7->field_290 = 0;
    p7->field_298 = 0;
    p7->field_29c = -256;
}

// 0x71016a83f0
Unk_245b8d8::Unk_245b8d8() : nn::pia::common::StepSequenceJob() {
    field_58 = 0;
    field_60 = 0;
    field_68 = 0x1388;
    memset(field_6c, 0, 0x20);
    field_8c = 0;
    field_8e = false;
}

// 0x71016ad3e0
Unk_174de50_Result* Unk_16ad3e0(void* a0, void* a1) {
    Unk_16ad3e0_Arg1_0** p1_ = static_cast<Unk_16ad3e0_Arg1_0**>(a1);
    Unk_174de50_Result* r0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
    if (r0->field_98 != 0) {
        u8 v0 = (*p1_)->field_1;
        Unk_16ad3e0_Result1* r1 = r0->vf9(v0);
        if (r1 == nullptr) {
            return nullptr;
        }
        Unk_16ade80(a0, r1);
        if (Unk_16a5480(Unk_27fb2d8, v0)) {
            Unk_16a54e0(Unk_27fb2d8, v0);
        }
        void* r2 = Unk_16a8370_get(static_cast<const Unk_16a8370*>(Unk_27fb2d8));
        if (v0 <= 0x1f && r2 != nullptr) {
            Unk_16ad3e0_Local40 l0 = reinterpret_cast<Unk_16bd550*>(Unk_16a8370_get(static_cast<const Unk_16a8370*>(Unk_27fb2d8)))->Unk_16bff90(v0);
        }
        r1->field_48 = 6;
        Unk_1749400_set(reinterpret_cast<Unk_1749400*>(r1), 0, 0xfd);
        return reinterpret_cast<Unk_174de50_Result*>(Unk_16acc00(a0, true, 1));
    }
    return r0;
}

// 0x71016b33d0
void Unk_16b33d0(void* a0, u32 a1, bool a2) {
    Unk_16b33d0_Self* self = static_cast<Unk_16b33d0_Self*>(a0);
    nn::pia::transport::PacketWriter* p0 = self->field_8;
    Unk_16b33d0_Local40 l0;
    l0.field_0 = self->vf3();
    u64 r0 = p0->vf17(&l0, a1, 1, 0, a2 & 1, 0, 1);
    if (r0 == 0) {
        return;
    }
    Unk_173ef30(r0, 3, 0);
    new (&l0) Unk_16b33d0_Local40(p0->Unk_173caa0());
}
