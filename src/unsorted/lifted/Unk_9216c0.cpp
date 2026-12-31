// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_9216c0_Self_80_80;
struct Unk_9216c0_Self_80_88;
struct Unk_9216c0_Self_80_a8;
struct Unk_9216c0_Self_80 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u32 field_78;
    u8 _7c[0x4];
    Unk_9216c0_Self_80_80* field_80;
    Unk_9216c0_Self_80_88* field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    Unk_9216c0_Self_80_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_9216c0_Self_80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9216c0_Self_80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9216c0_Self_80, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_9216c0_Self_80, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_9216c0_Self_80, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_9216c0_Self_80, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_9216c0_Self_80, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_9216c0_Self_80, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_9216c0_Self_80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_9216c0_Self_80, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_9216c0_Self_80, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_9216c0_Self_80, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_9216c0_Self_80, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_9216c0_Self_80, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_9216c0_Self_80, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_9216c0_Self_80, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_9216c0_Self_80, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_9216c0_Self_80, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_9216c0_Self_80, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_9216c0_Self_80, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_9216c0_Self_80, field_a8, 0xa8);
struct Unk_9216c0_Self_88;
struct Unk_9216c0_Self {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u8 _18[0x68];
    Unk_9216c0_Self_80* field_80;
    Unk_9216c0_Self_88* field_88;
    u64 field_90;
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_9216c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9216c0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9216c0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_9216c0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_9216c0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_9216c0_Self, field_98, 0x98);
struct Unk_9216c0_Self_80_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9216c0_Self_80_80_90_0;
struct Unk_9216c0_Self_80_80_90 {
    Unk_9216c0_Self_80_80_90_0* field_0;
    u8 _8[0xa0];
};
PKMN_OFFSET_ASSERT(Unk_9216c0_Self_80_80_90, field_0, 0x0);
struct Unk_9216c0_Self_80_80_90_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9216c0_Self_80_88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_9216c0_Self_88 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_9216c0_Self_80* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_9216c0_Self_80_a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9216c0_Self_80_a8, field_48, 0x48);
struct Unk_9216c0_Self_80_80_90_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9216c0_Self_80_80_90_0, field_48, 0x48);
struct Unk_9216c0_Self_80_80 {
    u64 _0[0x12];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_9216c0_Self_80_80, field_90, 0x90);
struct Unk_23beb08 {
    virtual ~Unk_23beb08();
    virtual void vf2();
    Unk_23beb08() {}
};
struct Unk_23bec00 {
    virtual ~Unk_23bec00();
    virtual void vf2();
    Unk_23bec00() {}
};
struct Unk_921cd0_Self_80;
struct Unk_921cd0_Self_88;
struct Unk_23beaa0_0 {
    virtual ~Unk_23beaa0_0() {}
    virtual void vf2();
};
struct Unk_23beaa0 : Unk_23beaa0_0 {
    ~Unk_23beaa0();
    u8 _8[0x78];
    Unk_921cd0_Self_80* field_80;
    Unk_921cd0_Self_88* field_88;
    u64 field_90;
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_23beaa0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23beaa0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23beaa0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23beaa0, field_98, 0x98);
struct Unk_921cd0_Self_80_80;
struct Unk_921cd0_Self_80_88;
struct Unk_921cd0_Self_80_a8;
struct Unk_921cd0_Self_80 {
    u64 _0[0x10];
    Unk_921cd0_Self_80_80* field_80;
    Unk_921cd0_Self_80_88* field_88;
    u64 field_90;
    u64 field_98;
    u8 _a0[0x8];
    Unk_921cd0_Self_80_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_921cd0_Self_80, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_921cd0_Self_80, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_921cd0_Self_80, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_921cd0_Self_80, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_921cd0_Self_80, field_a8, 0xa8);
struct Unk_921cd0_Self_80_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_921cd0_Self_80_80_90_0;
struct Unk_921cd0_Self_80_80_90 {
    Unk_921cd0_Self_80_80_90_0* field_0;
    u8 _8[0xa0];
};
PKMN_OFFSET_ASSERT(Unk_921cd0_Self_80_80_90, field_0, 0x0);
struct Unk_921cd0_Self_80_80_90_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_921cd0_Self_80_88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_921cd0_Self_88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_921cd0_Self_80_a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_921cd0_Self_80_a8, field_48, 0x48);
struct Unk_921cd0_Self_80_80_90_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_921cd0_Self_80_80_90_0, field_48, 0x48);
struct Unk_921cd0_Self_80_80 {
    u64 _0[0x12];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_921cd0_Self_80_80, field_90, 0x90);
