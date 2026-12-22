// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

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
struct Unk_a388d0_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a388d0_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_a388d0_Arg1_0;
struct Unk_a388d0_Self {
    Unk_a388d0_Self_0* field_0;
    u8 _8[0x38];
    Unk_a388d0_Arg1_0** field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_a388d0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a388d0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_a388d0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a388d0_Self, field_50, 0x50);
struct Unk_a388d0_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a388d0_Arg1_0, field_48, 0x48);
struct Unk_a66dd0_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a66dd0_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_a66dd0_Arg1_0;
struct Unk_a66dd0_Self {
    Unk_a66dd0_Self_0* field_0;
    u8 _8[0x38];
    Unk_a66dd0_Arg1_0** field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_a66dd0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a66dd0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_a66dd0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a66dd0_Self, field_50, 0x50);
struct Unk_a66dd0_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a66dd0_Arg1_0, field_48, 0x48);
struct Unk_a68020_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a68020_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_a68020_Arg1_0;
struct Unk_a68020_Self {
    Unk_a68020_Self_0* field_0;
    u8 _8[0x38];
    Unk_a68020_Arg1_0** field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_a68020_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a68020_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_a68020_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a68020_Self, field_50, 0x50);
struct Unk_a68020_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a68020_Arg1_0, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100a388d0
void Unk_a388d0(void* a0, void* a1, u64 a2, void* a3, u64 a4, void* a5) {
    Unk_a388d0_Self* self = static_cast<Unk_a388d0_Self*>(a0);
    Unk_a388d0_Arg1_0** p1_ = static_cast<Unk_a388d0_Arg1_0**>(a1);
    Unk_a388d0_Arg1_0** p3_ = static_cast<Unk_a388d0_Arg1_0**>(a3);
    Unk_a388d0_Arg1_0** p5_ = static_cast<Unk_a388d0_Arg1_0**>(a5);
    Unk_a388d0_Arg1_0** p0 = self->field_40;
    Unk_a388d0_Arg1_0** p6;
    if (p0 != p3_ && p0 != nullptr) {
        Unk_a388d0_Arg1_0** p1 = p1_;
        Unk_a388d0_Arg1_0** p2 = p0;
        do {
            u32 v0 = Unk_2771620;
            Unk_a388d0_Self_0* p3 = self->field_0;
            Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
            u64 v1 = r0->field_80;
            if (v1 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p3);
            u64 v2 = r0->field_80;
            r0->field_80 = v2 + 1;
            Unk_a388d0_Arg1_0* p4 = *p2;
            Unk_a388d0_Arg1_0** p5 = p2 + 1;
            *p2 = nullptr;
            *p1 = p4;
            u64 v3 = r0->field_80;
            r0->field_80 = v3 - 1;
            p6 = p1 + 1;
            p1 = p1 + 1;
            p2 = p5;
        } while (p3_ != p2);
    } else {
        p6 = p1_;
    }
    Unk_a388d0_Self_0* p7 = self->field_0;
    u32 v4 = Unk_2771620;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v4});
    u64 v5 = r1->field_80;
    if (v5 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v5] = reinterpret_cast<u64>(p7);
    u64 v6 = r1->field_80;
    r1->field_80 = v6 + 1;
    Unk_a388d0_Arg1_0* p8 = *p5_;
    *p6 = p8;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_a388d0_Arg1_0_48*>(&p8->field_48)->vf2();
    }
    u64 v7 = r1->field_80;
    Unk_a388d0_Arg1_0** p9 = &p6[a4];
    r1->field_80 = v7 - 1;
    Unk_a388d0_Arg1_0** p21;
    if (p0 != nullptr) {
        u64 v8 = self->field_48;
        Unk_a388d0_Arg1_0** p10 = &p0[v8];
        u64 v14;
        Unk_a388d0_Arg1_0** p16;
        Unk_a388d0_Arg1_0** p17;
        if (p10 != p3_) {
            Unk_a388d0_Arg1_0** p11 = p3_;
            Unk_a388d0_Arg1_0** p12 = p9;
            do {
                u32 v9 = Unk_2771620;
                Unk_a388d0_Self_0* p13 = self->field_0;
                Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v9});
                u64 v10 = r2->field_80;
                if (v10 >= 0x10) {
                    abort();
                }
                reinterpret_cast<u64*>(r2)[v10] = reinterpret_cast<u64>(p13);
                u64 v11 = r2->field_80;
                r2->field_80 = v11 + 1;
                Unk_a388d0_Arg1_0* p14 = *p11;
                Unk_a388d0_Arg1_0** p15 = p11 + 1;
                *p11 = nullptr;
                *p12 = p14;
                u64 v12 = r2->field_80;
                r2->field_80 = v12 - 1;
                p11 = p15;
                p12 = p12 + 1;
            } while (p10 != p11);
            u64 v13 = self->field_48;
            v14 = v13;
            p16 = p0;
            p17 = p12;
        } else {
            v14 = v8;
            p16 = p0;
            p17 = p9;
        }
        for (;;) {
            if (v14 == 0) {
                break;
            }
            Unk_a388d0_Arg1_0* p18 = *p16;
            u64 v15 = v14 - 1;
            if (p18 != nullptr) {
                reinterpret_cast<Unk_a388d0_Arg1_0_48*>(&p18->field_48)->vf3();
                *p16 = nullptr;
                v14 = v15;
                p16 = p16 + 1;
            } else {
                v14 = v15;
                p16 = p16 + 1;
            }
        }
        u64 v16 = self->field_50;
        Unk_a388d0_Self_0* p19 = self->field_0;
        void* p20 = self->field_40;
        p19->vf3(p20, v16 << 3, 8);
        p21 = p17;
    } else {
        p21 = p9;
    }
    self->field_40 = p1_;
    self->field_48 = static_cast<s64>(reinterpret_cast<u64>(p21) - reinterpret_cast<u64>(p1_)) >> 3;
    self->field_50 = a2;
}

