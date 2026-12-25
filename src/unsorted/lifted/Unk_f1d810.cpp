// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

#include "unsorted/Unk_1106320.h"
#include "unsorted/Unk_add740_Callable.h"

struct Unk_239a418_Allocator;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_f1d9b0_Local80_0;
struct Unk_f1d9b0_Local80_20;
struct Unk_f1d9b0_Local80 {
    Unk_f1d9b0_Local80_0* field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_f1d9b0_Local80_20* field_20;
    u32 field_28;
    u8 _2c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Local80, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Local80, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Local80, field_28, 0x28);
struct Unk_f1d9b0_Arg1_18;
struct Unk_f1d9b0_Locala0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_f1d9b0_Arg1_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Locala0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Locala0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Locala0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Locala0, field_18, 0x18);
struct Unk_f1d9b0_Arg1_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f1d9b0_Local120 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Local120, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Local120, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Local120, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Local120, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Local120, field_20, 0x20);
struct Unk_f1d9b0_Local80_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f1d9b0_Local80_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_f1d9b0_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_f1d9b0_Arg1_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Arg1, field_18, 0x18);
struct Unk_f1d9b0_Arg3 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Arg3, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Arg3, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Arg3, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Arg3, field_20, 0x20);
struct Unk_f1d9b0_Arg1_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Arg1_18, field_48, 0x48);
struct Unk_f1d9b0_Local80_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Local80_0, field_48, 0x48);
struct Unk_f1d9b0_Local80_20 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Local80_20, field_48, 0x48);
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23a7aa8;
struct Unk_f1e980_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a7aa8* vf2(u64, u64);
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
struct Unk_23a7aa8 {
    Unk_23a7aa8(Unk_239a418_Allocator*);
    u8 _0[0x8];
    Unk_f1e980_Arg1* field_8;
    Unk_23a7aa8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_48, 0x48);
struct Unk_f1e980_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_23a7aa8* vf3();
};
struct Unk_f1e980_Self {
    u8 _0[0x10];
    Unk_23a7aa8* field_10;
};
PKMN_OFFSET_ASSERT(Unk_f1e980_Self, field_10, 0x10);
struct Unk_f1ee10_Self_a0;
struct Unk_f1ee10_Self_320;
struct Unk_f1ee10_Self_328;
struct Unk_f1ee10_Self_348;
struct Unk_f1ee10_Self_350;
struct Unk_f1ee10_Self_360;
struct Unk_f1ee10_Self_4d8;
struct Unk_f1ee10_Self_4e0;
struct Unk_f1ee10_Self_4e8;
struct Unk_f1ee10_Self_4e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f1ee10_Self_4e8, field_48, 0x48);
struct Unk_f1ee10_Self_4e0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f1ee10_Self_4e0, field_48, 0x48);
struct Unk_f1ee10_Self_4d8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f1ee10_Self_4d8, field_48, 0x48);
struct Unk_f1ee10_Self_360 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f1ee10_Self_360, field_48, 0x48);
struct Unk_f1ee10_Self_350 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f1ee10_Self_350, field_48, 0x48);
struct Unk_f1ee10_Self_348 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f1ee10_Self_348, field_48, 0x48);
struct Unk_f1ee10_Self_328 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f1ee10_Self_328, field_48, 0x48);
struct Unk_f1ee10_Self_320 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f1ee10_Self_320, field_48, 0x48);
struct Unk_f1ee10_Self_a0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f1ee10_Self_a0, field_48, 0x48);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_220_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f1f030_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f1f030_Self_10;
struct Unk_f1f030_Return {
    Unk_f1f030_Return() {}
    Unk_f1f030_Return(const Unk_f1f030_Return&);
    Unk_f1f030_Self_10* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f1f030_Return, field_0, 0x0);
struct Unk_f1f030_Self {
    u8 _0[0x10];
    Unk_f1f030_Self_10* field_10;
    u32 field_18;
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_f1f030_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f1f030_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f1f030_Self, field_1c, 0x1c);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u8 _0[0x90];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_220;
struct Unk_24ba4e0_Data_0 {
    u8 _0[0x220];
    Unk_24ba4e0_Data_0_220* field_220;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_220, 0x220);
struct Unk_24ba5a8_Data_0_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_220 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_220, field_48, 0x48);
struct Unk_f1f030_Self_10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f1f030_Self_10, field_48, 0x48);
void Unk_14ba4c0(void*);
void Unk_f1d840(void*, void*, void*);
class Unk_add740_Callable;
void Unk_14ba820(void*, void*, u32, u32, u32, const Unk_add740_Callable&);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
bool Unk_134f2e0(u64, u32, u32, void*, bool);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100f1d810
void Unk_f1d810(void* a0) {
    Unk_14ba4c0(a0);
    operator delete(a0);
}

