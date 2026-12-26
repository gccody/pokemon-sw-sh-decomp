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
struct Unk_12a3d10_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12a3d10_Self_8;
struct Unk_23a0e68;
struct Unk_12a3d10_Self_98;
struct Unk_12a3d10_Self_a0;
struct Unk_12a3d10_Self_a8;
struct Unk_12a3d10_Self {
    u64 _0[0x1];
    Unk_12a3d10_Self_8* field_8;
    u8 _10[0x50];
    Unk_23a0e68* field_60;
    Unk_23a0e68* field_68;
    Unk_23a0e68* field_70;
    Unk_23a0e68* field_78;
    Unk_23a0e68* field_80;
    Unk_23a0e68* field_88;
    Unk_23a0e68* field_90;
    Unk_12a3d10_Self_98* field_98;
    Unk_12a3d10_Self_a0* field_a0;
    Unk_12a3d10_Self_a8* field_a8;
    u8 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_12a3d10_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12a3d10_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_12a3d10_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12a3d10_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_12a3d10_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_12a3d10_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_12a3d10_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_12a3d10_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_12a3d10_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_12a3d10_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_12a3d10_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_12a3d10_Self, field_b0, 0xb0);
struct Unk_12a3d10_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12a3d10_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_12a3d10_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a0e68* vf2(u64, u64);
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_23a0e68 {
    Unk_23a0e68(u32);
    u64 _0[0x1];
    Unk_12a3d10_Self_8* field_8;
    Unk_23a0e68* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_48, 0x48);
