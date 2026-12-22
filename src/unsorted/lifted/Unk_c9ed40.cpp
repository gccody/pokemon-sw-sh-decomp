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
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_c9ed40_Self {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23dd820 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcdd0::Unk_GetType());
        return &type;
    }
};
struct Unk_23e4758 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dd820::Unk_GetType());
        return &type;
    }
};
struct Unk_23ea898 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23e4758::Unk_GetType());
        return &type;
    }
};
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23a7be8;
struct Unk_ca4090_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a7be8* vf2(u64, u64);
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
struct Unk_23a7be8 {
    Unk_23a7be8(Unk_239a418_Allocator*);
    u8 _0[0x8];
    Unk_ca4090_Arg1* field_8;
    Unk_23a7be8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_48, 0x48);
struct Unk_ca4090_Self_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ca4090_Self_68;
struct Unk_ca4090_Self {
    u8 _0[0x28];
    Unk_23a7be8* field_28;
    u8 _30[0x38];
    Unk_ca4090_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_ca4090_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ca4090_Self, field_68, 0x68);
struct Unk_ca4090_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_ca4090_Self_68* vf3();
};
struct Unk_ca4090_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ca4090_Self_68, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100c9ed40
Unk_239a418_Type* Unk_c9ed40(void* a0) {
    Unk_c9ed40_Self* self = static_cast<Unk_c9ed40_Self*>(a0);
    Unk_239a418_Type* r0 = self->vf0();
    Unk_239a418_Type* p0 = Unk_23ea898::Unk_GetType();
    if (r0 != nullptr) {
        Unk_239a418_Type* p1 = r0;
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
        return reinterpret_cast<Unk_239a418_Type*>(reinterpret_cast<u8*>(self) - 0x50);
    }
    return r0;
}

// 0x7100ca4090
Unk_ca4090_Self_68* Unk_ca4090(void* a0, void* a1, void* a2) {
    Unk_ca4090_Self* self = static_cast<Unk_ca4090_Self*>(a0);
    Unk_ca4090_Arg1* p1_ = static_cast<Unk_ca4090_Arg1*>(a1);
    Unk_ca4090_Self_68** p2_ = static_cast<Unk_ca4090_Self_68**>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23a7be8* r1 = p1_->vf2(0x90, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23a7be8(reinterpret_cast<Unk_239a418_Allocator*>(p1_));
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x90;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_ca4090_Self_28_48*>(&r1->field_48)->vf2();
    }
    Unk_23a7be8* p0 = self->field_28;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ca4090_Self_28_48*>(&p0->field_48)->vf3();
        self->field_28 = nullptr;
    }
    self->field_28 = r1;
    Unk_ca4090_Self_68* p1 = *p2_;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ca4090_Self_68_48*>(&p1->field_48)->vf2();
    }
    Unk_ca4090_Self_68* p2 = self->field_68;
    self->field_68 = p1;
    if (p2 != nullptr) {
        return reinterpret_cast<Unk_ca4090_Self_68_48*>(&p2->field_48)->vf3();
    }
    return p2;
}
