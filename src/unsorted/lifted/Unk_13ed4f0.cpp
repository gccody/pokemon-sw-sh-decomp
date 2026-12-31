// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_13e4b50_Cache;
struct Unk_13f9140;
struct Unk_66efd0;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_13ed4f0_Local60 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
    u16 field_18;
    bool field_1a;
    bool field_1b;
    bool field_1c;
    bool field_1d;
    u8 _1e[0x2];
    u32 field_20;
    u8 _24[0x4];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_13ed4f0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13ed4f0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13ed4f0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13ed4f0_Local60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13ed4f0_Local60, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_13ed4f0_Local60, field_1b, 0x1b);
PKMN_OFFSET_ASSERT(Unk_13ed4f0_Local60, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_13ed4f0_Local60, field_1d, 0x1d);
PKMN_OFFSET_ASSERT(Unk_13ed4f0_Local60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13ed4f0_Local60, field_28, 0x28);
struct Unk_13ed4f0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13ed4f0_Self_84 {
    u64 _0[0x4f];
    u32 field_278;
};
PKMN_OFFSET_ASSERT(Unk_13ed4f0_Self_84, field_278, 0x278);
struct Unk_13ed4f0_Self;
struct Unk_13ed4f0_Arg1 {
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
};
PKMN_OFFSET_ASSERT(Unk_13ed4f0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13ed4f0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13ed4f0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13ed4f0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13ed4f0_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_13ed4f0_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_13ed4f0_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_13ed4f0_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_13ed4f0_Arg1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_13ed4f0_Arg1, field_50, 0x50);
struct Unk_13ed4f0_Local28_0;
struct Unk_13ed4f0_Local28 {
    Unk_13ed4f0_Local28() {}
    Unk_13ed4f0_Local28(const Unk_13ed4f0_Local28&);
    Unk_13ed4f0_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13ed4f0_Local28, field_0, 0x0);
struct Unk_13ed4f0_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13ed4f0_Local28_0, field_48, 0x48);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2437f70;
struct Unk_24ba560_Data_0_68 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2437f70* vf2(u64, u64);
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
struct Unk_2437f70 {
    Unk_2437f70(u64, u64, void*, void*, u32);
    u64 _0[0x1];
    Unk_24ba560_Data_0_68* field_8;
    Unk_2437f70* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2437f70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2437f70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2437f70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2437f70, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2437f70, field_48, 0x48);
struct Unk_13ee0a0_Self_84_380_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13ee0a0_Self_84 {
    u64 _0[0xc];
    u8 field_60[0x320];
    Unk_2437f70* field_380;
};
PKMN_OFFSET_ASSERT(Unk_13ee0a0_Self_84, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_13ee0a0_Self_84, field_380, 0x380);
struct Unk_13ee0a0_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_13ee0a0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13ee0a0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13ee0a0_Arg1, field_18, 0x18);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    Unk_24ba560_Data_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_13ee0a0_Self;
struct Unk_24ba5a8_Data_0_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_b8_1e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13ee480_Self_84 {
    u64 _0[0x6c];
    s32 field_360;
};
PKMN_OFFSET_ASSERT(Unk_13ee480_Self_84, field_360, 0x360);
struct Unk_24ba5a8_Data_0_b8;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x17];
    Unk_24ba5a8_Data_0_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_b8, 0xb8);
struct Unk_24ba5a8_Data_0_b8_1e0;
struct Unk_24ba5a8_Data_0_b8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x190];
    Unk_24ba5a8_Data_0_b8_1e0* field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_1e0, 0x1e0);
struct Unk_13ee480_Self;
struct Unk_24ba5a8_Data_0_b8_1e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8_1e0, field_48, 0x48);
struct Unk_13ef320_Arg1_0 {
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
    virtual void* vf10(u32);
};
bool Unk_13f9140_check(const Unk_13f9140*);
Unk_13ed4f0_Local28 Unk_13f9120(void*);
void Unk_13f9360(void*, void*);
void Unk_13f9150(void*, void*);
extern "C" void amx_RaiseError(Unk_66efd0*, u32);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_24ba560_Data_0* Unk_24ba560;
extern u32 Unk_2771620;
void Unk_13e50b0(Unk_13e4b50_Cache*, u64);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
u32 Unk_784960(void*, u32);
void Unk_1313ef0(void*, u32, void*);

