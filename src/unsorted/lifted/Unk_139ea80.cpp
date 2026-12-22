// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

namespace nn {
struct TimeSpan {
    s64 nanoseconds;
};
}  // namespace nn
namespace nn {
namespace crypto {
namespace detail {
struct Sha256Impl;
}
}  // namespace crypto
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_139ea80_Self_8 {
    u8 _0[0x2fa];
    u8 field_2fa;
};
PKMN_OFFSET_ASSERT(Unk_139ea80_Self_8, field_2fa, 0x2fa);
struct Unk_139ea80_Self {
    u64 _0[0x1];
    Unk_139ea80_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_139ea80_Self, field_8, 0x8);
struct Unk_13a00a0_Self_8 {
    u8 _0[0x2fa];
    u8 field_2fa;
};
PKMN_OFFSET_ASSERT(Unk_13a00a0_Self_8, field_2fa, 0x2fa);
struct Unk_13a00a0_Self {
    u64 _0[0x1];
    Unk_13a00a0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_13a00a0_Self, field_8, 0x8);
struct Unk_13a0f90_Self {
    u64 field_0;
    bool field_8;
    u8 _9[0x7];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13a0f90_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13a0f90_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13a0f90_Self, field_10, 0x10);
struct nn::crypto::detail::Sha256Impl {
    void Initialize();
    void Update(const void*, u64);
    void GetHash(void*, u64);
};
struct Unk_13a0f90_Local60 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_13a0f90_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13a0f90_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13a0f90_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13a0f90_Local60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13a0f90_Local60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13a0f90_Local60, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_13a0f90_Local60, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_13a0f90_Local60, field_38, 0x38);
struct Unk_1f347fc_Data {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_1f347fc_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f347fc_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1f347fc_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1f347fc_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1f347fc_Data, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1f347fc_Data, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1f347fc_Data, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1f347fc_Data, field_38, 0x38);
struct Unk_13a1050_Local70 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_13a1050_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13a1050_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13a1050_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13a1050_Local70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13a1050_Local70, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13a1050_Local70, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_13a1050_Local70, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_13a1050_Local70, field_38, 0x38);
struct Unk_13a1050_Self {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x7];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13a1050_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13a1050_Self, field_10, 0x10);
struct Unk_13a1050_Return {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_13a1050_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13a1050_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13a1050_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13a1050_Return, field_18, 0x18);
struct Unk_1f3483c_Data {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_1f3483c_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f3483c_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1f3483c_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1f3483c_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1f3483c_Data, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1f3483c_Data, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1f3483c_Data, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1f3483c_Data, field_38, 0x38);
struct Unk_13a10f0 {
    void Unk_13a1150();
    ~Unk_13a10f0();
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_13a10f0, field_4, 0x4);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_13a1320_Result1;
struct Unk_13a1320_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_13a1320_Result1* vf2(u64, u64);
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
struct Unk_13a1320_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13a1320_Result1 {
    u64 _0[0x1];
    Unk_13a1320_Arg1* field_8;
    Unk_13a1320_Result1* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_13a1320_Result1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13a1320_Result1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13a1320_Result1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13a1320_Result1, field_20, 0x20);
struct Unk_13a1320_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13a1320_Arg3_0, field_48, 0x48);
extern Unk_1f347fc_Data Unk_1f347fc __attribute__((visibility("hidden")));
extern Unk_1f3483c_Data Unk_1f3483c __attribute__((visibility("hidden")));
namespace nn {
namespace os {
void SleepThread(nn::TimeSpan);
}
}  // namespace nn
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_13a1430(void*, void*, void*, u32);
extern u32 Unk_2771620;

// 0x710139ea80
bool Unk_139ea80(void* a0) {
    Unk_139ea80_Self* self = static_cast<Unk_139ea80_Self*>(a0);
    Unk_139ea80_Self_8* p0 = self->field_8;
    if (p0 != nullptr) {
        return (__atomic_load_n(&p0->field_2fa, __ATOMIC_ACQUIRE) & 1) != 0;
    }
    return false;
}

// 0x71013a00a0
bool Unk_13a00a0(void* a0) {
    Unk_13a00a0_Self* self = static_cast<Unk_13a00a0_Self*>(a0);
    Unk_13a00a0_Self_8* p0 = self->field_8;
    if (p0 != nullptr) {
        return (__atomic_load_n(&p0->field_2fa, __ATOMIC_ACQUIRE) & 1) != 0;
    }
    return false;
}

