// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_104c3f0_Local68 {
    u64 field_0;
    u8 _8[0x30];
    u64 field_38;
    u8 _40[0x8];
};
PKMN_OFFSET_ASSERT(Unk_104c3f0_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_104c3f0_Local68, field_38, 0x38);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23f41d0;
struct Unk_104cc90_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f41d0* vf2(u64, u64);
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
struct Unk_23f41d0 {
    Unk_23f41d0(Unk_239a418_Allocator*);
    u64 _0[0x1];
    Unk_104cc90_Arg1* field_8;
    Unk_23f41d0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x528];
    u8 field_550[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_550, 0x550);
struct Unk_240b2a8 {
    Unk_240b2a8();
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23dbfd0_0 {
    virtual ~Unk_23dbfd0_0();
    virtual void vf2();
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
    virtual void vf24();
    virtual void vf25();
    u8 _8[0x40];
};
struct Unk_23dbfd0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23dbfd0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23dbfd0 : Unk_23dbfd0_0, Unk_23dbfd0_48, Unk_23dbfd0_50 {
    ~Unk_23dbfd0();
    Unk_23dbfd0() {}
};
void Unk_104d700(void*);
void Unk_104da30(u64, void*, bool);
extern u64 Unk_24ba598;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern "C" void* memset(void*, int, unsigned long);
extern u32 Unk_2771620;
inline void Unk_104cc90_Make(Unk_23f41d0* r1) {
    memset(r1, 0, 0x700);
    new (r1) Unk_23f41d0(nullptr);
    new (r1) Unk_23dbfd0;
    new (reinterpret_cast<Unk_240b2a8*>(r1->field_550)) Unk_240b2a8();
}

// 0x710104c3f0
void Unk_104c3f0(void*, u32 a1, bool a2) {
    Unk_104c3f0_Local68 l0;
    Unk_104d700(&l0);
    if (a2 & 1) {
        switch (a1) {
            case 0x62:
                l0.field_38 = 0x46f19ce2daa8249f;
                l0.field_0 = 0x400000000;
                Unk_104da30(Unk_24ba598, &l0, false);
                return;
            case 0x5b:
                l0.field_38 = 0xa707be2b86bc74c;
                l0.field_0 = 0x400000000;
                Unk_104da30(Unk_24ba598, &l0, false);
                return;
            case 0x5c:
                l0.field_38 = 0x144cb2e2be591f01;
                l0.field_0 = 0x400000000;
                Unk_104da30(Unk_24ba598, &l0, false);
                return;
            case 0x1f4:
                l0.field_38 = 0xbef2de80330558ab;
                l0.field_0 = 0x400000000;
                Unk_104da30(Unk_24ba598, &l0, false);
                return;
            case 0x1f:
                l0.field_38 = 0x5eb9fc36b2ef0c62;
                l0.field_0 = 0x400000000;
                Unk_104da30(Unk_24ba598, &l0, false);
                return;
            default:
                l0.field_38 = 0x4f19d3e2df2234d4;
                l0.field_0 = 0x400000000;
                Unk_104da30(Unk_24ba598, &l0, false);
                return;
        }
    }
    switch (a1) {
        case 0x62:
            l0.field_38 = 0x8e2da18dc6361448;
            l0.field_0 = 0x400000000;
            Unk_104da30(Unk_24ba598, &l0, false);
            return;
        case 0x5b:
            l0.field_38 = 0x8e2d9a8dc6360863;
            l0.field_0 = 0x400000000;
            Unk_104da30(Unk_24ba598, &l0, false);
            return;
        case 0x5c:
            l0.field_38 = 0x8e2d9b8dc6360a16;
            l0.field_0 = 0x400000000;
            Unk_104da30(Unk_24ba598, &l0, false);
            return;
        case 0x1f4:
            l0.field_38 = 0xf60da1420103d29c;
            l0.field_0 = 0x400000000;
            Unk_104da30(Unk_24ba598, &l0, false);
            return;
        case 0x1f:
            l0.field_38 = 0x8e4fb68dc6531e5d;
            l0.field_0 = 0x400000000;
            Unk_104da30(Unk_24ba598, &l0, false);
            return;
        default:
            l0.field_38 = 0x8e2da28dc63615fb;
            l0.field_0 = 0x400000000;
            Unk_104da30(Unk_24ba598, &l0, false);
            return;
    }
}

// 0x710104cc90
template <>
Unk_23dbfd0* Unk_New::Create<Unk_23dbfd0>(Unk_239a418_Allocator* a0) {
    Unk_104cc90_Arg1* p1_ = reinterpret_cast<Unk_104cc90_Arg1*>(a0);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f41d0* r1 = p1_->vf2(0x700, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_104cc90_Make(r1);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x700;
    r1->field_20 = 0x10;
    --r0->field_80;
    return reinterpret_cast<Unk_23dbfd0*>(r1);
}