// 0x7100f1d9b0
Unk_f1d9b0_Local80_20* Unk_f1d9b0(void* a0, Unk_11069b0_String a1, u32 a2, Unk_add740_Callable a3) {
    Unk_f1d9b0_Arg1* p1_ = reinterpret_cast<Unk_f1d9b0_Arg1*>(&a1);
    Unk_f1d9b0_Arg3* p3_ = reinterpret_cast<Unk_f1d9b0_Arg3*>(&a3);
    Unk_f1d9b0_Local80 l0;
    l0.field_0 = nullptr;
    l0.field_8 = 0xcbf29ce484222645;
    l0.field_28 = 0;
    l0.field_10 = reinterpret_cast<u64>("");
    l0.field_18 = 0;
    l0.field_20 = nullptr;
    u32 l1;
    l1 = 0;
    Unk_f1d9b0_Locala0 l2;
    l2.field_0 = p1_->field_0;
    l2.field_8 = p1_->field_8;
    u64 v0 = p1_->field_10;
    Unk_f1d9b0_Arg1_18* p0 = p1_->field_18;
    l2.field_10 = v0;
    l2.field_18 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f1d9b0_Arg1_18_48*>(&p0->field_48)->vf2();
        Unk_f1d840(&l0, &l1, &l2);
        reinterpret_cast<Unk_f1d9b0_Arg1_18_48*>(&p0->field_48)->vf3();
        l2.field_18 = nullptr;
    } else {
        Unk_f1d840(&l0, &l1, &l2);
    }
    Unk_f1d9b0_Local120 l3;
    l3.field_10 = 0;
    l3.field_18 = 0;
    u32 v1 = l1;
    l3.field_0 = 0;
    l3.field_8 = 0;
    u64 v2 = p3_->field_10;
    if (v2 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v2)(p3_->field_20, l3.field_20);
        u64 v3 = p3_->field_0;
        u64 v4 = p3_->field_8;
        u64 v5 = p3_->field_10;
        u64 v6 = p3_->field_18;
        l3.field_10 = v5;
        l3.field_18 = v6;
        l3.field_0 = v3;
        l3.field_8 = v4;
    }
    Unk_14ba820(a0, &l0, v1, 1, a2, reinterpret_cast<Unk_add740_Callable&>(l3));
    u64 v7 = l3.field_8;
    if (v7 != 0) {
        l3.field_10 = 0;
        l3.field_18 = 0;
        l3.field_0 = 0;
        l3.field_8 = 0;
        reinterpret_cast<void (*)(void*)>(v7)(l3.field_20);
    }
    if (l0.field_18 != 0) {
        Unk_f1d9b0_Local80_0* p1 = l0.field_0;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_f1d9b0_Local80_0_48*>(&p1->field_48)->vf3();
            l0.field_0 = nullptr;
        }
    }
    Unk_f1d9b0_Local80_20* p2 = l0.field_20;
    l0.field_0 = nullptr;
    l0.field_8 = 0xcbf29ce484222645;
    l0.field_10 = reinterpret_cast<u64>("");
    l0.field_18 = 0;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_f1d9b0_Local80_20_48*>(&p2->field_48)->vf3();
        l0.field_20 = nullptr;
        return reinterpret_cast<Unk_f1d9b0_Local80_20*>(r0);
    }
    return p2;
}

// 0x7100f1e980
Unk_23a7aa8* Unk_f1e980(void* a0, void* a1) {
    Unk_f1e980_Self* self = static_cast<Unk_f1e980_Self*>(a0);
    Unk_f1e980_Arg1* p1_ = static_cast<Unk_f1e980_Arg1*>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23a7aa8* r1 = p1_->vf2(0xb8, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23a7aa8(reinterpret_cast<Unk_239a418_Allocator*>(p1_));
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xb8;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_f1e980_Self_10_48*>(&r1->field_48)->vf2();
    }
    Unk_23a7aa8* p0 = self->field_10;
    Unk_23a7aa8* p1;
    if (p0 != nullptr) {
        Unk_23a7aa8* r2 = reinterpret_cast<Unk_f1e980_Self_10_48*>(&p0->field_48)->vf3();
        self->field_10 = nullptr;
        p1 = r2;
    } else {
        p1 = p0;
    }
    self->field_10 = r1;
    return p1;
}

// 0x7100f1f030
Unk_f1f030_Return Unk_f1f030(void* a0) {
    Unk_f1f030_Self* self = static_cast<Unk_f1f030_Self*>(a0);
    Unk_f1f030_Return result;
    if (self->field_18 != static_cast<u32>(-1) && self->field_1c != static_cast<u32>(-1)) {
        Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
        }
        Unk_24ba4e0_Data_0_220* p1 = Unk_24ba4e0->field_220;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p1->field_48)->vf2();
        }
        u32 v0 = self->field_18;
        u32 v1 = self->field_1c;
        Unk_f1f030_Self_10* p2 = self->field_10;
        Unk_f1f030_Self_10* l0;
        l0 = p2;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_f1f030_Self_10_48*>(&p2->field_48)->vf2();
        }
        bool r0 = Unk_134f2e0(reinterpret_cast<u64>(p1), v1, v0, &l0, 0);
        Unk_f1f030_Self_10* p3 = l0;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_f1f030_Self_10_48*>(&p3->field_48)->vf3();
            l0 = nullptr;
        }
        if (p1 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p1->field_48)->vf3();
        }
        if (p0 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
        }
        if (r0) {
            Unk_f1f030_Self_10* p4 = self->field_10;
            result.field_0 = p4;
            if (p4 == nullptr) {
                return result;
            }
            reinterpret_cast<Unk_f1f030_Self_10_48*>(&p4->field_48)->vf2();
            return result;
        }
    }
    result.field_0 = nullptr;
    return result;
}
