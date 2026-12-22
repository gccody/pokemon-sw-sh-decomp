// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_11364d0_Resource;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2418708;
struct Unk_1105df0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2418708* vf2(u64, u64);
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
struct Unk_1105df0_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2418708 {
    Unk_2418708(void*, void*);
    u64 _0[0x1];
    Unk_1105df0_Arg1* field_8;
    Unk_2418708* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_2418708, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2418708, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2418708, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2418708, field_20, 0x20);
struct Unk_1105df0_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1105df0_Arg3_0, field_48, 0x48);
struct Unk_11091d0_Self_c0;
struct Unk_11091d0_Self {
    u64 _0[0x18];
    Unk_11091d0_Self_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_11091d0_Self, field_c0, 0xc0);
struct Unk_11091d0_S1 {
    u32 _0[0x1];
    u8 field_4;
};
PKMN_OFFSET_ASSERT(Unk_11091d0_S1, field_4, 0x4);
struct Unk_11091d0_Self_c0 {
    u64 _0[0x26];
    s32* field_130;
};
PKMN_OFFSET_ASSERT(Unk_11091d0_Self_c0, field_130, 0x130);
struct Unk_11091d0_S0 {
    u32 _0[0x1];
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_11091d0_S0, field_4, 0x4);
struct Unk_110cab0_Self {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_110cab0_Self, field_80, 0x80);
struct Unk_110cab0_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_110cab0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_110cab0_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_110cab0_Arg1_0, field_48, 0x48);
struct Unk_110cab0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_110cab0_S0, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
bool Unk_116bb10(Unk_11364d0_Resource*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

// 0x7101105df0
Unk_2418708* Unk_1105df0(void*, void* a1, void* a2, void* a3) {
    Unk_1105df0_Arg1* p1_ = static_cast<Unk_1105df0_Arg1*>(a1);
    void** p2_ = static_cast<void**>(a2);
    Unk_1105df0_Arg3_0** p3_ = static_cast<Unk_1105df0_Arg3_0**>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2418708* r1 = p1_->vf2(0x2a0, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    void* p0 = *p2_;
    Unk_1105df0_Arg3_0* p1 = *p3_;
    Unk_1105df0_Arg3_0* l0;
    l0 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1105df0_Arg3_0_48*>(&p1->field_48)->vf2();
    }
    new (r1) Unk_2418708(p0, &l0);
    Unk_1105df0_Arg3_0* p2 = l0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1105df0_Arg3_0_48*>(&p2->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x2a0;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}

// 0x71011091d0
bool Unk_11091d0(void* a0, u32 a1) {
    Unk_11091d0_Self* self = static_cast<Unk_11091d0_Self*>(a0);
    if (Unk_116bb10(reinterpret_cast<Unk_11364d0_Resource*>(self->field_c0))) {
        Unk_11091d0_Self_c0* p0 = self->field_c0;
        if (p0 != nullptr) {
            if (a1 <= 0x54) {
                Unk_116bb10(reinterpret_cast<Unk_11364d0_Resource*>(p0));
                s32* p1 = p0->field_130;
                u32* p2 =
                    reinterpret_cast<u32*>(reinterpret_cast<u8*>(p1) +
                                           static_cast<u64>(reinterpret_cast<Unk_11091d0_S0*>(
                                                                reinterpret_cast<u64>(p1) - *p1)
                                                                ->field_4));
                return reinterpret_cast<Unk_11091d0_S1*>(
                           static_cast<u8*>(reinterpret_cast<void*>(reinterpret_cast<u64>(p2) +
                                                                    static_cast<u64>(*p2))) +
                           static_cast<u64>(a1))
                           ->field_4 != 0;
            }
            return true;
        }
        return false;
    }
    return false;
}

// 0x710110cab0
Unk_110cab0_Self* Unk_110cab0(void* a0, void* a1) {
    Unk_110cab0_Self* self = static_cast<Unk_110cab0_Self*>(a0);
    Unk_110cab0_Arg1_0** p1_ = static_cast<Unk_110cab0_Arg1_0**>(a1);
    u64 v0 = self->field_80;
    if (v0 >= 0x10) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    self->field_80 = v0 + 1;
    Unk_110cab0_Arg1_0* p0 = *p1_;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_110cab0_Arg1_0_48*>(&p0->field_48)->vf2();
    }
    u64 v1 = v0 << 3;
    Unk_110cab0_S0* p1 = reinterpret_cast<Unk_110cab0_S0*>(
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + v1));
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + v1) = reinterpret_cast<u64>(p0);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_110cab0_S1*>(&p1->field_48)->vf3();
        return self;
    }
    return self;
}