Unk_9216c0_Self_88* Unk_e7f7f0(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
struct Unk_922090_Self;
void Unk_922090(Unk_922090_Self*);
extern u32 Unk_2771620;

// 0x71009216c0
void Unk_9216c0(void* a0) {
    Unk_9216c0_Self* self = static_cast<Unk_9216c0_Self*>(a0);
    Unk_9216c0_Self_88* r0 = Unk_e7f7f0(self);
    Unk_9216c0_Self_80* r1 = r0->vf2(0xb0, 8);
    u32 v0 = Unk_2771620;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
    u64 v1 = r2->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r2)[v1] = reinterpret_cast<u64>(r0);
    u64 v2 = r2->field_80;
    r2->field_80 = v2 + 1;
    u64 v3 = self->field_8;
    u64 v4 = self->field_10;
    r1->field_78 = 0;
    r1->field_68 = 0;
    r1->field_70 = 0;
    r1->field_10 = v4;
    new (r1) Unk_23beb08;
    r1->field_8 = v3;
    r1->field_58 = 0;
    r1->field_60 = 0;
    r1->field_48 = 0;
    r1->field_50 = 0;
    r1->field_38 = 0;
    r1->field_40 = 0;
    r1->field_28 = 0;
    r1->field_30 = 0;
    r1->field_18 = 0;
    r1->field_20 = 0;
    r1->field_a0 = 0;
    r1->field_a8 = nullptr;
    r1->field_90 = 0;
    r1->field_98 = 0;
    r1->field_80 = nullptr;
    r1->field_88 = nullptr;
    u64 v5 = r2->field_80;
    r2->field_80 = v5 - 1;
    Unk_922090(reinterpret_cast<Unk_922090_Self*>(r1));
    Unk_9216c0_Self_80* p0 = self->field_80;
    self->field_80 = r1;
    Unk_9216c0_Self_88** p7;
    u64* p8;
    u64* p9;
    if (p0 != nullptr) {
        Unk_9216c0_Self_80_a8* p1 = p0->field_a8;
        new (p0) Unk_23beb08;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_9216c0_Self_80_a8_48*>(&p1->field_48)->vf3();
            p0->field_a8 = nullptr;
        }
        Unk_9216c0_Self_80_80* p2 = p0->field_80;
        p0->field_80 = nullptr;
        if (p2 != nullptr) {
            u64 v6 = p0->field_90;
            if (v6 >= 0xa8) {
                u64 v7 = v6 / 168;
                Unk_9216c0_Self_80_80_90* p3 =
                    reinterpret_cast<Unk_9216c0_Self_80_80_90*>(p2->field_90);
                u64 v8 = 0;
                do {
                    Unk_9216c0_Self_80_80_90_0* p4 = p3->field_0;
                    new (reinterpret_cast<u8*>(p3) - 0x90) Unk_23bec00;
                    if (p4 != nullptr) {
                        reinterpret_cast<Unk_9216c0_Self_80_80_90_0_48*>(&p4->field_48)->vf3();
                        p3->field_0 = nullptr;
                    }
                    p3 = p3 + 1;
                    v8 = v8 + 1;
                } while (v8 < v7);
            }
            u64 v9 = p0->field_90;
            Unk_9216c0_Self_80_88* p5 = p0->field_88;
            u64 v10 = p0->field_98;
            p5->vf3(p2, v9, v10);
        }
        u64 v11 = self->field_98;
        Unk_9216c0_Self_88* p6 = self->field_88;
        u64 v12 = self->field_90;
        p6->vf3(p0, v12, v11);
        p7 = &self->field_88;
        p8 = &self->field_90;
        p9 = &self->field_98;
    } else {
        p7 = &self->field_88;
        p8 = &self->field_90;
        p9 = &self->field_98;
    }
    *p7 = r0;
    *p8 = 0xb0;
    *p9 = 8;
}

// 0x7100921cd0
Unk_23beaa0::~Unk_23beaa0() {
    Unk_921cd0_Self_80* p0 = field_80;
    field_80 = nullptr;
    if (p0 == nullptr) {
        return;
    }
    new (p0) Unk_23beb08;
    Unk_921cd0_Self_80_a8* p1 = p0->field_a8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_921cd0_Self_80_a8_48*>(&p1->field_48)->vf3();
        p0->field_a8 = nullptr;
    }
    Unk_921cd0_Self_80_80* p2 = p0->field_80;
    p0->field_80 = nullptr;
    if (p2 != nullptr) {
        u64 v0 = p0->field_90;
        if (v0 >= 0xa8) {
            u64 v1 = v0 / 168;
            Unk_921cd0_Self_80_80_90* p3 =
                reinterpret_cast<Unk_921cd0_Self_80_80_90*>(p2->field_90);
            u64 v2 = 0;
            do {
                Unk_921cd0_Self_80_80_90_0* p4 = p3->field_0;
                new (reinterpret_cast<u8*>(p3) - 0x90) Unk_23bec00;
                if (p4 != nullptr) {
                    reinterpret_cast<Unk_921cd0_Self_80_80_90_0_48*>(&p4->field_48)->vf3();
                    p3->field_0 = nullptr;
                }
                p3 = p3 + 1;
                v2 = v2 + 1;
            } while (v2 < v1);
        }
        p0->field_88->vf3(p2, p0->field_90, p0->field_98);
    }
    field_88->vf3(p0, field_90, field_98);
}
