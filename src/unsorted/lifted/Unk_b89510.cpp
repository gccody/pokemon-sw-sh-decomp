// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_23c1b18;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23f7d18;
struct Unk_b89510_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f7d18* vf2(u64, u64);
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
struct Unk_23f7d18 {
    Unk_23f7d18(void*, u64);
    u8 _0[0x8];
    Unk_b89510_Arg1* field_8;
    Unk_23f7d18* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f7d18, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f7d18, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f7d18, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f7d18, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f7d18, field_48, 0x48);
struct Unk_b89510_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23cf760 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27d8538 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23cf760::Unk_GetType());
        return &type;
    }
};
struct Unk_23cf3c0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8538::Unk_GetType());
        return &type;
    }
};
struct Unk_23d2138 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23cf3c0::Unk_GetType());
        return &type;
    }
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
extern u32 Unk_2771620;

// 0x7100b89510
Unk_23f7d18* Unk_b89510(void* a0, void* a1, void* a2) {
    Unk_b89510_Arg1* p1_ = static_cast<Unk_b89510_Arg1*>(a1);
    void** p2_ = static_cast<void**>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f7d18* r1 = p1_->vf2(0x160, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23f7d18(*p2_, 0);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x160;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_b89510_Local38_0_48*>(&r1->field_48)->vf2();
    }
    Unk_23f7d18* l0;
    l0 = r1;
    Unk_5d99d0(static_cast<Unk_239a418*>(a0),
               *reinterpret_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&l0));
    Unk_23f7d18* p0 = l0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b89510_Local38_0_48*>(&p0->field_48)->vf3();
        l0 = nullptr;
        return r1;
    }
    return r1;
}

// 0x7100b958b0
Unk_239a418_Type* Unk_b958b0(void* a0) {
    Unk_239a418_Type* p0 = Unk_23d2138::Unk_GetType();
    if (a0 != nullptr) {
        Unk_239a418_Type* p1 = static_cast<Unk_239a418_Type*>(a0);
        for (;;) {
            if (p1 == p0) {
                break;
            }
            Unk_239a418_Type* p2 = p1->field_0;
            if (p2 == nullptr) {
                return p2;
            }
            p1 = p2;
        }
        return reinterpret_cast<Unk_239a418_Type*>(0x1);
    }
    return static_cast<Unk_239a418_Type*>(a0);
}
