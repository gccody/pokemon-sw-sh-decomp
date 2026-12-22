// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_762930;
struct Unk_762fd0;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1045110_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1045110_Arg5 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    u8 field_8;
    u8 _9[0x3];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1045110_Arg5, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1045110_Arg5, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1045110_Arg5, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1045110_Arg5, field_c, 0xc);
struct Unk_2432ae0 {
    void Unk_1379700(const Unk_762fd0*, u32);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432ae0, field_48, 0x48);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_76f440;
struct Unk_1045110_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_76f440* vf2(u64, u64);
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
struct Unk_76f440 {
    Unk_76f440(Unk_239a418_Allocator*);
    u64 _0[0x1];
    Unk_1045110_Arg1* field_8;
    Unk_76f440* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_76f440, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_76f440, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_76f440, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_76f440, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_76f440, field_48, 0x48);
struct Unk_1045110_Return {
    Unk_1045110_Return() {}
    Unk_1045110_Return(const Unk_1045110_Return&);
    Unk_76f440* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1045110_Return, field_0, 0x0);
struct Unk_1045110_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1045110_Local70 {
    u32 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1045110_Local70, field_0, 0x0);
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
    u8 _1f0[0x8];
    Unk_2432ae0* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f8, 0x1f8);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
struct Unk_1045110_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1045110_Arg3_0, field_48, 0x48);
void Unk_13038a0(void*, void*);
u32 Unk_13000b0(u64, void*, u32, u32);
void Unk_769380_call(void*);
void Unk_7628f0(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_76f6c0(void*, void*);
bool Unk_767eb0(void*, void*, void*, void*);
void Unk_767f90(void*, u32, u32);
bool Unk_1379a10(u64, u32);
u32 Unk_762930_call(const Unk_762930*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern u32 Unk_2771620;

// 0x7101045110
Unk_1045110_Return Unk_1045110(u64, void* a1, void* a2, void* a3, u32 a4, void* a5) {
    Unk_1045110_Arg1* p1_ = static_cast<Unk_1045110_Arg1*>(a1);
    void** p2_ = static_cast<void**>(a2);
    Unk_1045110_Arg3_0** p3_ = static_cast<Unk_1045110_Arg3_0**>(a3);
    Unk_1045110_Arg5* p5_ = static_cast<Unk_1045110_Arg5*>(a5);
    Unk_1045110_Return result;
    Unk_24ba4e0_Data_0_1e8* p0 = Unk_24ba4e0->field_1e8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p0->field_48)->vf2();
    }
    Unk_2432ae0* p1 = Unk_24ba4e0->field_1f8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p1->field_48)->vf2();
    }
    Unk_13038a0(*p3_, p0);
    Unk_1045110_Arg3_0* p2 = *p3_;
    Unk_1045110_Arg3_0* l0;
    l0 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1045110_Arg3_0_48*>(&p2->field_48)->vf2();
    }
    u32 r0 = Unk_13000b0(reinterpret_cast<u64>(p1_), &l0, a4, 0);
    Unk_1045110_Arg3_0* p3 = l0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_1045110_Arg3_0_48*>(&p3->field_48)->vf3();
        l0 = nullptr;
    }
    if (p5_ != nullptr) {
        p5_->field_4 = r0;
        p5_->field_0 = 1;
    }
    p1->Unk_1379700(reinterpret_cast<const Unk_762fd0*>(*p3_), 0);
    Unk_769380_call(*p3_);
    Unk_7628f0(*p3_);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p1_);
    ++r1->field_80;
    Unk_76f440* r2 = p1_->vf2(0xb8, 8);
    if (r2 == nullptr) {
        p1_->vf23();
    }
    new (r2) Unk_76f440(reinterpret_cast<Unk_239a418_Allocator*>(p1_));
    r2->field_8 = p1_;
    r2->field_10 = r2;
    r2->field_18 = 0xb8;
    r2->field_20 = 8;
    --r1->field_80;
    result.field_0 = r2;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_1045110_Return_0_48*>(&r2->field_48)->vf2();
    }
    Unk_76f6c0(r2, *p3_);
    u32 l2;
    Unk_1045110_Local70 l1;
    *reinterpret_cast<u64*>(&l1) = 0;
    if (Unk_767eb0(r2, *p2_, &l2, &l1)) {
        Unk_767f90(r2, l2, l1.field_0);
        Unk_76f440* l3;
        l3 = r2;
        if (r2 != nullptr) {
            reinterpret_cast<Unk_1045110_Return_0_48*>(&r2->field_48)->vf2();
        }
        u32 r3 = Unk_13000b0(reinterpret_cast<u64>(p1_), &l3, a4, 0);
        Unk_76f440* p4 = l3;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_1045110_Return_0_48*>(&p4->field_48)->vf3();
            l3 = nullptr;
        }
        if (p5_ != nullptr) {
            p5_->field_c = r3;
            p5_->field_8 = 1;
        }
        bool r4 = Unk_1379a10(reinterpret_cast<u64>(p1),
                              Unk_762930_call(reinterpret_cast<const Unk_762930*>(r2)));
        u32 v1 = r4;
        if (p5_ != nullptr && !(v1 != 0)) {
            p5_->field_c = 0;
            p5_->field_8 = 1;
        }
        p1->Unk_1379700(reinterpret_cast<const Unk_762fd0*>(r2), 0);
    }
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p1->field_48)->vf3();
    }
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p0->field_48)->vf3();
    return result;
}
