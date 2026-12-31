// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_66efd0;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_13f44d0_Self_84;
struct Unk_13f44d0_Local48 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u8 _c[0x4];
    Unk_13f44d0_Self_84* field_10;
};
PKMN_OFFSET_ASSERT(Unk_13f44d0_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13f44d0_Local48, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_13f44d0_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13f44d0_Local48, field_10, 0x10);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_24380e0;
struct Unk_24ba560_Data_0_68 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_24380e0* vf2(u64, u64);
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
struct Unk_24380e0 {
    Unk_24380e0(u64, void*);
    u64 _0[0x1];
    Unk_24ba560_Data_0_68* field_8;
    Unk_24380e0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24380e0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24380e0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24380e0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24380e0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_24380e0, field_48, 0x48);
struct Unk_13f44d0_Self_84_380_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13f44d0_Self_84 {
    u64 _0[0xc];
    u8 field_60[0x320];
    Unk_24380e0* field_380;
};
PKMN_OFFSET_ASSERT(Unk_13f44d0_Self_84, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_13f44d0_Self_84, field_380, 0x380);
struct Unk_13f44d0_Self;
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    Unk_24ba560_Data_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_13f44d0_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_13f44d0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13f44d0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13f44d0_Arg1, field_18, 0x18);
struct Unk_2438250;
struct Unk_13f6eb0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2438250* vf2(u64, u64);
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
struct Unk_13f6eb0_Arg4_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2438250 {
    Unk_2438250(u64, u32, void*);
    u64 _0[0x1];
    Unk_13f6eb0_Arg1* field_8;
    Unk_2438250* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_2438250, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2438250, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2438250, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2438250, field_20, 0x20);
struct Unk_13f6eb0_Arg4_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13f6eb0_Arg4_0, field_48, 0x48);
struct Unk_13f6fc0_Result1;
struct Unk_13f6fc0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_13f6fc0_Result1* vf2(u64, u64);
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
struct Unk_13f6fc0_Local70;
struct Unk_d0c0_String {
    Unk_13f6fc0_Local70 Unk_5cfaf0() const;
};
struct Unk_13f6fc0_Arg5_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13f6fc0_Local70_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13f6fc0_Local70_18;
struct Unk_13f6fc0_Local70 {
    u64 _0[0x3];
    Unk_13f6fc0_Local70_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13f6fc0_Local70, field_18, 0x18);
struct Unk_13f6fc0_Result1 {
    u64 _0[0x1];
    Unk_13f6fc0_Arg1* field_8;
    Unk_13f6fc0_Result1* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_13f6fc0_Result1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13f6fc0_Result1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13f6fc0_Result1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13f6fc0_Result1, field_20, 0x20);
struct Unk_13f6fc0_Arg5_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13f6fc0_Arg5_0, field_48, 0x48);
struct Unk_13f6fc0_Local70_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13f6fc0_Local70_18, field_48, 0x48);
struct Unk_2437e00;
struct Unk_13f7100_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2437e00* vf2(u64, u64);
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
struct Unk_13f7100_Arg3_8;
struct Unk_13f7100_Local58 {
    u32 field_0;
    u16 field_4;
    u8 _6[0x2];
    Unk_13f7100_Arg3_8* field_8;
    u8 field_10;
    u8 _11[0x7];
};
PKMN_OFFSET_ASSERT(Unk_13f7100_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13f7100_Local58, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_13f7100_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13f7100_Local58, field_10, 0x10);
struct Unk_13f7100_Arg3_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2437e00 {
    Unk_2437e00(u64, void*);
    u64 _0[0x1];
    Unk_13f7100_Arg1* field_8;
    Unk_2437e00* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_2437e00, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2437e00, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2437e00, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2437e00, field_20, 0x20);
struct Unk_13f7100_Arg3 {
    u32 field_0;
    u16 field_4;
    u8 _6[0x2];
    Unk_13f7100_Arg3_8* field_8;
    u8 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13f7100_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13f7100_Arg3, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_13f7100_Arg3, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13f7100_Arg3, field_10, 0x10);
struct Unk_13f7100_Arg3_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13f7100_Arg3_8, field_48, 0x48);
struct Unk_2437eb8;
struct Unk_13f7420_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2437eb8* vf2(u64, u64);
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
struct Unk_13f7420_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2437eb8 {
    Unk_2437eb8(u64, void*);
    u64 _0[0x1];
    Unk_13f7420_Arg1* field_8;
    Unk_2437eb8* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_2437eb8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2437eb8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2437eb8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2437eb8, field_20, 0x20);
struct Unk_13f7420_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13f7420_Arg3_0, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern "C" void amx_RaiseError(Unk_66efd0*, u32);
extern Unk_24ba560_Data_0* Unk_24ba560;
extern u32 Unk_2771620;
void Unk_1404430(void*, u64, void*, void*, void*);