// 0x71013a0f90
void Unk_13a0f90(void* a0) {
    Unk_13a0f90_Self* self = static_cast<Unk_13a0f90_Self*>(a0);
    self->field_0 = 0;
    self->field_8 = false;
    reinterpret_cast<nn::crypto::detail::Sha256Impl*>(self->field_10)->Initialize();
    u64 v0 = Unk_1f347fc.field_10;
    u64 v1 = Unk_1f347fc.field_18;
    Unk_13a0f90_Local60 l0;
    l0.field_10 = v0;
    l0.field_18 = v1;
    u64 v2 = Unk_1f347fc.field_0;
    u64 v3 = Unk_1f347fc.field_8;
    l0.field_0 = v2;
    l0.field_8 = v3;
    u64 v4 = Unk_1f347fc.field_30;
    u64 v5 = Unk_1f347fc.field_38;
    l0.field_30 = v4;
    l0.field_38 = v5;
    u64 v6 = Unk_1f347fc.field_20;
    u64 v7 = Unk_1f347fc.field_28;
    l0.field_20 = v6;
    l0.field_28 = v7;
    reinterpret_cast<nn::crypto::detail::Sha256Impl*>(self->field_10)
        ->Update(reinterpret_cast<const void*>(&l0), 0x40);
}

// 0x71013a1050
Unk_13a1050_Return Unk_13a1050(void* a0) {
    Unk_13a1050_Self* self = static_cast<Unk_13a1050_Self*>(a0);
    Unk_13a1050_Return result;
    nn::crypto::detail::Sha256Impl* p0;
    if (self->field_8 != 0) {
        p0 = reinterpret_cast<nn::crypto::detail::Sha256Impl*>(self->field_10);
    } else {
        u64 v0 = Unk_1f3483c.field_10;
        u64 v1 = Unk_1f3483c.field_18;
        Unk_13a1050_Local70 l0;
        l0.field_10 = v0;
        l0.field_18 = v1;
        u64 v2 = Unk_1f3483c.field_0;
        u64 v3 = Unk_1f3483c.field_8;
        l0.field_0 = v2;
        l0.field_8 = v3;
        u64 v4 = Unk_1f3483c.field_30;
        u64 v5 = Unk_1f3483c.field_38;
        l0.field_30 = v4;
        l0.field_38 = v5;
        u64 v6 = Unk_1f3483c.field_20;
        u64 v7 = Unk_1f3483c.field_28;
        l0.field_20 = v6;
        l0.field_28 = v7;
        reinterpret_cast<nn::crypto::detail::Sha256Impl*>(self->field_10)
            ->Update(reinterpret_cast<const void*>(&l0), 0x40);
        self->field_8 = 1;
        p0 = reinterpret_cast<nn::crypto::detail::Sha256Impl*>(self->field_10);
    }
    result.field_10 = 0;
    result.field_18 = 0;
    result.field_0 = 0;
    result.field_8 = 0;
    p0->GetHash(&result, 0x20);
    return result;
}

// 0x71013a1100
Unk_13a10f0::~Unk_13a10f0() {
    if (field_4 != 1) {
        return;
    }
    do {
        Unk_13a1150();
        nn::os::SleepThread(nn::TimeSpan{0x989680});
    } while (field_4 != 2);
}

// 0x71013a1320
Unk_13a1320_Result1* Unk_13a1320(void*, void* a1, void* a2, void* a3, void* a4) {
    Unk_13a1320_Arg1* p1_ = static_cast<Unk_13a1320_Arg1*>(a1);
    void** p2_ = static_cast<void**>(a2);
    Unk_13a1320_Arg3_0** p3_ = static_cast<Unk_13a1320_Arg3_0**>(a3);
    u32* p4_ = static_cast<u32*>(a4);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_13a1320_Result1* r1 = p1_->vf2(0x378, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    void* p0 = *p2_;
    Unk_13a1320_Arg3_0* p1 = *p3_;
    Unk_13a1320_Arg3_0* l0;
    l0 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_13a1320_Arg3_0_48*>(&p1->field_48)->vf2();
    }
    Unk_13a1430(r1, p0, &l0, *p4_);
    Unk_13a1320_Arg3_0* p2 = l0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_13a1320_Arg3_0_48*>(&p2->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x378;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}