// 0x7100a66dd0
void Unk_a66dd0(void* a0, void* a1, u64 a2, void* a3, u64 a4, void* a5) {
    Unk_a66dd0_Self* self = static_cast<Unk_a66dd0_Self*>(a0);
    Unk_a66dd0_Arg1_0** p1_ = static_cast<Unk_a66dd0_Arg1_0**>(a1);
    Unk_a66dd0_Arg1_0** p3_ = static_cast<Unk_a66dd0_Arg1_0**>(a3);
    Unk_a66dd0_Arg1_0** p5_ = static_cast<Unk_a66dd0_Arg1_0**>(a5);
    Unk_a66dd0_Arg1_0** p0 = self->field_40;
    Unk_a66dd0_Arg1_0** p6;
    if (p0 != p3_ && p0 != nullptr) {
        Unk_a66dd0_Arg1_0** p1 = p1_;
        Unk_a66dd0_Arg1_0** p2 = p0;
        do {
            u32 v0 = Unk_2771620;
            Unk_a66dd0_Self_0* p3 = self->field_0;
            Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
            u64 v1 = r0->field_80;
            if (v1 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p3);
            u64 v2 = r0->field_80;
            r0->field_80 = v2 + 1;
            Unk_a66dd0_Arg1_0* p4 = *p2;
            Unk_a66dd0_Arg1_0** p5 = p2 + 1;
            *p2 = nullptr;
            *p1 = p4;
            u64 v3 = r0->field_80;
            r0->field_80 = v3 - 1;
            p6 = p1 + 1;
            p1 = p1 + 1;
            p2 = p5;
        } while (p3_ != p2);
    } else {
        p6 = p1_;
    }
    Unk_a66dd0_Self_0* p7 = self->field_0;
    u32 v4 = Unk_2771620;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v4});
    u64 v5 = r1->field_80;
    if (v5 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v5] = reinterpret_cast<u64>(p7);
    u64 v6 = r1->field_80;
    r1->field_80 = v6 + 1;
    Unk_a66dd0_Arg1_0* p8 = *p5_;
    *p6 = p8;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_a66dd0_Arg1_0_48*>(&p8->field_48)->vf2();
    }
    u64 v7 = r1->field_80;
    Unk_a66dd0_Arg1_0** p9 = &p6[a4];
    r1->field_80 = v7 - 1;
    Unk_a66dd0_Arg1_0** p21;
    if (p0 != nullptr) {
        u64 v8 = self->field_48;
        Unk_a66dd0_Arg1_0** p10 = &p0[v8];
        u64 v14;
        Unk_a66dd0_Arg1_0** p16;
        Unk_a66dd0_Arg1_0** p17;
        if (p10 != p3_) {
            Unk_a66dd0_Arg1_0** p11 = p3_;
            Unk_a66dd0_Arg1_0** p12 = p9;
            do {
                u32 v9 = Unk_2771620;
                Unk_a66dd0_Self_0* p13 = self->field_0;
                Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v9});
                u64 v10 = r2->field_80;
                if (v10 >= 0x10) {
                    abort();
                }
                reinterpret_cast<u64*>(r2)[v10] = reinterpret_cast<u64>(p13);
                u64 v11 = r2->field_80;
                r2->field_80 = v11 + 1;
                Unk_a66dd0_Arg1_0* p14 = *p11;
                Unk_a66dd0_Arg1_0** p15 = p11 + 1;
                *p11 = nullptr;
                *p12 = p14;
                u64 v12 = r2->field_80;
                r2->field_80 = v12 - 1;
                p11 = p15;
                p12 = p12 + 1;
            } while (p10 != p11);
            u64 v13 = self->field_48;
            v14 = v13;
            p16 = p0;
            p17 = p12;
        } else {
            v14 = v8;
            p16 = p0;
            p17 = p9;
        }
        for (;;) {
            if (v14 == 0) {
                break;
            }
            Unk_a66dd0_Arg1_0* p18 = *p16;
            u64 v15 = v14 - 1;
            if (p18 != nullptr) {
                reinterpret_cast<Unk_a66dd0_Arg1_0_48*>(&p18->field_48)->vf3();
                *p16 = nullptr;
                v14 = v15;
                p16 = p16 + 1;
            } else {
                v14 = v15;
                p16 = p16 + 1;
            }
        }
        u64 v16 = self->field_50;
        Unk_a66dd0_Self_0* p19 = self->field_0;
        void* p20 = self->field_40;
        p19->vf3(p20, v16 << 3, 8);
        p21 = p17;
    } else {
        p21 = p9;
    }
    self->field_40 = p1_;
    self->field_48 = static_cast<s64>(reinterpret_cast<u64>(p21) - reinterpret_cast<u64>(p1_)) >> 3;
    self->field_50 = a2;
}

