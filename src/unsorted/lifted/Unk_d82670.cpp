// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

#include <new>
#include "gflib3/Unk_239a418.h"

struct Unk_13575e0;
struct Unk_239a498;
struct Unk_23f3840;
struct Unk_59a520;
struct Unk_67bdb0;
struct Unk_762930;
struct Unk_7670a0;
struct Unk_767550;
struct Unk_ea3d10;
struct Unk_ea47d0;
struct Unk_ea47e0;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Held {
    u8 _0[0x54];
    s32 count;
    const Unk_239a418_Type* type;
    u8* object;
};

inline bool Unk_IsKind(const Unk_239a418_Type* type, const Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T, auto GetType>
inline T* Unk_LockWith(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    if (count == 0)
        return nullptr;
    do {
        if (!Unk_IsKind(handle->type, GetType()))
            return nullptr;
        if (__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            u8* object = handle->object;
            return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
        }
    } while (count != 0);
    return nullptr;
}
struct Unk_d82670_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d82670_Arg1_0_60 {
    virtual void* vf0();
};
struct Unk_d82670_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_d82670_Arg1_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d82670_Arg1_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d82670_Arg1_0, field_60, 0x60);
struct Unk_d82670_S0 {
    u64 _0[0xa];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_d82670_S0, field_50, 0x50);
struct Unk_23f5ec8 {
    static const Unk_239a418_Type* Unk_GetType();
};
struct Unk_24ba4e0_Data_0_1f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d830e0_Self_70 {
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
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48(void*, f32);
};
struct Unk_d830e0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1f0;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3e];
    Unk_24ba4e0_Data_0_1f0* field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f0, 0x1f0);
struct Unk_ea47e0_Result {
    f32 field_0;
    f32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_ea47e0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ea47e0_Result, field_4, 0x4);
struct Unk_d830e0_Self {
    u64 _0[0xe];
    Unk_d830e0_Self_70* field_70;
    u8 _78[0x28];
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_d830e0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_d830e0_Self, field_a0, 0xa0);
struct Unk_24ba4e0_Data_0_1f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1f0, field_48, 0x48);
struct Unk_d830e0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d830e0_S0, field_48, 0x48);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23a0e68;
struct Unk_d83f50_Self_d0 {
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
    Unk_d83f50_Self_d0* field_8;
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
struct Unk_d83f50_Self_c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d83f50_Self {
    u64 _0[0x11];
    u8 field_88[0x28];
    void* field_b0;
    u8 _b8[0x10];
    Unk_23a0e68* field_c8;
    Unk_d83f50_Self_d0* field_d0;
};
PKMN_OFFSET_ASSERT(Unk_d83f50_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_d83f50_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d83f50_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_d83f50_Self, field_d0, 0xd0);
template <class T0>
bool Unk_61a530(Unk_239a498*);
void* Unk_ea3d10_getField70Ptr(Unk_ea3d10*);
bool Unk_13575e0_check(const Unk_13575e0*);
Unk_ea47e0_Result* Unk_ea47e0_getFieldd0Ptr(Unk_ea47e0*);
Unk_ea47e0_Result* Unk_ea47d0_getFieldc0Ptr(Unk_ea47d0*);
void Unk_59a520_set(Unk_59a520*, bool);
extern void* Unk_24ba608;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern u8 Unk_27d9bd0;
extern f32 Unk_1f24fe8;
extern f32 Unk_1f24fec;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_767550_call(const Unk_767550*, void*);
u32 Unk_762930_call(const Unk_762930*);
u32 Unk_7670a0_call(const Unk_7670a0*);
void Unk_d84080(void*, u32, u32, void*, u64);
u64 Unk_67bdb0_getField58(const Unk_67bdb0*);
extern u32 Unk_2771620;

struct Unk_2399bf0 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

// 0x7100b4a5e0
inline const Unk_239a418_Type* Unk_b4a5e0() {
    static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
    return &type;
}

// 0x7100d82670
bool Unk_d82670(void*, void* a1) {
    Unk_d82670_Arg1_0** p1_ = static_cast<Unk_d82670_Arg1_0**>(a1);
    Unk_d82670_Arg1_0* p0 = *p1_;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d82670_Arg1_0_48*>(&p0->field_48)->vf2();
        Unk_d82670_Arg1_0_60* p1 = p0->field_60;
        void* p3;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            const Unk_239a418_Type* r1 = Unk_23f5ec8::Unk_GetType();
            if (r0 != nullptr) {
                Unk_d82670_S0* p2;
                if (!Unk_IsKind(static_cast<const Unk_239a418_Type*>(r0), r1)) {
                    p2 = nullptr;
                } else {
                    p2 = reinterpret_cast<Unk_d82670_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
                }
                p3 = p2->field_50;
            } else {
                p3 = reinterpret_cast<void*>(0x50);
            }
        } else {
            p3 = reinterpret_cast<void*>(0x50);
        }
        bool r2 = Unk_61a530<Unk_23f3840>(static_cast<Unk_239a498*>(p3));
        reinterpret_cast<Unk_d82670_Arg1_0_48*>(&p0->field_48)->vf3();
        return r2;
    }
    return Unk_61a530<Unk_23f3840>(reinterpret_cast<Unk_239a498*>(0x50));
}

