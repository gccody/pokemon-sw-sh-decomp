// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_165d8e0_arg0;
struct Unk_165d9b0_arg0;
struct Unk_174de50;
struct Unk_174de60;
namespace nn { namespace pia { namespace transport { struct PacketWriter; } } }
namespace nn { namespace pia { namespace transport { struct SequenceIdController; } } }
struct Unk_16aaaf0_Result1;
struct Unk_16aad90_Result1;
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
    virtual Unk_16aaaf0_Result1* vf9(u8);
    virtual void vf10();
    virtual Unk_16aad90_Result1* vf11(u64);
};
struct nn::pia::transport::SequenceIdController {
    u32 Unk_17490f0();
};
struct Unk_173c9c0_Result {
    u8 _0[0xd];
    u8 field_d;
    u16 field_e;
    u8 _10[0x5dc];
    u8 field_5ec;
    u8 _5ed[0x3];
    u32 field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_173c9c0_Result, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_173c9c0_Result, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_173c9c0_Result, field_5ec, 0x5ec);
PKMN_OFFSET_ASSERT(Unk_173c9c0_Result, field_5f0, 0x5f0);
struct Unk_16aaaf0_Self {
    u64 _0[0x207];
    u8 field_1038;
    u8 _1039[0x7];
    u32 field_1040;
};
PKMN_OFFSET_ASSERT(Unk_16aaaf0_Self, field_1038, 0x1038);
PKMN_OFFSET_ASSERT(Unk_16aaaf0_Self, field_1040, 0x1040);
struct Unk_16aaaf0_Local70 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_16aaaf0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16aaaf0_Local70, field_8, 0x8);
struct Unk_16aaaf0_Result1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*);
    u8 _8[0x50];
    u8 field_58[0x20];
    u8 field_78;
};
PKMN_OFFSET_ASSERT(Unk_16aaaf0_Result1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16aaaf0_Result1, field_78, 0x78);
struct Unk_16aad90_Result1 {
    u64 _0[0x8];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_16aad90_Result1, field_40, 0x40);
struct Unk_2460778 {
    virtual ~Unk_2460778();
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
    Unk_2460778();
    u8 _8[0x40];
};
struct Unk_245bd08 : Unk_2460778 {
    ~Unk_245bd08();
    Unk_245bd08();
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u8 _78[0x2];
    u16 field_7a;
    u8 _7c[0x4];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    bool field_98;
    u8 _99[0x3];
    u32 field_9c;
    u64 field_a0;
    bool field_a8;
    u8 _a9[0x1];
    u16 field_aa;
    u8 _ac[0x4];
    u64 field_b0;
    u16 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_245bd08, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_245bd08, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_245bd08, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_245bd08, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_245bd08, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_245bd08, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_245bd08, field_7a, 0x7a);
