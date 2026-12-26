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
struct Unk_24ba4e0_Data_0_240_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_240 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x1c];
    u8 field_6c;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_240, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_240, field_6c, 0x6c);
struct Unk_f30a60_Self_68;
struct Unk_f30a60_Self {
    u64 _0[0xd];
    Unk_f30a60_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u8 _80[0x4];
    u32 field_84;
    u64 field_88;
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_f30a60_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f30a60_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_f30a60_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_f30a60_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f30a60_Self, field_90, 0x90);
struct Unk_f30a60_Result;
struct Unk_f30a60_Self_68_60 {
    virtual Unk_f30a60_Result* vf0();
    u8 _8[0x8];
    u32* field_10;
};
PKMN_OFFSET_ASSERT(Unk_f30a60_Self_68_60, field_10, 0x10);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x48];
    Unk_24ba4e0_Data_0_240* field_240;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_240, 0x240);
struct Unk_f30a60_Self_68 {
    u64 _0[0xc];
    Unk_f30a60_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f30a60_Self_68, field_60, 0x60);
struct Unk_f30a60_Result {
    Unk_f30a60_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f30a60_Result, field_0, 0x0);
struct Unk_23fbb10 {
    static Unk_f30a60_Result* Unk_GetType();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2406410;
struct Unk_f35530_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2406410* vf2(u64, u64);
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
struct Unk_f35530_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2406410 {
    Unk_2406410(bool, void*, u64, void*);
    u64 _0[0x1];
    Unk_f35530_Arg1* field_8;
    Unk_2406410* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_2406410, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2406410, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2406410, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2406410, field_20, 0x20);
struct Unk_f35530_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f35530_Arg3_0, field_48, 0x48);
struct Unk_2406590;
struct Unk_f35650_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2406590* vf2(u64, u64);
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
struct Unk_f35650_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2406590 {
    Unk_2406590(void*, u64, void*);
    u64 _0[0x1];
    Unk_f35650_Arg1* field_8;
    Unk_2406590* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_2406590, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2406590, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2406590, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2406590, field_20, 0x20);
struct Unk_f35650_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f35650_Arg2_0, field_48, 0x48);
struct Unk_f35ca0_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_f35ca0_Self_8, field_54, 0x54);
struct Unk_f35ca0_Self_0 {
    u32 _0[0x1f];
    u32 field_7c;
};
PKMN_OFFSET_ASSERT(Unk_f35ca0_Self_0, field_7c, 0x7c);
struct Unk_f35ca0_Self {
    Unk_f35ca0_Self_0* field_0;
    Unk_f35ca0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_f35ca0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f35ca0_Self, field_8, 0x8);
void Unk_e80580(u64, bool, bool);
void Unk_f33060(void*, u64, bool, bool, bool);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100f30a60
void Unk_f30a60(void* a0) {
    Unk_f30a60_Self* self = static_cast<Unk_f30a60_Self*>(a0);
    Unk_24ba4e0_Data_0_240* p0 = Unk_24ba4e0->field_240;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_240_48*>(&p0->field_48)->vf2();
    }
    if (p0->field_6c != 0) {
        self->field_7c = 0x23;
        Unk_e80580(self->field_88, 0, 1);
        Unk_e80580(self->field_90, 0, 1);
        self->field_84 = 5;
        Unk_f30a60_Self_68_60* p1 = self->field_68->field_60;
        Unk_f30a60_Result* r0 = p1->vf0();
        Unk_f30a60_Result* r1 = Unk_23fbb10::Unk_GetType();
        Unk_f30a60_Result* p2 = r0;
        for (;;) {
            if (p2 == r1) {
                break;
            }
            Unk_f30a60_Result* p3 = p2->field_0;
            p2 = p3;
        }
        *p1->field_10 = 2;
    } else {
        p0->field_6c = 1;
        Unk_f33060(self, 0x43bff7fc33f4a292, 0, 1, 1);
        self->field_7c = 0x12;
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_240_48*>(&p0->field_48)->vf3();
}

// 0x7100f35530
Unk_2406410* Unk_f35530(void*, void* a1, void* a2, void* a3, void* a4, void* a5) {
    Unk_f35530_Arg1* p1_ = static_cast<Unk_f35530_Arg1*>(a1);
    u8* p2_ = static_cast<u8*>(a2);
    Unk_f35530_Arg3_0** p3_ = static_cast<Unk_f35530_Arg3_0**>(a3);
    u64* p4_ = static_cast<u64*>(a4);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2406410* r1 = p1_->vf2(0x300, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    u8 v1 = *p2_;
    Unk_f35530_Arg3_0* p0 = *p3_;
    Unk_f35530_Arg3_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f35530_Arg3_0_48*>(&p0->field_48)->vf2();
    }
    new (r1) Unk_2406410(v1 != 0, &l0, *p4_, a5);
    Unk_f35530_Arg3_0* p1 = l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f35530_Arg3_0_48*>(&p1->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x300;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}

// 0x7100f35650
Unk_2406590* Unk_f35650(void*, void* a1, void* a2, void* a3, void* a4) {
    Unk_f35650_Arg1* p1_ = static_cast<Unk_f35650_Arg1*>(a1);
    Unk_f35650_Arg2_0** p2_ = static_cast<Unk_f35650_Arg2_0**>(a2);
    u64* p3_ = static_cast<u64*>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2406590* r1 = p1_->vf2(0x2a0, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_f35650_Arg2_0* p0 = *p2_;
    Unk_f35650_Arg2_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f35650_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    new (r1) Unk_2406590(&l0, *p3_, a4);
    Unk_f35650_Arg2_0* p1 = l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f35650_Arg2_0_48*>(&p1->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x2a0;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}

// 0x7100f35ca0
void Unk_f35ca0(void* a0) {
    Unk_f35ca0_Self* self = static_cast<Unk_f35ca0_Self*>(a0);
    Unk_f35ca0_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_f35ca0_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_f33060(p1, 0xae5e61d114748549, 0, 1, 1);
    p1->field_7c = 0xb;
}
