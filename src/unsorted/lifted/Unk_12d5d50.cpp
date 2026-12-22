// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_14aaec0_Parts;
struct Unk_e83430;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_12d5d50_Self_8;
struct Unk_12d5d50_Self_60;
struct Unk_12d5d50_Self {
    u64 _0[0x1];
    Unk_12d5d50_Self_8* field_8;
    u8 _10[0x50];
    Unk_12d5d50_Self_60* field_60;
    u8 _68[0x98];
    u8 field_100[0x1b0];
    void* field_2b0;
    u8 _2b8[0x313];
    bool field_5cb;
    u8 _5cc[0x14];
    u8 field_5e0;
    u8 _5e1[0x7];
    void* field_5e8;
    Unk_12d5d50_Self_8* field_5f0;
    u64 field_5f8;
    u64 field_600;
    void* field_608;
    Unk_12d5d50_Self_8* field_610;
    u64 field_618;
    u64 field_620;
    void* field_628;
    Unk_12d5d50_Self_8* field_630;
    u64 field_638;
    u64 field_640;
    u16 field_648;
};
PKMN_OFFSET_ASSERT(Unk_12d5d50_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12d5d50_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_12d5d50_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_12d5d50_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_12d5d50_Self, field_5cb, 0x5cb);
PKMN_OFFSET_ASSERT(Unk_12d5d50_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_12d5d50_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_12d5d50_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_12d5d50_Self, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_12d5d50_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_12d5d50_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_12d5d50_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_12d5d50_Self, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_12d5d50_Self, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_12d5d50_Self, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_12d5d50_Self, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_12d5d50_Self, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_12d5d50_Self, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_12d5d50_Self, field_648, 0x648);
struct Unk_12d5d50_Local68_0;
struct Unk_12d5d50_Local68 {
    Unk_12d5d50_Local68() {}
    Unk_12d5d50_Local68(const Unk_12d5d50_Local68&);
    Unk_12d5d50_Local68_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_12d5d50_Local68, field_0, 0x0);
struct Unk_14aad40_Result {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_12d5d50_Local70_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12d5d50_Local68_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12d5d50_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_12d5d50_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_12d5d50_Self_60, field_b0, 0xb0);
struct Unk_12d5d50_Local70_0;
struct Unk_12d5d50_Local68_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_12d5d50_Local70_0* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12d5d50_Local68_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_12d5d50_Local68_0, field_60, 0x60);
struct Unk_12d5d50_Local70_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12d5d50_Local70_0, field_48, 0x48);
struct Unk_242d498_Data {
    u64 _0[0x1];
    u8 field_8[0x8];
    u8 field_10[0x8];
    u8 field_18[0x8];
    u8 field_20[0x8];
    u8 field_28[0x8];
    u8 field_30[0x8];
    u8 field_38[0x8];
    u8 field_40[0x8];
    u8 field_48[0x8];
    u8 field_50[0x8];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_242d498_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_242d498_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_242d498_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_242d498_Data, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_242d498_Data, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_242d498_Data, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_242d498_Data, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_242d498_Data, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_242d498_Data, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_242d498_Data, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_242d498_Data, field_58, 0x58);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