// 0x7100d830e0
void Unk_d830e0(void* a0) {
    Unk_d830e0_Self* self = static_cast<Unk_d830e0_Self*>(a0);
    Unk_d830e0_Self_70* p0 = self->field_70;
    void* r0 = Unk_ea3d10_getField70Ptr(static_cast<Unk_ea3d10*>(Unk_24ba608));
    Unk_24ba4e0_Data_0_1f0* p1 = Unk_24ba4e0->field_1f0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f0_48*>(&p1->field_48)->vf2();
    }
    Unk_ea47e0_Result* p2;
    if (Unk_13575e0_check(reinterpret_cast<const Unk_13575e0*>(p1))) {
        Unk_ea47e0_Result* r1 = Unk_ea47e0_getFieldd0Ptr(static_cast<Unk_ea47e0*>(r0));
        p2 = r1;
    } else {
        Unk_ea47e0_Result* r2 = Unk_ea47d0_getFieldc0Ptr(static_cast<Unk_ea47d0*>(r0));
        p2 = r2;
    }
    if (p2->field_0 == 0.0f && p2->field_4 == 0.0f) {
        p0->vf48(&Unk_27d9bd0, Unk_1f24fe8);
        void* p3 = self->field_a0;
        Unk_d830e0_S0* p5;
        if (p3 != nullptr) {
            Unk_d830e0_S0* p4 = Unk_LockWith<Unk_d830e0_S0, Unk_b4a5e0>(p3);
            p5 = p4;
        } else {
            p5 = nullptr;
        }
        Unk_59a520_set(reinterpret_cast<Unk_59a520*>(p5), false);
        Unk_d830e0_S1* p6 = reinterpret_cast<Unk_d830e0_S1*>(&p5->field_48);
        if (p5 != nullptr) {
            p6->vf3();
        }
    } else {
        p0->vf48(&Unk_27d9bd0, Unk_1f24fec);
    }
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_1f0_48*>(&p1->field_48)->vf3();
}

// 0x7100d83f50
void Unk_d83f50(void* a0) {
    Unk_d83f50_Self* self = static_cast<Unk_d83f50_Self*>(a0);
    Unk_d83f50_Self_d0* p0 = self->field_d0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_23a0e68* r1 = p0->vf2(0x80, 8);
    if (r1 == nullptr) {
        p0->vf23();
    }
    void* p1 = self->field_88;
    new (r1) Unk_23a0e68(0xd);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_d83f50_Self_c8_48*>(&r1->field_48)->vf2();
    }
    Unk_23a0e68* p2 = self->field_c8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_d83f50_Self_c8_48*>(&p2->field_48)->vf3();
        self->field_c8 = nullptr;
    }
    self->field_c8 = r1;
    Unk_767550_call(static_cast<const Unk_767550*>(self->field_b0), r1);
    u32 r2 = Unk_762930_call(static_cast<const Unk_762930*>(self->field_b0));
    u32 r3 = Unk_7670a0_call(static_cast<const Unk_7670a0*>(self->field_b0));
    Unk_23a0e68* p3 = self->field_c8;
    Unk_d83f50_Self_d0* p4 = self->field_d0;
    Unk_d84080(p1, r2, r3, p4, Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(p3)));
}