struct Unk_12a3d10_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_12a3d10_Self_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12a3d10_Self_98, field_48, 0x48);
struct Unk_12a3d10_Self_a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12a3d10_Self_a0, field_48, 0x48);
struct Unk_12a3d10_Self_a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12a3d10_Self_a8, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x71012a3d10
u64 Unk_12a3d10(void* a0, void* a1, void* a2, void* a3) {
    Unk_12a3d10_Self* self = static_cast<Unk_12a3d10_Self*>(a0);
    Unk_12a3d10_Self_98** p1_ = static_cast<Unk_12a3d10_Self_98**>(a1);
    Unk_12a3d10_Self_a0** p2_ = static_cast<Unk_12a3d10_Self_a0**>(a2);
    Unk_12a3d10_Self_a8** p3_ = static_cast<Unk_12a3d10_Self_a8**>(a3);
    Unk_12a3d10_Self_98* p0 = *p1_;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12a3d10_Self_98_48*>(&p0->field_48)->vf2();
        reinterpret_cast<Unk_12a3d10_Self_98_48*>(&p0->field_48)->vf2();
    }
    Unk_12a3d10_Self_98* p1 = self->field_98;
    self->field_98 = p0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_12a3d10_Self_98_48*>(&p1->field_48)->vf3();
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12a3d10_Self_98_48*>(&p0->field_48)->vf3();
    }
    Unk_12a3d10_Self_a0* p2 = *p2_;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_12a3d10_Self_a0_48*>(&p2->field_48)->vf2();
        reinterpret_cast<Unk_12a3d10_Self_a0_48*>(&p2->field_48)->vf2();
    }
    Unk_12a3d10_Self_a0* p3 = self->field_a0;
    self->field_a0 = p2;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_12a3d10_Self_a0_48*>(&p3->field_48)->vf3();
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_12a3d10_Self_a0_48*>(&p2->field_48)->vf3();
    }
    Unk_12a3d10_Self_a8* p4 = *p3_;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_12a3d10_Self_a8_48*>(&p4->field_48)->vf2();
        reinterpret_cast<Unk_12a3d10_Self_a8_48*>(&p4->field_48)->vf2();
    }
    Unk_12a3d10_Self_a8* p5 = self->field_a8;
    self->field_a8 = p4;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_12a3d10_Self_a8_48*>(&p5->field_48)->vf3();
    }
    if (p4 != nullptr) {
        reinterpret_cast<Unk_12a3d10_Self_a8_48*>(&p4->field_48)->vf3();
    }
    Unk_12a3d10_Self_8* p6 = self->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p6);
    ++r0->field_80;
    Unk_23a0e68* r1 = p6->vf2(0x80, 8);
    if (r1 == nullptr) {
        p6->vf23();
    }
    new (r1) Unk_23a0e68(0x200);
    r1->field_8 = p6;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_12a3d10_Self_60_48*>(&r1->field_48)->vf2();
    }
    Unk_23a0e68* p7 = self->field_60;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_12a3d10_Self_60_48*>(&p7->field_48)->vf3();
        self->field_60 = nullptr;
    }
    self->field_60 = r1;
    u32 v1 = Unk_2771620;
    Unk_12a3d10_Self_8* p8 = self->field_8;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
    u64 v2 = r2->field_80;
    if (v2 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r2)[v2] = reinterpret_cast<u64>(p8);
    ++r2->field_80;
    Unk_23a0e68* r3 = p8->vf2(0x80, 8);
    if (r3 == nullptr) {
        p8->vf23();
    }
    new (r3) Unk_23a0e68(0x200);
    r3->field_8 = p8;
    r3->field_10 = r3;
    r3->field_18 = 0x80;
    r3->field_20 = 8;
    --r2->field_80;
    if (r3 != nullptr) {
        reinterpret_cast<Unk_12a3d10_Self_60_48*>(&r3->field_48)->vf2();
    }
    Unk_23a0e68* p9 = self->field_68;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_12a3d10_Self_60_48*>(&p9->field_48)->vf3();
        self->field_68 = nullptr;
    }
    self->field_68 = r3;
    u32 v3 = Unk_2771620;
    Unk_12a3d10_Self_8* p10 = self->field_8;
    Unk_17e9010_Result* r4 = nn::os::GetTlsValue(nn::os::TlsSlot{v3});
    u64 v4 = r4->field_80;
    if (v4 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r4)[v4] = reinterpret_cast<u64>(p10);
    ++r4->field_80;
    Unk_23a0e68* r5 = p10->vf2(0x80, 8);
    if (r5 == nullptr) {
        p10->vf23();
    }
    new (r5) Unk_23a0e68(0x80);
    r5->field_8 = p10;
    r5->field_10 = r5;
    r5->field_18 = 0x80;
    r5->field_20 = 8;
    --r4->field_80;
    if (r5 != nullptr) {
        reinterpret_cast<Unk_12a3d10_Self_60_48*>(&r5->field_48)->vf2();
    }
    Unk_23a0e68* p11 = self->field_70;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_12a3d10_Self_60_48*>(&p11->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = r5;
    u32 v5 = Unk_2771620;
    Unk_12a3d10_Self_8* p12 = self->field_8;
    Unk_17e9010_Result* r6 = nn::os::GetTlsValue(nn::os::TlsSlot{v5});
    u64 v6 = r6->field_80;
    if (v6 <= 0xf) {
        reinterpret_cast<u64*>(r6)[v6] = reinterpret_cast<u64>(p12);
        ++r6->field_80;
        Unk_23a0e68* r7 = p12->vf2(0x80, 8);
        if (r7 == nullptr) {
            p12->vf23();
        }
        new (r7) Unk_23a0e68(0x80);
        r7->field_8 = p12;
        r7->field_10 = r7;
        r7->field_18 = 0x80;
        r7->field_20 = 8;
        --r6->field_80;
        if (r7 != nullptr) {
            reinterpret_cast<Unk_12a3d10_Self_60_48*>(&r7->field_48)->vf2();
        }
        Unk_23a0e68* p13 = self->field_78;
        if (p13 != nullptr) {
            reinterpret_cast<Unk_12a3d10_Self_60_48*>(&p13->field_48)->vf3();
            self->field_78 = nullptr;
        }
        self->field_78 = r7;
        u32 v7 = Unk_2771620;
        Unk_12a3d10_Self_8* p14 = self->field_8;
        Unk_17e9010_Result* r8 = nn::os::GetTlsValue(nn::os::TlsSlot{v7});
        u64 v8 = r8->field_80;
        if (v8 <= 0xf) {
            reinterpret_cast<u64*>(r8)[v8] = reinterpret_cast<u64>(p14);
            ++r8->field_80;
            Unk_23a0e68* r9 = p14->vf2(0x80, 8);
            if (r9 == nullptr) {
                p14->vf23();
            }
            new (r9) Unk_23a0e68(0x80);
            r9->field_8 = p14;
            r9->field_10 = r9;
            r9->field_18 = 0x80;
            r9->field_20 = 8;
            --r8->field_80;
            if (r9 != nullptr) {
                reinterpret_cast<Unk_12a3d10_Self_60_48*>(&r9->field_48)->vf2();
            }
            Unk_23a0e68* p15 = self->field_80;
            if (p15 != nullptr) {
                reinterpret_cast<Unk_12a3d10_Self_60_48*>(&p15->field_48)->vf3();
                self->field_80 = nullptr;
            }
            self->field_80 = r9;
            u32 v9 = Unk_2771620;
            Unk_12a3d10_Self_8* p16 = self->field_8;
            Unk_17e9010_Result* r10 = nn::os::GetTlsValue(nn::os::TlsSlot{v9});
            u64 v10 = r10->field_80;
            if (v10 <= 0xf) {
                reinterpret_cast<u64*>(r10)[v10] = reinterpret_cast<u64>(p16);
                ++r10->field_80;
                Unk_23a0e68* r11 = p16->vf2(0x80, 8);
                if (r11 == nullptr) {
                    p16->vf23();
                }
                new (r11) Unk_23a0e68(0x80);
                r11->field_8 = p16;
                r11->field_10 = r11;
                r11->field_18 = 0x80;
                r11->field_20 = 8;
                --r10->field_80;
                if (r11 != nullptr) {
                    reinterpret_cast<Unk_12a3d10_Self_60_48*>(&r11->field_48)->vf2();
                }
                Unk_23a0e68* p17 = self->field_88;
                if (p17 != nullptr) {
                    reinterpret_cast<Unk_12a3d10_Self_60_48*>(&p17->field_48)->vf3();
                    self->field_88 = nullptr;
                }
                self->field_88 = r11;
                u32 v11 = Unk_2771620;
                Unk_12a3d10_Self_8* p18 = self->field_8;
                Unk_17e9010_Result* r12 = nn::os::GetTlsValue(nn::os::TlsSlot{v11});
                u64 v12 = r12->field_80;
                if (v12 <= 0xf) {
                    reinterpret_cast<u64*>(r12)[v12] = reinterpret_cast<u64>(p18);
                    ++r12->field_80;
                    Unk_23a0e68* r13 = p18->vf2(0x80, 8);
                    if (r13 == nullptr) {
                        p18->vf23();
                    }
                    new (r13) Unk_23a0e68(0x80);
                    r13->field_8 = p18;
                    r13->field_10 = r13;
                    r13->field_18 = 0x80;
                    r13->field_20 = 8;
                    --r12->field_80;
                    if (r13 != nullptr) {
                        reinterpret_cast<Unk_12a3d10_Self_60_48*>(&r13->field_48)->vf2();
                    }
                    Unk_23a0e68* p19 = self->field_90;
                    u64 v13;
                    if (p19 != nullptr) {
                        u64 r14 = reinterpret_cast<Unk_12a3d10_Self_60_48*>(&p19->field_48)->vf3();
                        self->field_90 = nullptr;
                        v13 = r14;
                    } else {
                        v13 = 0;
                    }
                    self->field_90 = r13;
                    self->field_b0 = 1;
                    return v13;
                }
            }
        }
    }
    abort();
}
