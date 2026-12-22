// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_239a498;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_1031690_Self_40_60_0 {
    virtual void vf0();
    virtual void vf1(u32, void*);
};
struct Unk_27fc0a8_Data_0 {
    u64 _0[0x1e];
    u64 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_f0, 0xf0);
struct Unk_1031690_Arg1_18 {
    u8 field_0;
    u8 field_1[0xf];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1031690_Arg1_18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1031690_Arg1_18, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_1031690_Arg1_18, field_10, 0x10);
struct Unk_1031690_Self_40 {
    u64 _0[0xc];
    Unk_1031690_Self_40_60_0** field_60;
    Unk_1031690_Self_40_60_0** field_68;
};
PKMN_OFFSET_ASSERT(Unk_1031690_Self_40, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1031690_Self_40, field_68, 0x68);
struct Unk_1031690_Arg1 {
    u64 _0[0x3];
    Unk_1031690_Arg1_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1031690_Arg1, field_18, 0x18);
struct Unk_1031690_Self {
    u64 _0[0x8];
    Unk_1031690_Self_40* field_40;
};
PKMN_OFFSET_ASSERT(Unk_1031690_Self, field_40, 0x40);
struct Unk_1031690_S0 {
    u64 _0[0x2b];
};
struct Unk_1031790_Self_40_60_0 {
    virtual void vf0();
    virtual void vf1(u32, u64);
};
struct Unk_1031790_Arg1 {
    u32 _0[0x5];
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_1031790_Arg1, field_14, 0x14);
struct Unk_1031790_Self_40 {
    u64 _0[0xc];
    Unk_1031790_Self_40_60_0** field_60;
    Unk_1031790_Self_40_60_0** field_68;
};
PKMN_OFFSET_ASSERT(Unk_1031790_Self_40, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1031790_Self_40, field_68, 0x68);
struct Unk_1031790_Self {
    u64 _0[0x8];
    Unk_1031790_Self_40* field_40;
};
PKMN_OFFSET_ASSERT(Unk_1031790_Self, field_40, 0x40);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_1033420_Result1;
struct Unk_1033420_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1033420_Result1* vf2(u64, u64);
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
struct Unk_1033420_Result1 {
    u64 _0[0x1];
    Unk_1033420_Arg1* field_8;
    Unk_1033420_Result1* field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u8 field_50[0x8];
    u64 field_58;
    u16 field_60;
    u16 field_62;
    u8 _64[0x4];
    u64 field_68;
    u8 field_70;
    u8 _71[0x7];
    u64 field_78;
    u64 field_80;
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1033420_Result1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1033420_Result1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1033420_Result1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1033420_Result1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1033420_Result1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1033420_Result1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1033420_Result1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1033420_Result1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1033420_Result1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1033420_Result1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1033420_Result1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1033420_Result1, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_1033420_Result1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1033420_Result1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1033420_Result1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1033420_Result1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1033420_Result1, field_88, 0x88);
struct Unk_New {
    Unk_1033420_Result1* Unk_1033420(void*, void*, void*, void*, void*);
};
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378() {}
};
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418() {}
};
struct Unk_2409980_0 {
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
    u8 _8[0x40];
};
struct Unk_2409980_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2409980_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2409980 : Unk_2409980_0, Unk_2409980_48, Unk_2409980_50 {
    void vf0();
    Unk_2409980() {}
};
extern "C" void* memcpy(void*, const void*, unsigned long);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_102a330(Unk_239a418_Ref<Unk_239a418_Handle>*, Unk_239a498*);
extern "C" void* memset(void*, int, unsigned long);
extern u32 Unk_2771620;

// 0x7101031690
void Unk_1031690(void* a0, void* a1, u64 a2) {
    Unk_1031690_Self* self = static_cast<Unk_1031690_Self*>(a0);
    Unk_1031690_Arg1* p1_ = static_cast<Unk_1031690_Arg1*>(a1);
    if (Unk_27fc0a8->field_f0 == a2) {
        return;
    }
    Unk_1031690_Arg1_18* p0 = p1_->field_18;
    void* p1;
    if (!(p0->field_0 & 1)) {
        p1 = p0->field_1;
    } else {
        void* p2 = p0->field_10;
        p1 = p2;
    }
    Unk_1031690_S0 l0;
    memcpy(&l0, static_cast<const void*>(p1), 0x158);
    Unk_1031690_Self_40* p3 = self->field_40;
    Unk_1031690_Self_40_60_0** p4 = p3->field_60;
    Unk_1031690_Self_40_60_0** p5 = p3->field_68;
    if (p4 != p5) {
        Unk_1031690_Self_40_60_0** p6 = p4;
        do {
            Unk_1031690_Self_40_60_0** p7 = p6 + 1;
            (*p6)->vf1(0, &l0);
            p6 = p7;
        } while (p5 != p6);
    }
}