// 0x71013ed4f0
u64 Unk_13ed4f0(void* a0, void* a1) {
    Unk_13ed4f0_Self* self = static_cast<Unk_13ed4f0_Self*>(a0);
    Unk_13ed4f0_Arg1* p1_ = static_cast<Unk_13ed4f0_Arg1*>(a1);
    Unk_13ed4f0_Self_84* p0 =
        *reinterpret_cast<Unk_13ed4f0_Self_84**>(reinterpret_cast<u8*>(self) + 0x84);
    if (Unk_13f9140_check(reinterpret_cast<const Unk_13f9140*>(p0))) {
        Unk_13ed4f0_Local60 l0;
        l0.field_0 = p1_->field_8;
        l0.field_8 = static_cast<u32>(p1_->field_10);
        l0.field_10 = p1_->field_18;
        l0.field_18 = static_cast<u32>(p1_->field_20);
        l0.field_1a = p1_->field_28 != 0;
        l0.field_1b = p1_->field_30 != 0;
        l0.field_1c = p1_->field_38 != 0;
        l0.field_1d = p1_->field_40 != 0;
        l0.field_20 = static_cast<u32>(p1_->field_48);
        l0.field_28 = p1_->field_50;
        Unk_13ed4f0_Local28 l1 = Unk_13f9120(p0);
        Unk_13ed4f0_Local28_0* p1 = l1.field_0;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_13ed4f0_Local28_0_48*>(&p1->field_48)->vf3();
            Unk_13f9360(p0, &l0);
        } else {
            Unk_13f9150(p0, &l0);
        }
    }
    p0->field_278 = 1;
    amx_RaiseError(reinterpret_cast<Unk_66efd0*>(self), 0xc);
    return 0;
}

// 0x71013ee0a0
u64 Unk_13ee0a0(void* a0, void* a1) {
    Unk_13ee0a0_Self* self = static_cast<Unk_13ee0a0_Self*>(a0);
    Unk_13ee0a0_Arg1* p1_ = static_cast<Unk_13ee0a0_Arg1*>(a1);
    Unk_13ee0a0_Self_84* p0 =
        *reinterpret_cast<Unk_13ee0a0_Self_84**>(reinterpret_cast<u8*>(self) + 0x84);
    u32 v0 = p1_->field_18;
    u64 v1 = p1_->field_8;
    u64 v2 = p1_->field_10;
    Unk_24ba560_Data_0_68* p1 = Unk_24ba560->field_68;
    u64 l0;
    l0 = v1;
    u64 l1;
    l1 = v2;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v3 = r0->field_80;
    if (v3 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v3] = reinterpret_cast<u64>(p1);
    ++r0->field_80;
    Unk_2437f70* r1 = p1->vf2(0x88, 8);
    if (r1 == nullptr) {
        p1->vf23();
    }
    new (r1) Unk_2437f70(reinterpret_cast<u64>(p1), reinterpret_cast<u64>(p0), &l0, &l1, v0);
    r1->field_8 = p1;
    r1->field_10 = r1;
    r1->field_18 = 0x88;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_13ee0a0_Self_84_380_48*>(&r1->field_48)->vf2();
    }
    Unk_2437f70* p2 = p0->field_380;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_13ee0a0_Self_84_380_48*>(&p2->field_48)->vf3();
        p0->field_380 = nullptr;
    }
    void* p3 = p0->field_60;
    p0->field_380 = r1;
    amx_RaiseError(static_cast<Unk_66efd0*>(p3), 0xc);
    return 0;
}

// 0x71013ee480
u64 Unk_13ee480(void* a0) {
    Unk_13ee480_Self* self = static_cast<Unk_13ee480_Self*>(a0);
    Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
    Unk_13ee480_Self_84* p1 =
        *reinterpret_cast<Unk_13ee480_Self_84**>(reinterpret_cast<u8*>(self) + 0x84);
    Unk_24ba5a8_Data_0_b8* p2 = p0->field_b8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p2->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_b8_1e0* p3 = p2->field_1e0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_1e0_48*>(&p3->field_48)->vf2();
    }
    s32 v0 = p1->field_360;
    u64 v1;
    if (static_cast<u32>(v0) > 1) {
        v1 = 0xcbf29ce484222645;
    } else {
        u64 v2 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) + 0x350)[v0];
        v1 = v2;
    }
    Unk_13e50b0(reinterpret_cast<Unk_13e4b50_Cache*>(p3), v1);
    s32 v3 = p1->field_360;
    if (v3 >= 0) {
        reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) + 0x350)[v3] = 0xcbf29ce484222645;
        --p1->field_360;
    }
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_1e0_48*>(&p3->field_48)->vf3();
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p2->field_48)->vf3();
    return 0;
}

// 0x71013ef320
void Unk_13ef320(void* a0, void* a1, u32 a2, u32 a3) {
    void** self = static_cast<void**>(a0);
    Unk_13ef320_Arg1_0** p1_ = static_cast<Unk_13ef320_Arg1_0**>(a1);
    Unk_13ef320_Arg1_0* p0 = *p1_;
    u32 r0 = Unk_784960(p0, a3);
    if (r0 == 6) {
        return;
    }
    Unk_13ef320_Arg1_0* p1 = *p1_;
    void* r1 = p1->vf10(r0);
    void* p2 = *self;
    Unk_1313ef0(p2, a2, r1);
}
