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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_b6d080_Arg1_10;
struct Unk_b6d080_Arg1 {
    u64 field_0;
    u64 field_8;
    Unk_b6d080_Arg1_10* field_10;
    u64 field_18;
    u32 field_20;
    u8 _24[0x4];
};
PKMN_OFFSET_ASSERT(Unk_b6d080_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b6d080_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b6d080_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b6d080_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b6d080_Arg1, field_20, 0x20);
struct Unk_b6d080_Arg5 {
    u64 field_0;
    u64 field_8;
    Unk_b6d080_Arg1_10* field_10;
    u64 field_18;
    u32 field_20;
    u8 _24[0x4];
};
PKMN_OFFSET_ASSERT(Unk_b6d080_Arg5, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b6d080_Arg5, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b6d080_Arg5, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b6d080_Arg5, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b6d080_Arg5, field_20, 0x20);
struct Unk_b6d080_S0 {
    u64 field_0;
    u64 field_8;
    Unk_b6d080_Arg1_10* field_10;
    u64 field_18;
    u32 field_20;
    u8 _24[0x4];
};
PKMN_OFFSET_ASSERT(Unk_b6d080_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b6d080_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b6d080_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b6d080_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b6d080_S0, field_20, 0x20);
struct Unk_b6d080_Arg1_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b6d080_Arg1_10_ {
    Unk_b6d080_Arg1_10* field_0;
    u8 _8[0x20];
};
PKMN_OFFSET_ASSERT(Unk_b6d080_Arg1_10_, field_0, 0x0);
struct Unk_b6d080_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b6d080_Self {
    Unk_b6d080_Self_0* field_0;
    u8 _8[0x38];
    Unk_b6d080_Arg1* field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_b6d080_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b6d080_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_b6d080_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b6d080_Self, field_50, 0x50);
struct Unk_b6d080_Arg1_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b6d080_Arg1_10, field_48, 0x48);
struct Unk_b6dad0_Arg1_10;
struct Unk_b6dad0_Arg1 {
    u64 field_0;
    u64 field_8;
    Unk_b6dad0_Arg1_10* field_10;
    u64 field_18;
    u32 field_20;
    u8 _24[0x4];
};
PKMN_OFFSET_ASSERT(Unk_b6dad0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b6dad0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b6dad0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b6dad0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b6dad0_Arg1, field_20, 0x20);
struct Unk_b6dad0_Arg5 {
    u64 field_0;
    u64 field_8;
    Unk_b6dad0_Arg1_10* field_10;
    u64 field_18;
    u32 field_20;
    u8 _24[0x4];
};
PKMN_OFFSET_ASSERT(Unk_b6dad0_Arg5, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b6dad0_Arg5, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b6dad0_Arg5, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b6dad0_Arg5, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b6dad0_Arg5, field_20, 0x20);
struct Unk_b6dad0_S0 {
    u64 field_0;
    u64 field_8;
    Unk_b6dad0_Arg1_10* field_10;
    u64 field_18;
    u32 field_20;
    u8 _24[0x4];
};
PKMN_OFFSET_ASSERT(Unk_b6dad0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b6dad0_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b6dad0_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b6dad0_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b6dad0_S0, field_20, 0x20);
struct Unk_b6dad0_Arg1_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b6dad0_Arg1_10_ {
    Unk_b6dad0_Arg1_10* field_0;
    u8 _8[0x20];
};
PKMN_OFFSET_ASSERT(Unk_b6dad0_Arg1_10_, field_0, 0x0);
struct Unk_b6dad0_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b6dad0_Self {
    Unk_b6dad0_Self_0* field_0;
    u8 _8[0x38];
    Unk_b6dad0_Arg1* field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_b6dad0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b6dad0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_b6dad0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b6dad0_Self, field_50, 0x50);
