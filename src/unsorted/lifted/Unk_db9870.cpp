// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>
#include "unsorted/Unk_13ca950.h"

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
struct Unk_db9870_Self {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
struct Unk_23dc940 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771c8::Unk_GetType());
        return &type;
    }
};
struct Unk_23e9f78 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dc940::Unk_GetType());
        return &type;
    }
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23efb28;
struct Unk_dbe2f0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23efb28* vf2(u64, u64);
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
struct Unk_23efb28 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_23efb28(void*);
    Unk_dbe2f0_Arg1* field_8;
    Unk_23efb28* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x20];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_23efb28, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23efb28, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23efb28, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23efb28, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23efb28, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23efb28, field_70, 0x70);
struct Unk_dbe2f0_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dbe2f0_Self {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_dbe2f0_Self, field_8, 0x8);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100db9870
Unk_239a418_Type* Unk_db9870(void* a0) {
    Unk_db9870_Self* self = static_cast<Unk_db9870_Self*>(a0);
    Unk_239a418_Type* r0 = self->vf0();
    Unk_239a418_Type* p0 = Unk_23e9f78::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
    for (;;) {
        if (p1 == nullptr) {
            return p1;
        }
        if (p1 == p0) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    return reinterpret_cast<Unk_239a418_Type*>(reinterpret_cast<u8*>(self) - 0x50);
}

// 0x7100dbe2f0
Unk_23efb28* Unk_dbe2f0(void* a0, void* a1, u64 a2, void* a3) {
    Unk_dbe2f0_Self* self = static_cast<Unk_dbe2f0_Self*>(a0);
    Unk_dbe2f0_Arg1* p1_ = static_cast<Unk_dbe2f0_Arg1*>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23efb28* r1 = p1_->vf2(0x2c0, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23efb28(a3);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x2c0;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_dbe2f0_Local48_0_48*>(&r1->field_48)->vf2();
    }
    r1->field_70 = a2;
    r1->vf7();
    void* p0 = self->field_8;
    Unk_23efb28* l0;
    l0 = r1;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_dbe2f0_Local48_0_48*>(&r1->field_48)->vf2();
    }
    Unk_13ca950_Insert(&self->field_8, p0, &l0);
    Unk_23efb28* p1 = l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_dbe2f0_Local48_0_48*>(&p1->field_48)->vf3();
        l0 = nullptr;
    }
    reinterpret_cast<Unk_dbe2f0_Local48_0_48*>(&r1->field_48)->vf3();
    return r1;
}
