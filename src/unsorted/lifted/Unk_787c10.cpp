// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_Tag {};
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23a0e68;
struct Unk_787c10_Self {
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
    u8 _0[0x8];
    Unk_787c10_Self* field_8;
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
struct Unk_787c10_Result1_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_787c10_Arg4 {
    u8 _0[0x8];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_787c10_Arg4, field_8, 0x8);
struct Unk_76a5c0_Result {
    u8 _0[0x278];
    u8 field_278;
};
PKMN_OFFSET_ASSERT(Unk_76a5c0_Result, field_278, 0x278);
struct Unk_787c10_Arg2 {
    u8 _0[0x50];
    u32 field_50;
    u8 field_54[0x10];
    u32 field_64;
};
PKMN_OFFSET_ASSERT(Unk_787c10_Arg2, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_787c10_Arg2, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_787c10_Arg2, field_64, 0x64);
bool Unk_7692e0(void*);
void Unk_767690(void*, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_76bb10(void*, u64, u32);
Unk_76a5c0_Result* Unk_76a5c0_get();
void Unk_767570(void*, void*);
void Unk_7664a0(void*, u8, u32);
void Unk_765ef0(void*, u8, u32);
void Unk_7634d0(u64, u32, u32);
void Unk_7679c0(void*);
void Unk_769330(void*, bool);
extern u32 Unk_2771620;

// 0x7100787c10
void Unk_787c10(void* a0, void* a1, void* a2, Unk_Tag, void* a4) {
    Unk_787c10_Self* self = static_cast<Unk_787c10_Self*>(a0);
    Unk_787c10_Arg2* p2_ = static_cast<Unk_787c10_Arg2*>(a2);
    Unk_787c10_Arg4* p4_ = static_cast<Unk_787c10_Arg4*>(a4);
    bool r0 = Unk_7692e0(a1);
    Unk_767690(a1, p4_->field_8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(self);
    ++r1->field_80;
    Unk_23a0e68* r2 = self->vf2(0x80, 8);
    if (r2 == nullptr) {
        self->vf23();
    }
    new (r2) Unk_23a0e68(0xd);
    r2->field_8 = self;
    r2->field_10 = r2;
    r2->field_18 = 0x80;
    r2->field_20 = 8;
    --r1->field_80;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_787c10_Result1_48*>(&r2->field_48)->vf2();
    }
    Unk_76bb10(r2, 0x37b, Unk_76a5c0_get()->field_278);
    Unk_767570(a1, r2);
    if (p2_->field_50 != 0) {
        u64 v1 = 0;
        do {
            u64 v2 = v1 << 2;
            Unk_7664a0(a1, static_cast<u8>(static_cast<u32>(v1)),
                       *reinterpret_cast<u32*>(p2_->field_54 + v2));
            Unk_765ef0(a1, static_cast<u8>(static_cast<u32>(v1)),
                       *reinterpret_cast<u32*>(p2_->field_54 + v2));
            v1 = v1 + 1;
        } while (v1 < static_cast<u64>(p2_->field_50));
    }
    Unk_7634d0(reinterpret_cast<u64>(a1), 8, p2_->field_64);
    Unk_7679c0(a1);
    Unk_769330(a1, r0);
    if (r2 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_787c10_Result1_48*>(&r2->field_48)->vf3();
}