struct Unk_b6dad0_Arg1_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b6dad0_Arg1_10, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100b6d080
void Unk_b6d080(void* a0, void* a1, u64 a2, void* a3, u64 a4, void* a5) {
    Unk_b6d080_Self* self = static_cast<Unk_b6d080_Self*>(a0);
    Unk_b6d080_Arg1* p1_ = static_cast<Unk_b6d080_Arg1*>(a1);
    Unk_b6d080_Arg1* p3_ = static_cast<Unk_b6d080_Arg1*>(a3);
    Unk_b6d080_Arg5* p5_ = static_cast<Unk_b6d080_Arg5*>(a5);
    Unk_b6d080_Arg1* p0 = self->field_40;
    Unk_b6d080_Arg1* p6;
    if (p0 != p3_ && p0 != nullptr) {
        Unk_b6d080_Arg1* p1 = p1_;
        Unk_b6d080_Arg1* p2 = p0;
        do {
            u32 v0 = Unk_2771620;
            Unk_b6d080_Self_0* p3 = self->field_0;
            Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
            u64 v1 = r0->field_80;
            if (v1 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p3);
            ++r0->field_80;
            u64 v2 = p2->field_0;
            u64 v3 = p2->field_8;
            p1->field_0 = v2;
            p1->field_8 = v3;
            Unk_b6d080_Arg1_10* p4 = p2->field_10;
            p2->field_10 = nullptr;
            p1->field_10 = p4;
            u64 v4 = p2->field_18;
            p1->field_20 = p2->field_20;
            p1->field_18 = v4;
            Unk_b6d080_Arg1* p5 = p2 + 1;
            --r0->field_80;
            p6 = p1 + 1;
            p1 = p1 + 1;
            p2 = p5;
        } while (p3_ != p2);
    } else {
        p6 = p1_;
    }
    u64 v5 = a4;
    Unk_b6d080_Arg1* p7 = p6;
    Unk_b6d080_Arg5* p8 = p5_;
    while (v5 != 0) {
        Unk_b6d080_Self_0* p9 = self->field_0;
        Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        u64 v7 = r1->field_80;
        if (v7 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r1)[v7] = reinterpret_cast<u64>(p9);
        ++r1->field_80;
        u64 v8 = v5 - 1;
        u64 v9 = p8->field_0;
        u64 v10 = p8->field_8;
        p7->field_0 = v9;
        p7->field_8 = v10;
        Unk_b6d080_Arg1_10* p10 = p8->field_10;
        p8->field_10 = nullptr;
        p7->field_10 = p10;
        u64 v11 = p8->field_18;
        p7->field_20 = p8->field_20;
        p7->field_18 = v11;
        Unk_b6d080_Arg5* p11 = p8 + 1;
        Unk_b6d080_Arg1* p12 = p7 + 1;
        --r1->field_80;
        v5 = v8;
        p7 = p12;
        p8 = p11;
    }
    Unk_b6d080_S0* p13 = &reinterpret_cast<Unk_b6d080_S0*>(p6)[a4];
    Unk_b6d080_S0* p23;
    if (p0 != nullptr) {
        Unk_b6d080_Arg1* p14 = &p0[self->field_48];
        Unk_b6d080_S0* p20;
        if (p14 != p3_) {
            Unk_b6d080_S0* p15 = p13;
            Unk_b6d080_Arg1* p16 = p3_;
            do {
                u32 v12 = Unk_2771620;
                Unk_b6d080_Self_0* p17 = self->field_0;
                Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v12});
                u64 v13 = r2->field_80;
                if (v13 >= 0x10) {
                    abort();
                }
                reinterpret_cast<u64*>(r2)[v13] = reinterpret_cast<u64>(p17);
                ++r2->field_80;
                u64 v14 = p16->field_0;
                u64 v15 = p16->field_8;
                p15->field_0 = v14;
                p15->field_8 = v15;
                Unk_b6d080_Arg1_10* p18 = p16->field_10;
                p16->field_10 = nullptr;
                p15->field_10 = p18;
                u64 v16 = p16->field_18;
                p15->field_20 = p16->field_20;
                p15->field_18 = v16;
                Unk_b6d080_Arg1* p19 = p16 + 1;
                --r2->field_80;
                p15 = p15 + 1;
                p16 = p19;
            } while (p16 != p14);
            p20 = p15;
        } else {
            p20 = p13;
        }
        u64 v17 = self->field_48;
        Unk_b6d080_Arg1_10_* p21 = reinterpret_cast<Unk_b6d080_Arg1_10_*>(&p0->field_10);
        u64 v18 = v17;
        while (v18 != 0) {
            u64 v19 = v18 - 1;
            Unk_b6d080_Arg1_10* p22 = p21->field_0;
            if (p22 != nullptr) {
                reinterpret_cast<Unk_b6d080_Arg1_10_48*>(&p22->field_48)->vf3();
                p21->field_0 = nullptr;
            }
            p21 = p21 + 1;
            v18 = v19;
        }
        u64 v20 = self->field_50;
        self->field_0->vf3(
            self->field_40,
            reinterpret_cast<u64>(static_cast<Unk_Stride<0x4>*>(reinterpret_cast<void*>(v20)) + v20)
                << 3,
            8);
        p23 = p20;
    } else {
        p23 = p13;
    }
    self->field_40 = p1_;
    self->field_48 =
        (static_cast<s64>(reinterpret_cast<u64>(p23) - reinterpret_cast<u64>(p1_)) >> 3) *
        0xcccccccccccccccd;
    self->field_50 = a2;
}