PKMN_OFFSET_ASSERT(Unk_245bd08, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_245bd08, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_245bd08, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_245bd08, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_245bd08, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_245bd08, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_245bd08, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_245bd08, field_aa, 0xaa);
PKMN_OFFSET_ASSERT(Unk_245bd08, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_245bd08, field_b8, 0xb8);
struct Unk_16b2660_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u32 vf3();
    nn::pia::transport::PacketWriter* field_8;
};
PKMN_OFFSET_ASSERT(Unk_16b2660_Self, field_8, 0x8);
struct Unk_16b2660_Local50 {
    Unk_16b2660_Local50() {}
    Unk_16b2660_Local50(const Unk_16b2660_Local50&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_16b2660_Local50, field_0, 0x0);
struct nn::pia::transport::PacketWriter {
    Unk_16b2660_Local50 Unk_173caa0();
};
struct Unk_16b34d0_Arg1 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    bool field_3;
    u8 field_4;
    u8 field_5;
    u8 field_6;
    u8 field_7;
    u8 field_8;
    u8 field_9;
    u8 field_a;
    u8 field_b;
    u8 field_c;
    u8 field_d;
    u8 field_e;
    u8 field_f;
    u8 field_10;
    u8 field_11[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16b34d0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16b34d0_Arg1, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_16b34d0_Arg1, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_16b34d0_Arg1, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_16b34d0_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_16b34d0_Arg1, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_16b34d0_Arg1, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_16b34d0_Arg1, field_7, 0x7);
PKMN_OFFSET_ASSERT(Unk_16b34d0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16b34d0_Arg1, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_16b34d0_Arg1, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_16b34d0_Arg1, field_b, 0xb);
PKMN_OFFSET_ASSERT(Unk_16b34d0_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_16b34d0_Arg1, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_16b34d0_Arg1, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_16b34d0_Arg1, field_f, 0xf);
PKMN_OFFSET_ASSERT(Unk_16b34d0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16b34d0_Arg1, field_11, 0x11);
struct Unk_16b34d0_Local40;
struct Unk_174de60_Result_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_16b34d0_Local40 vf2(void*, void*, u32);
    virtual void vf3();
    virtual void vf4(void*);
};
struct Unk_16b34d0_Local40 {
    Unk_16b34d0_Local40() {}
    Unk_16b34d0_Local40(const Unk_16b34d0_Local40&);
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_16b34d0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16b34d0_Local40, field_8, 0x8);
struct Unk_174de60_Result {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_174de60_Result, field_8, 0x8);
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
Unk_173c9c0_Result* Unk_173c9c0(void*, u64, u32, u32);
extern void* Unk_27fc2d8;
void Unk_165d9b0(Unk_165d9b0_arg0*, const char*);
void* Unk_165d8e0(Unk_165d8e0_arg0*, s32);
extern void* Unk_27fb008;
u64 Unk_173c720(void*, void*, u64, u32, bool, bool, bool);
void Unk_173ef30(u64, u8, u32);
void Unk_173ef90(u64, u64, u32);
void Unk_173ef60(u64, u32, u32);
Unk_174de60_Result* Unk_174de60_get(const Unk_174de60*);

// 0x71016aaaf0
Unk_173c9c0_Result* Unk_16aaaf0(void* a0, u8 a1, u32 a2, u64 a3, bool a4, bool a5, bool a6) {
    Unk_16aaaf0_Self* self = static_cast<Unk_16aaaf0_Self*>(a0);
    Unk_16aaaf0_Result1* p0;
    u32 v1;
    if (self->field_1038 <= 0x1f) {
        if (a1 <= 0x1f) {
            Unk_174de50_Result* r0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
            Unk_16aaaf0_Result1* r1 = r0->vf9(a1);
            if (r1 != nullptr) {
                if (a6 & 1) {
                    u8 v0 = r1->field_78;
                    if (v0 == 0) {
                        Unk_16aaaf0_Local70 l0;
                        l0.field_0 = 0x4000000000;
                        l0.field_8 = 0;
                        r1->vf3(&l0);
                        return nullptr;
                    }
                    p0 = r1;
                    v1 = v0;
                } else {
                    p0 = r1;
                    v1 = 0;
                }
            } else {
                p0 = nullptr;
                v1 = 0;
            }
        } else {
            p0 = nullptr;
            v1 = 0;
        }
    } else {
        p0 = nullptr;
        v1 = 1;
    }
    Unk_173c9c0_Result* r2 = Unk_173c9c0(self, a3, a4 & 1, a5 & 1);
    if (r2 == nullptr) {
        return nullptr;
    }
    u32 v2;
    if (p0 != nullptr) {
        v2 = reinterpret_cast<nn::pia::transport::SequenceIdController*>(p0->field_58)->Unk_17490f0();
    } else {
        v2 = 0;
    }
    r2->field_5ec = a1;
    r2->field_5f0 = a2;
    r2->field_e = v2;
    r2->field_d = v1;
    self->field_1040 |= a2;
    return r2;
}

// 0x71016aad90
u64 Unk_16aad90(u64, u64 a1) {
    Unk_174de50_Result* r0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
    Unk_16aad90_Result1* r1 = r0->vf11(a1);
    if (r1 == nullptr) {
        return 0;
    }
    return r1->field_40;
}

