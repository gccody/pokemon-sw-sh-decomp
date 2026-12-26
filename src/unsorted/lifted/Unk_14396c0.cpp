// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_611220;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23a0e68;
struct Unk_14396c0_Local50_0_8 {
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
    u64 _0[0x1];
    Unk_14396c0_Local50_0_8* field_8;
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
struct Unk_14396c0_Local50_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_14396c0_Local48;
struct Unk_14396c0_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_14396c0_Local48 vf2();
};
struct Unk_14396c0_Local48_0_60 {
    virtual void* vf0();
};
struct Unk_14396c0_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14396c0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_23f6118 {
    void Unk_eb7570(u32, u32, const Unk_239a418_Ref<Unk_239a418>&);
};
struct Unk_14396c0_Self {
    u64 _0[0x59];
    Unk_14396c0_Self_2c8* field_2c8;
    u8 _2d0[0x440];
    Unk_23f6118* field_710;
};
PKMN_OFFSET_ASSERT(Unk_14396c0_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_14396c0_Self, field_710, 0x710);
struct Unk_14396c0_Local48_0;
struct Unk_14396c0_Local48 {
    Unk_14396c0_Local48() {}
    Unk_14396c0_Local48(const Unk_14396c0_Local48&);
    Unk_14396c0_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_14396c0_Local48, field_0, 0x0);
struct Unk_14396c0_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_14396c0_Local48_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_14396c0_Local48_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14396c0_Local48_0, field_60, 0x60);
struct Unk_14396c0_S1;
struct Unk_14396c0_S0 {
    u64 _0[0x18];
    Unk_14396c0_S1* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_14396c0_S0, field_c0, 0xc0);
struct Unk_14396c0_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14396c0_S1, field_48, 0x48);
struct Unk_243b980 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27f09f8_Data {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_27f09f8_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27f09f8_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27f09f8_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27f09f8_Data, field_18, 0x18);
void Unk_eb75e0(u64);
Unk_14396c0_Local50_0_8* Unk_e7c160(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
extern u32 Unk_2771620;
extern u8 Unk_1f35380 __attribute__((visibility("hidden")));
extern u8 Unk_1f35388 __attribute__((visibility("hidden")));
extern "C" int __cxa_atexit(void (*)(void*), void*, void*);
void Unk_611220_call(Unk_611220*);
extern Unk_27f09f8_Data Unk_27f09f8;
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

// 0x71014396c0
u64 Unk_14396c0(void* a0, u32 a1) {
    Unk_14396c0_Self* self = static_cast<Unk_14396c0_Self*>(a0);
    Unk_eb75e0(reinterpret_cast<u64>(self->field_710));
    Unk_14396c0_Local50_0_8* r0 = Unk_e7c160(self);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(r0);
    ++r1->field_80;
    Unk_23a0e68* r2 = r0->vf2(0x80, 8);
    if (r2 == nullptr) {
        r0->vf23();
    }
    new (r2) Unk_23a0e68(0x20);
    r2->field_8 = r0;
    r2->field_10 = r2;
    r2->field_18 = 0x80;
    r2->field_20 = 8;
    --r1->field_80;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_14396c0_Local50_0_48*>(&r2->field_48)->vf2();
    }
    Unk_14396c0_Local48 l0 = self->field_2c8->vf2();
    Unk_14396c0_Local48_0* p0 = l0.field_0;
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_14396c0_Local48_0_60* p1 = p0->field_60;
    Unk_14396c0_S0* p2;
    if (p1 != nullptr) {
        void* r3 = p1->vf0();
        Unk_239a418_Type* r4 = Unk_243b980::Unk_GetType();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r3), r4)) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<Unk_14396c0_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    reinterpret_cast<Unk_14396c0_Local48_0_48*>(&p0->field_48)->vf3();
    if (p2 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_14396c0_S1* p3 = p2->field_c0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_14396c0_S2*>(&p3->field_48)->vf2();
    }
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p3), reinterpret_cast<u64*>(&Unk_1f35380),
               reinterpret_cast<Unk_239a418*>(r2));
    Unk_23f6118* p4 = self->field_710;
    Unk_23a0e68* l1;
    l1 = r2;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_14396c0_Local50_0_48*>(&r2->field_48)->vf2();
    }
    p4->Unk_eb7570(0, 1, *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l1));
    Unk_23a0e68* p5 = l1;
    u64 v1;
    if (p5 != nullptr) {
        u64 r5 = reinterpret_cast<Unk_14396c0_Local50_0_48*>(&p5->field_48)->vf3();
        l1 = nullptr;
        v1 = r5;
    } else {
        v1 = 0;
    }
    u64 v2;
    if (!(a1 & 1)) {
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p3), reinterpret_cast<u64*>(&Unk_1f35388),
                   reinterpret_cast<Unk_239a418*>(r2));
        Unk_23f6118* p6 = self->field_710;
        Unk_23a0e68* l2;
        l2 = r2;
        if (r2 != nullptr) {
            reinterpret_cast<Unk_14396c0_Local50_0_48*>(&r2->field_48)->vf2();
        }
        p6->Unk_eb7570(1, 0, *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l2));
        Unk_23a0e68* p7 = l2;
        if (p7 != nullptr) {
            u64 r6 = reinterpret_cast<Unk_14396c0_Local50_0_48*>(&p7->field_48)->vf3();
            l2 = nullptr;
            v2 = r6;
        } else {
            v2 = 0;
        }
    } else {
        v2 = v1;
    }
    u64 v3;
    if (p3 != nullptr) {
        u64 r7 = reinterpret_cast<Unk_14396c0_S2*>(&p3->field_48)->vf3();
        v3 = r7;
    } else {
        v3 = v2;
    }
    if (r2 == nullptr) {
        return v3;
    }
    return reinterpret_cast<Unk_14396c0_Local50_0_48*>(&r2->field_48)->vf3();
}

// 0x710143a760
void Unk_143a760() {
    Unk_27f09f8.field_0 = 0x6da297f6d23bc5f8;
    Unk_27f09f8.field_8 = "common/tips.dat";
    Unk_27f09f8.field_10 = 0xf;
    Unk_27f09f8.field_18 = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_611220_call), &Unk_27f09f8, &__dso_handle);
}