// 0x7100a68020
void Unk_a68020(void* a0, void* a1, u64 a2, void* a3, u64 a4, void* a5) {
    Unk_a68020_Self* self = static_cast<Unk_a68020_Self*>(a0);
    Unk_a68020_Arg1_0** p1_ = static_cast<Unk_a68020_Arg1_0**>(a1);
    Unk_a68020_Arg1_0** p3_ = static_cast<Unk_a68020_Arg1_0**>(a3);
    Unk_a68020_Arg1_0** p5_ = static_cast<Unk_a68020_Arg1_0**>(a5);
    Unk_a68020_Arg1_0** p0 = self->field_40;
    Unk_a68020_Arg1_0** p6;
    if (p0 != p3_ && p0 != nullptr) {
        Unk_a68020_Arg1_0** p1 = p1_;
        Unk_a68020_Arg1_0** p2 = p0;
        do {
            u32 v0 = Unk_2771620;
            Unk_a68020_Self_0* p3 = self->field_0;
            Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
            u64 v1 = r0->field_80;
            if (v1 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p3);
            u64 v2 = r0->field_80;
            r0->field_80 = v2 + 1;
            Unk_a68020_Arg1_0* p4 = *p2;
            Unk_a68020_Arg1_0** p5 = p2 + 1;
            *p2 = nullptr;
            *p1 = p4;
            u64 v3 = r0->field_80;
            r0->field_80 = v3 - 1;
            p6 = p1 + 1;
            p1 = p1 + 1;
            p2 = p5;
        } while (p3_ != p2);
    } else {
        p6 = p1_;
    }
    Unk_a68020_Self_0* p7 = self->field_0;
    u32 v4 = Unk_2771620;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v4});
    u64 v5 = r1->field_80;
    if (v5 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v5] = reinterpret_cast<u64>(p7);
    u64 v6 = r1->field_80;
    r1->field_80 = v6 + 1;
    Unk_a68020_Arg1_0* p8 = *p5_;
    *p6 = p8;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_a68020_Arg1_0_48*>(&p8->field_48)->vf2();
    }
    u64 v7 = r1->field_80;
    Unk_a68020_Arg1_0** p9 = &p6[a4];
    r1->field_80 = v7 - 1;
    Unk_a68020_Arg1_0** p21;
    if (p0 != nullptr) {
        u64 v8 = self->field_48;
        Unk_a68020_Arg1_0** p10 = &p0[v8];
        u64 v14;
        Unk_a68020_Arg1_0** p16;
        Unk_a68020_Arg1_0** p17;
        if (p10 != p3_) {
            Unk_a68020_Arg1_0** p11 = p3_;
            Unk_a68020_Arg1_0** p12 = p9;
            do {
                u32 v9 = Unk_2771620;
                Unk_a68020_Self_0* p13 = self->field_0;
                Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v9});
                u64 v10 = r2->field_80;
                if (v10 >= 0x10) {
                    abort();
                }
                reinterpret_cast<u64*>(r2)[v10] = reinterpret_cast<u64>(p13);
                u64 v11 = r2->field_80;
                r2->field_80 = v11 + 1;
                Unk_a68020_Arg1_0* p14 = *p11;
                Unk_a68020_Arg1_0** p15 = p11 + 1;
                *p11 = nullptr;
                *p12 = p14;
                u64 v12 = r2->field_80;
                r2->field_80 = v12 - 1;
                p11 = p15;
                p12 = p12 + 1;
            } while (p10 != p11);
            u64 v13 = self->field_48;
            v14 = v13;
            p16 = p0;
            p17 = p12;
        } else {
            v14 = v8;
            p16 = p0;
            p17 = p9;
        }
        for (;;) {
            if (v14 == 0) {
                break;
            }
            Unk_a68020_Arg1_0* p18 = *p16;
            u64 v15 = v14 - 1;
            if (p18 != nullptr) {
                reinterpret_cast<Unk_a68020_Arg1_0_48*>(&p18->field_48)->vf3();
                *p16 = nullptr;
                v14 = v15;
                p16 = p16 + 1;
            } else {
                v14 = v15;
                p16 = p16 + 1;
            }
        }
        u64 v16 = self->field_50;
        Unk_a68020_Self_0* p19 = self->field_0;
        void* p20 = self->field_40;
        p19->vf3(p20, v16 << 3, 8);
        p21 = p17;
    } else {
        p21 = p9;
    }
    self->field_40 = p1_;
    self->field_48 = static_cast<s64>(reinterpret_cast<u64>(p21) - reinterpret_cast<u64>(p1_)) >> 3;
    self->field_50 = a2;
}