// 0x7101031790
void Unk_1031790(void* a0, void* a1, u64 a2) {
    Unk_1031790_Self* self = static_cast<Unk_1031790_Self*>(a0);
    Unk_1031790_Arg1* p1_ = static_cast<Unk_1031790_Arg1*>(a1);
    if (Unk_27fc0a8->field_f0 == a2) {
        return;
    }
    switch (p1_->field_14) {
        default:
            return;
        case 1: {
            Unk_1031790_Self_40* p0 = self->field_40;
            Unk_1031790_Self_40_60_0** p1 = p0->field_60;
            Unk_1031790_Self_40_60_0** p2 = p0->field_68;
            if (p1 == p2) {
                return;
            }
            Unk_1031790_Self_40_60_0** p3 = p1;
            do {
                Unk_1031790_Self_40_60_0** p4 = p3 + 1;
                (*p3)->vf1(1, 0);
                p3 = p4;
            } while (p2 != p3);
            return;
        }
        case 2: {
            Unk_1031790_Self_40* p5 = self->field_40;
            Unk_1031790_Self_40_60_0** p6 = p5->field_60;
            Unk_1031790_Self_40_60_0** p7 = p5->field_68;
            if (p6 == p7) {
                return;
            }
            Unk_1031790_Self_40_60_0** p8 = p6;
            do {
                Unk_1031790_Self_40_60_0** p9 = p8 + 1;
                (*p8)->vf1(2, 0);
                p8 = p9;
            } while (p7 != p8);
            return;
        }
        case 3: {
            Unk_1031790_Self_40* p10 = self->field_40;
            Unk_1031790_Self_40_60_0** p11 = p10->field_60;
            Unk_1031790_Self_40_60_0** p12 = p10->field_68;
            if (p11 == p12) {
                return;
            }
            Unk_1031790_Self_40_60_0** p13 = p11;
            do {
                Unk_1031790_Self_40_60_0** p14 = p13 + 1;
                (*p13)->vf1(3, 0);
                p13 = p14;
            } while (p12 != p13);
            return;
        }
        case 4: {
            Unk_1031790_Self_40* p15 = self->field_40;
            Unk_1031790_Self_40_60_0** p16 = p15->field_60;
            Unk_1031790_Self_40_60_0** p17 = p15->field_68;
            if (p16 == p17) {
                return;
            }
            Unk_1031790_Self_40_60_0** p18 = p16;
            do {
                Unk_1031790_Self_40_60_0** p19 = p18 + 1;
                (*p18)->vf1(4, 0);
                p18 = p19;
            } while (p17 != p18);
            return;
        }
        case 5: {
            Unk_1031790_Self_40* p20 = self->field_40;
            Unk_1031790_Self_40_60_0** p21 = p20->field_60;
            Unk_1031790_Self_40_60_0** p22 = p20->field_68;
            if (p21 == p22) {
                return;
            }
            Unk_1031790_Self_40_60_0** p23 = p21;
            do {
                Unk_1031790_Self_40_60_0** p24 = p23 + 1;
                (*p23)->vf1(static_cast<u32>(5), 0);
                p23 = p24;
            } while (p22 != p23);
            return;
        }
        case 6: {
            Unk_1031790_Self_40* p25 = self->field_40;
            Unk_1031790_Self_40_60_0** p26 = p25->field_60;
            Unk_1031790_Self_40_60_0** p27 = p25->field_68;
            if (p26 == p27) {
                return;
            }
            Unk_1031790_Self_40_60_0** p28 = p26;
            do {
                Unk_1031790_Self_40_60_0** p29 = p28 + 1;
                (*p28)->vf1(6, 0);
                p28 = p29;
            } while (p27 != p28);
            return;
        }
    }
}

// 0x7101033420
Unk_1033420_Result1* Unk_New::Unk_1033420(void* a0, void* a1, void* a2, void* a3, void* a4) {
    Unk_1033420_Arg1* p1_ = static_cast<Unk_1033420_Arg1*>(a0);
    u16* p2_ = static_cast<u16*>(a1);
    u64* p3_ = static_cast<u64*>(a2);
    u8* p4_ = static_cast<u8*>(a3);
    u64* p5_ = static_cast<u64*>(a4);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_1033420_Result1* r1 = p1_->vf2(0x1e0, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    u16 v1 = *p2_;
    u64 v2 = *p3_;
    u8 v3 = *p4_;
    u64 v4 = *p5_;
    new (r1) Unk_236d378;
    r1->field_38 = 0;
    r1->field_40 = 0;
    r1->field_30 = 0;
    r1->field_20 = 0;
    r1->field_28 = 0;
    r1->field_10 = nullptr;
    r1->field_18 = 0;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    Unk_1033420_Arg1* p1;
    if (r2 != nullptr) {
        u64 v5 = r2->field_80;
        if (v5 != 0) {
            Unk_1033420_Arg1* p0 =
                reinterpret_cast<Unk_1033420_Arg1**>(reinterpret_cast<u8*>(r2) - 0x8)[v5];
            p1 = p0;
        } else {
            p1 = nullptr;
        }
    } else {
        p1 = nullptr;
    }
    r1->field_8 = p1;
    new (r1) Unk_239a418;
    r1->field_58 = 0;
    Unk_102a330(reinterpret_cast<Unk_239a418_Ref<Unk_239a418_Handle>*>(&r1->field_58),
                reinterpret_cast<Unk_239a498*>(r1->field_50));
    r1->field_60 = 0;
    r1->field_62 = v1;
    r1->field_68 = v2;
    r1->field_70 = v3;
    r1->field_78 = 0;
    r1->field_80 = v4;
    new (r1) Unk_2409980;
    memset(r1->field_88, 0, 0x158);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x1e0;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}