// 0x71013f44d0
bool Unk_13f44d0(void* a0, void* a1) {
    Unk_13f44d0_Self* self = static_cast<Unk_13f44d0_Self*>(a0);
    Unk_13f44d0_Arg1* p1_ = static_cast<Unk_13f44d0_Arg1*>(a1);
    u64 v0 = p1_->field_8;
    u64 v1 = p1_->field_10;
    u64 v2 = p1_->field_18;
    Unk_13f44d0_Self_84* p0 =
        *reinterpret_cast<Unk_13f44d0_Self_84**>(reinterpret_cast<u8*>(self) + 0x84);
    Unk_24ba560_Data_0_68* p1 = Unk_24ba560->field_68;
    Unk_13f44d0_Local48 l0;
    l0.field_0 = static_cast<u32>(v0);
    l0.field_4 = static_cast<u32>(v1);
    l0.field_8 = static_cast<u32>(v2);
    l0.field_10 = p0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v3 = r0->field_80;
    if (v3 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v3] = reinterpret_cast<u64>(p1);
    ++r0->field_80;
    Unk_24380e0* r1 = p1->vf2(0xa0, 8);
    if (r1 == nullptr) {
        p1->vf23();
    }
    new (r1) Unk_24380e0(reinterpret_cast<u64>(p1), &l0);
    r1->field_8 = p1;
    r1->field_10 = r1;
    r1->field_18 = 0xa0;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_13f44d0_Self_84_380_48*>(&r1->field_48)->vf2();
    }
    Unk_24380e0* p2 = p0->field_380;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_13f44d0_Self_84_380_48*>(&p2->field_48)->vf3();
        p0->field_380 = nullptr;
    }
    void* p3 = p0->field_60;
    p0->field_380 = r1;
    amx_RaiseError(static_cast<Unk_66efd0*>(p3), 0xc);
    return true;
}

// 0x71013f6eb0
Unk_2438250* Unk_13f6eb0(void*, void* a1, void* a2, void* a3, void* a4) {
    Unk_13f6eb0_Arg1* p1_ = static_cast<Unk_13f6eb0_Arg1*>(a1);
    u64* p2_ = static_cast<u64*>(a2);
    u32* p3_ = static_cast<u32*>(a3);
    Unk_13f6eb0_Arg4_0** p4_ = static_cast<Unk_13f6eb0_Arg4_0**>(a4);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2438250* r1 = p1_->vf2(0x98, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    u64 v1 = *p2_;
    u32 v2 = *p3_;
    Unk_13f6eb0_Arg4_0* p0 = *p4_;
    Unk_13f6eb0_Arg4_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13f6eb0_Arg4_0_48*>(&p0->field_48)->vf2();
    }
    new (r1) Unk_2438250(v1, v2, &l0);
    Unk_13f6eb0_Arg4_0* p1 = l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_13f6eb0_Arg4_0_48*>(&p1->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x98;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x71013f6fc0
Unk_13f6fc0_Result1* Unk_13f6fc0(void*, void* a1, void* a2, void* a3, void* a4, void* a5) {
    Unk_13f6fc0_Arg1* p1_ = static_cast<Unk_13f6fc0_Arg1*>(a1);
    u64* p2_ = static_cast<u64*>(a2);
    Unk_13f6fc0_Arg5_0** p5_ = static_cast<Unk_13f6fc0_Arg5_0**>(a5);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_13f6fc0_Result1* r1 = p1_->vf2(0xa0, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    u64 v1 = *p2_;
    Unk_13f6fc0_Arg5_0* l1;
    Unk_13f6fc0_Local70 l0 = static_cast<Unk_d0c0_String*>(a4)->Unk_5cfaf0();
    Unk_13f6fc0_Arg5_0* p0 = *p5_;
    l1 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13f6fc0_Arg5_0_48*>(&p0->field_48)->vf2();
    }
    Unk_1404430(r1, v1, a3, &l0, &l1);
    Unk_13f6fc0_Arg5_0* p1 = l1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_13f6fc0_Arg5_0_48*>(&p1->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_13f6fc0_Local70_18* p2 = l0.field_18;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_13f6fc0_Local70_18_48*>(&p2->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xa0;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x71013f7100
Unk_2437e00* Unk_13f7100(void*, void* a1, void* a2, void* a3) {
    Unk_13f7100_Arg1* p1_ = static_cast<Unk_13f7100_Arg1*>(a1);
    u64* p2_ = static_cast<u64*>(a2);
    Unk_13f7100_Arg3* p3_ = static_cast<Unk_13f7100_Arg3*>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2437e00* r1 = p1_->vf2(0x98, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    u32 v1 = p3_->field_0;
    u16 v2 = p3_->field_4;
    u64 v3 = *p2_;
    Unk_13f7100_Local58 l0;
    l0.field_4 = v2;
    l0.field_0 = v1;
    Unk_13f7100_Arg3_8* p0 = p3_->field_8;
    l0.field_8 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13f7100_Arg3_8_48*>(&p0->field_48)->vf2();
    }
    l0.field_10 = p3_->field_10;
    new (r1) Unk_2437e00(v3, &l0);
    Unk_13f7100_Arg3_8* p1 = l0.field_8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_13f7100_Arg3_8_48*>(&p1->field_48)->vf3();
        l0.field_8 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x98;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x71013f7420
Unk_2437eb8* Unk_13f7420(void*, void* a1, void* a2, void* a3) {
    Unk_13f7420_Arg1* p1_ = static_cast<Unk_13f7420_Arg1*>(a1);
    u64* p2_ = static_cast<u64*>(a2);
    Unk_13f7420_Arg3_0** p3_ = static_cast<Unk_13f7420_Arg3_0**>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2437eb8* r1 = p1_->vf2(0x80, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    u64 v1 = *p2_;
    Unk_13f7420_Arg3_0* p0 = *p3_;
    Unk_13f7420_Arg3_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13f7420_Arg3_0_48*>(&p0->field_48)->vf2();
    }
    new (r1) Unk_2437eb8(v1, &l0);
    Unk_13f7420_Arg3_0* p1 = l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_13f7420_Arg3_0_48*>(&p1->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}