// 0x7100b6dad0
void Unk_b6dad0(void* a0, void* a1, u64 a2, void* a3, u64 a4, void* a5) {
    Unk_b6dad0_Self* self = static_cast<Unk_b6dad0_Self*>(a0);
    Unk_b6dad0_Arg1* p1_ = static_cast<Unk_b6dad0_Arg1*>(a1);
    Unk_b6dad0_Arg1* p3_ = static_cast<Unk_b6dad0_Arg1*>(a3);
    Unk_b6dad0_Arg5* p5_ = static_cast<Unk_b6dad0_Arg5*>(a5);
    Unk_b6dad0_Arg1* p0 = self->field_40;
    Unk_b6dad0_Arg1* p6;
    if (p0 != p3_ && p0 != nullptr) {
        Unk_b6dad0_Arg1* p1 = p1_;
        Unk_b6dad0_Arg1* p2 = p0;
        do {
            u32 v0 = Unk_2771620;
            Unk_b6dad0_Self_0* p3 = self->field_0;
            Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
            u64 v1 = r0->field_80;
            if (v1 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p3);
            ++r0->field_80;
            u64 v2 = p2->field_0;
            u64 v3 = p2->field_8;
            p1->field_0 = v2;
            p1->field_8 = v3;
            Unk_b6dad0_Arg1_10* p4 = p2->field_10;
            p2->field_10 = nullptr;
            p1->field_10 = p4;
            u64 v4 = p2->field_18;
            p1->field_20 = p2->field_20;
            p1->field_18 = v4;
            Unk_b6dad0_Arg1* p5 = p2 + 1;
            --r0->field_80;
            p6 = p1 + 1;
            p1 = p1 + 1;
            p2 = p5;
        } while (p3_ != p2);
    } else {
        p6 = p1_;
    }
    u64 v5 = a4;
    Unk_b6dad0_Arg1* p7 = p6;
    Unk_b6dad0_Arg5* p8 = p5_;
    while (v5 != 0) {
        Unk_b6dad0_Self_0* p9 = self->field_0;
        Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        u64 v7 = r1->field_80;
        if (v7 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r1)[v7] = reinterpret_cast<u64>(p9);
        ++r1->field_80;
        u64 v8 = v5 - 1;
        u64 v9 = p8->field_0;
        u64 v10 = p8->field_8;
        p7->field_0 = v9;
        p7->field_8 = v10;
        Unk_b6dad0_Arg1_10* p10 = p8->field_10;
        p8->field_10 = nullptr;
        p7->field_10 = p10;
        u64 v11 = p8->field_18;
        p7->field_20 = p8->field_20;
        p7->field_18 = v11;
        Unk_b6dad0_Arg5* p11 = p8 + 1;
        Unk_b6dad0_Arg1* p12 = p7 + 1;
        --r1->field_80;
        v5 = v8;
        p7 = p12;
        p8 = p11;
    }
    Unk_b6dad0_S0* p13 = &reinterpret_cast<Unk_b6dad0_S0*>(p6)[a4];
    Unk_b6dad0_S0* p23;
    if (p0 != nullptr) {
        Unk_b6dad0_Arg1* p14 = &p0[self->field_48];
        Unk_b6dad0_S0* p20;
        if (p14 != p3_) {
            Unk_b6dad0_S0* p15 = p13;
            Unk_b6dad0_Arg1* p16 = p3_;
            do {
                u32 v12 = Unk_2771620;
                Unk_b6dad0_Self_0* p17 = self->field_0;
                Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v12});
                u64 v13 = r2->field_80;
                if (v13 >= 0x10) {
                    abort();
                }
                reinterpret_cast<u64*>(r2)[v13] = reinterpret_cast<u64>(p17);
                ++r2->field_80;
                u64 v14 = p16->field_0;
                u64 v15 = p16->field_8;
                p15->field_0 = v14;
                p15->field_8 = v15;
                Unk_b6dad0_Arg1_10* p18 = p16->field_10;
                p16->field_10 = nullptr;
                p15->field_10 = p18;
                u64 v16 = p16->field_18;
                p15->field_20 = p16->field_20;
                p15->field_18 = v16;
                Unk_b6dad0_Arg1* p19 = p16 + 1;
                --r2->field_80;
                p15 = p15 + 1;
                p16 = p19;
            } while (p16 != p14);
            p20 = p15;
        } else {
            p20 = p13;
        }
        u64 v17 = self->field_48;
        Unk_b6dad0_Arg1_10_* p21 = reinterpret_cast<Unk_b6dad0_Arg1_10_*>(&p0->field_10);
        u64 v18 = v17;
        while (v18 != 0) {
            u64 v19 = v18 - 1;
            Unk_b6dad0_Arg1_10* p22 = p21->field_0;
            if (p22 != nullptr) {
                reinterpret_cast<Unk_b6dad0_Arg1_10_48*>(&p22->field_48)->vf3();
                p21->field_0 = nullptr;
            }
            p21 = p21 + 1;
            v18 = v19;
        }
        u64 v20 = self->field_50;
        self->field_0->vf3(
            self->field_40,
            reinterpret_cast<u64>(static_cast<Unk_Stride<0x4>*>(reinterpret_cast<void*>(v20)) + v20)
                << 3,
            8);
        p23 = p20;
    } else {
        p23 = p13;
    }
    self->field_40 = p1_;
    self->field_48 =
        (static_cast<s64>(reinterpret_cast<u64>(p23) - reinterpret_cast<u64>(p1_)) >> 3) *
        0xcccccccccccccccd;
    self->field_50 = a2;
}