// 0x71016aaf10
Unk_245bd08::Unk_245bd08() : Unk_2460778() {
    field_48 = 0;
    field_50 = 0;
    field_58 = 0;
    field_7a = 0;
    field_60 = 0;
    field_68 = 0x138800000000;
    field_70 = 0;
    field_80 = 0;
    field_88 = 0;
    field_90 = 0;
    field_98 = false;
    field_9c = 0;
    field_a0 = 0;
    field_a8 = false;
    field_aa = 0;
    field_b0 = 0;
    field_b8 = 0;
    void* p0 = Unk_27fb008;
    if (p0 == nullptr) {
        return;
    }
    Unk_165d9b0(static_cast<Unk_165d9b0_arg0*>(Unk_165d8e0(static_cast<Unk_165d8e0_arg0*>(p0), 9)), "MeshProtocolReliable send buffer num");
    void* p1 = Unk_27fb008;
    if (p1 == nullptr) {
        return;
    }
    Unk_165d9b0(static_cast<Unk_165d9b0_arg0*>(Unk_165d8e0(static_cast<Unk_165d8e0_arg0*>(p1), 0xa)), "MeshProtocolReliable receive buffer num");
}

// 0x71016b2660
void Unk_16b2660(void* a0, u64 a1, u32 a2, u64 a3, u32 a4) {
    Unk_16b2660_Self* self = static_cast<Unk_16b2660_Self*>(a0);
    nn::pia::transport::PacketWriter* p0 = self->field_8;
    Unk_16b2660_Local50 l0;
    l0.field_0 = self->vf3();
    u64 r0 = Unk_173c720(p0, &l0, a1, 0x11, false, false, false);
    if (r0 == 0) {
        return;
    }
    Unk_173ef30(r0, 2, 0);
    Unk_173ef30(r0, static_cast<u8>(a2), 1);
    Unk_173ef30(r0, 9, 2);
    Unk_173ef30(r0, 0, 3);
    Unk_173ef30(r0, 0, 4);
    Unk_173ef90(r0, a3, 5);
    Unk_173ef60(r0, a4, 0xd);
    new (&l0) Unk_16b2660_Local50(p0->Unk_173caa0());
}

// 0x71016b34d0
void Unk_16b34d0(u64, void* a1, void* a2, u8 a3, u64 a4, u32 a5, u8 a6, u32 a7, bool a8) {
    Unk_16b34d0_Arg1* p1_ = static_cast<Unk_16b34d0_Arg1*>(a1);
    u32* p2_ = static_cast<u32*>(a2);
    p1_->field_0 = a7 & 1 ? 6 : 1;
    p1_->field_2 = 9;
    p1_->field_3 = (a8 & 1) != 0;
    p1_->field_4 = static_cast<u32>(a4 >> 0x38);
    p1_->field_5 = static_cast<u32>(a4 >> 0x30);
    p1_->field_6 = static_cast<u32>(a4 >> 0x28);
    p1_->field_7 = static_cast<u32>(a4 >> 0x20);
    p1_->field_8 = static_cast<u32>(a4 >> 0x18);
    p1_->field_9 = static_cast<u32>(a4 >> 0x10);
    p1_->field_a = static_cast<u32>(a4 >> 8);
    p1_->field_c = a5 >> 0x18;
    p1_->field_d = a5 >> 0x10;
    p1_->field_1 = a3;
    p1_->field_b = static_cast<u32>(a4);
    p1_->field_e = a5 >> 8;
    p1_->field_f = a5;
    p1_->field_10 = a6;
    Unk_174de60_Result* r0 = Unk_174de60_get(static_cast<const Unk_174de60*>(Unk_27fc2d8));
    u32 l1;
    Unk_16b34d0_Local40 l0 = reinterpret_cast<Unk_174de60_Result_8*>(&r0->field_8)->vf2(p1_->field_11, &l1, 0x40);
    Unk_174de60_Result* r1 = Unk_174de60_get(static_cast<const Unk_174de60*>(Unk_27fc2d8));
    l0.field_0 = 0x80000000000;
    l0.field_8 = 0;
    reinterpret_cast<Unk_174de60_Result_8*>(&r1->field_8)->vf4(&l0);
    *p2_ = l1 + 0x11;
}