Unk_12d5d50_Local68 Unk_e7eb10(u64, u32);
void Unk_12d64f0(void*, u64, u64, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_12e0840(void*, void*);
void Unk_12e0950(void*);
void Unk_e83430_call(const Unk_e83430*, void*);
extern u32 Unk_2771620;
extern Unk_242d498_Data Unk_242d498;

// 0x71012d5d50
void Unk_12d5d50(void* a0) {
    Unk_12d5d50_Self* self = static_cast<Unk_12d5d50_Self*>(a0);
    if (self->field_5e0 != 0) {
        return;
    }
    self->field_5e0 = 1;
    self->field_648 = 0x101;
    self->field_5cb = false;
    Unk_12d5d50_Local68 l0;
    l0.field_0 = reinterpret_cast<Unk_12d5d50_Local68_0*>(0x40a8bc4b5ca60901);
    Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                *reinterpret_cast<u64*>(&l0))
        ->field_58_0 = false;
    new (&l0) Unk_12d5d50_Local68(Unk_e7eb10(self->field_60->field_b0, 0));
    Unk_12d5d50_Local70_0* p0 = l0.field_0->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12d5d50_Local70_0_48*>(&p0->field_48)->vf2();
    }
    Unk_12d5d50_Local68_0* p1 = l0.field_0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_12d5d50_Local68_0_48*>(&p1->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    Unk_12d5d50_Local70_0* l1;
    l1 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12d5d50_Local70_0_48*>(&p0->field_48)->vf2();
    }
    Unk_12d64f0(self, 0x7ec319fe6ea3d61f, 0xe903d264e3c0e9c2, &l1);
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12d5d50_Local70_0_48*>(&p0->field_48)->vf3();
    }
    Unk_12d5d50_Local70_0* l2;
    l2 = p0;
    if (p0 != nullptr) {
        l1 = nullptr;
        reinterpret_cast<Unk_12d5d50_Local70_0_48*>(&p0->field_48)->vf2();
    }
    Unk_12d64f0(self, 0x3a9b91f471f54a3b, 0x38549eb704453616, &l2);
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12d5d50_Local70_0_48*>(&p0->field_48)->vf3();
    }
    Unk_12d5d50_Local70_0* l3;
    l3 = p0;
    if (p0 != nullptr) {
        l2 = nullptr;
        reinterpret_cast<Unk_12d5d50_Local70_0_48*>(&p0->field_48)->vf2();
    }
    Unk_12d64f0(self, 0xc784d52e9a6300b4, 0xca471550bbcc985b, &l3);
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12d5d50_Local70_0_48*>(&p0->field_48)->vf3();
    }
    Unk_12d5d50_Local70_0* l4;
    l4 = p0;
    if (p0 != nullptr) {
        l3 = nullptr;
        reinterpret_cast<Unk_12d5d50_Local70_0_48*>(&p0->field_48)->vf2();
    }
    Unk_12d64f0(self, 0x4f5b3d8c5c84d75c, 0x9a5270da0ab40bcf, &l4);
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12d5d50_Local70_0_48*>(&p0->field_48)->vf3();
    }
    Unk_12d5d50_Local70_0* l5;
    l5 = p0;
    if (p0 != nullptr) {
        l4 = nullptr;
        reinterpret_cast<Unk_12d5d50_Local70_0_48*>(&p0->field_48)->vf2();
    }
    Unk_12d64f0(self, 0x5814310266e58002, 0xd179ad56e36582af, &l5);
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12d5d50_Local70_0_48*>(&p0->field_48)->vf3();
    }
    Unk_12d5d50_Local70_0* l6;
    l6 = p0;
    if (p0 != nullptr) {
        l5 = nullptr;
        reinterpret_cast<Unk_12d5d50_Local70_0_48*>(&p0->field_48)->vf2();
    }
    Unk_12d64f0(self, 0xe0431d9ab9b54b1b, 0xb0b2aec9595b8322, &l6);
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12d5d50_Local70_0_48*>(&p0->field_48)->vf3();
    }
    Unk_12d5d50_Local70_0* l7;
    l7 = p0;
    if (p0 != nullptr) {
        l6 = nullptr;
        reinterpret_cast<Unk_12d5d50_Local70_0_48*>(&p0->field_48)->vf2();
    }
    Unk_12d64f0(self, 0x524276f14aef6e1, 0x63dce687a9792f0c, &l7);
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12d5d50_Local70_0_48*>(&p0->field_48)->vf3();
    }
    Unk_12d5d50_Local70_0* l8;
    l8 = p0;
    if (p0 != nullptr) {
        l7 = nullptr;
        reinterpret_cast<Unk_12d5d50_Local70_0_48*>(&p0->field_48)->vf2();
    }
    Unk_12d64f0(self, 0xfb7c291649e52db1, 0xcca15561fc1b9fce, &l8);
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12d5d50_Local70_0_48*>(&p0->field_48)->vf3();
        l8 = nullptr;
    }
    Unk_12d5d50_Self_8* p2 = self->field_8;
    void* r0 = p2->vf2(0x90, 8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p2);
    ++r1->field_80;
    Unk_12e0840(r0, p2);
    --r1->field_80;
    void* p3 = self->field_5e8;
    self->field_5e8 = r0;
    if (p3 != nullptr) {
        Unk_12e0950(p3);
        self->field_5f0->vf3(p3, self->field_5f8, self->field_600);
    }
    self->field_5f0 = p2;
    Unk_12d5d50_Self_8* p4 = self->field_8;
    self->field_5f8 = 0x90;
    self->field_600 = 8;
    void* r2 = p4->vf2(0x90, 8);
    Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r3->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r3)[v1] = reinterpret_cast<u64>(p4);
    ++r3->field_80;
    Unk_12e0840(r2, p4);
    --r3->field_80;
    void* p5 = self->field_608;
    self->field_608 = r2;
    if (p5 != nullptr) {
        Unk_12e0950(p5);
        self->field_610->vf3(p5, self->field_618, self->field_620);
    }
    self->field_610 = p4;
    Unk_12d5d50_Self_8* p6 = self->field_8;
    self->field_618 = 0x90;
    self->field_620 = 8;
    void* r4 = p6->vf2(0x90, 8);
    Unk_17e9010_Result* r5 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2 = r5->field_80;
    if (v2 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r5)[v2] = reinterpret_cast<u64>(p6);
    ++r5->field_80;
    Unk_12e0840(r4, p6);
    --r5->field_80;
    void* p7 = self->field_628;
    self->field_628 = r4;
    if (p7 != nullptr) {
        Unk_12e0950(p7);
        self->field_630->vf3(p7, self->field_638, self->field_640);
    }
    self->field_630 = p6;
    self->field_638 = 0x90;
    self->field_640 = 8;
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100), Unk_242d498.field_8);
    Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                *reinterpret_cast<u64*>(&Unk_242d498))
        ->field_58_0 = false;
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100), Unk_242d498.field_18);
    Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                *reinterpret_cast<u64*>(Unk_242d498.field_10))
        ->field_58_0 = false;
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100), Unk_242d498.field_28);
    Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                *reinterpret_cast<u64*>(Unk_242d498.field_20))
        ->field_58_0 = false;
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100), Unk_242d498.field_38);
    Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                *reinterpret_cast<u64*>(Unk_242d498.field_30))
        ->field_58_0 = false;
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100), Unk_242d498.field_48);
    Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                *reinterpret_cast<u64*>(Unk_242d498.field_40))
        ->field_58_0 = false;
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100), Unk_242d498.field_58);
    Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                *reinterpret_cast<u64*>(Unk_242d498.field_50))
        ->field_58_0 = false;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_12d5d50_Local70_0_48*>(&p0->field_48)->vf3();
}
