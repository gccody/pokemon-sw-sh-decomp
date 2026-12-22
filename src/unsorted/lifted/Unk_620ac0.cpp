// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_620ef0;
struct Unk_6216e0;
template <typename>
struct Unk_239a418_Ref2;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
struct Unk_620ac0_Arg1_58;
struct Unk_620ac0_Self {
    u64 _0[0x1];
    u8 field_8[0x8];
    Unk_620ac0_Arg1_58** field_10;
    Unk_620ac0_Arg1_58** field_18;
    u64 field_20;
    u8 _28[0x14];
    u8 field_3c[0xc];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_620ac0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_620ac0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_620ac0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_620ac0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_620ac0_Self, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_620ac0_Self, field_48, 0x48);
struct Unk_620ac0_Arg1_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_620ef0>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_620ef0>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_620ac0_Arg1 {
    u64 _0[0xb];
    Unk_620ac0_Arg1_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_620ac0_Arg1, field_58, 0x58);
struct Unk_620ac0_Arg1_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_620ac0_Arg1_58, field_48, 0x48);
struct Unk_621170_Arg1_58;
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_6216e0>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_6216e0>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
    u64 _0[0x1];
    Unk_621170_Arg1_58** field_8;
    Unk_621170_Arg1_58** field_10;
    u64 field_18;
    u8 _20[0x14];
    u8 field_34[0xc];
    u64 field_40;
};
struct Unk_621170_Arg1_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_621170_Arg1 {
    u64 _0[0xb];
    Unk_621170_Arg1_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_621170_Arg1, field_58, 0x58);
struct Unk_621170_Arg1_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_621170_Arg1_58, field_48, 0x48);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_620c10(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_5cf8e0(nn::os::LightEventType*);
extern u32 Unk_2771620;
void Unk_6212c0(void*);

// 0x7100620ac0
void Unk_620ac0(void* a0, void* a1) {
    Unk_620ac0_Self* self = static_cast<Unk_620ac0_Self*>(a0);
    Unk_620ac0_Arg1* p1_ = static_cast<Unk_620ac0_Arg1*>(a1);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_48, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_3c));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_48, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_620c10(self);
    if (p1_ != nullptr) {
        Unk_620ac0_Arg1_58* p0 = p1_->field_58;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_620ac0_Arg1_58_48*>(&p0->field_48)->vf2();
        }
        Unk_620ac0_Arg1_58* l0;
        l0 = p0;
        Unk_620ac0_Arg1_58** p1 = self->field_10;
        Unk_620ac0_Arg1_58** p2 = self->field_18;
        if (p1 < p2) {
            u64 v0 = self->field_20;
            u32 v1 = Unk_2771620;
            Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
            u64 v2 = r1->field_80;
            if (v2 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r1)[v2] = v0;
            u64 v3 = r1->field_80;
            r1->field_80 = v3 + 1;
            Unk_620ac0_Arg1_58* p3 = l0;
            l0 = nullptr;
            *p1 = p3;
            u64 v4 = r1->field_80;
            r1->field_80 = v4 - 1;
            Unk_620ac0_Arg1_58** p4 = self->field_10;
            self->field_10 = p4 + 1;
        } else {
            reinterpret_cast<
                std::__1::vector<Unk_239a418_Ref2<Unk_620ef0>,
                                 Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_620ef0>>>*>(
                self->field_8)
                ->__push_back_slow_path<Unk_239a418_Ref2<Unk_620ef0>>(
                    static_cast<Unk_239a418_Ref2<Unk_620ef0>&&>(
                        *reinterpret_cast<Unk_239a418_Ref2<Unk_620ef0>*>(&l0)));
        }
        Unk_620ac0_Arg1_58* p5 = l0;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_620ac0_Arg1_58_48*>(&p5->field_48)->vf3();
            l0 = nullptr;
        }
    }
    __atomic_exchange_n(&*&self->field_48, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_3c));
}

// 0x7100621170
void Unk_621170(void* a0, void* a1) {
    Unk_621170_Arg1* p1_ = static_cast<Unk_621170_Arg1*>(a1);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(
        &static_cast<std::__1::vector<Unk_239a418_Ref2<Unk_6216e0>,
                                      Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_6216e0>>>*>(a0)
             ->field_40,
        &c0, r0, false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(
                static_cast<std::__1::vector<Unk_239a418_Ref2<Unk_6216e0>,
                                             Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_6216e0>>>*>(
                    a0)
                    ->field_34));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(
                &*&static_cast<
                       std::__1::vector<Unk_239a418_Ref2<Unk_6216e0>,
                                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_6216e0>>>*>(a0)
                       ->field_40,
                &c1, r0, false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_6212c0(a0);
    if (p1_ != nullptr) {
        Unk_621170_Arg1_58* p0 = p1_->field_58;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_621170_Arg1_58_48*>(&p0->field_48)->vf2();
        }
        Unk_621170_Arg1_58* l0;
        l0 = p0;
        Unk_621170_Arg1_58** p1 =
            static_cast<std::__1::vector<Unk_239a418_Ref2<Unk_6216e0>,
                                         Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_6216e0>>>*>(a0)
                ->field_8;
        Unk_621170_Arg1_58** p2 =
            static_cast<std::__1::vector<Unk_239a418_Ref2<Unk_6216e0>,
                                         Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_6216e0>>>*>(a0)
                ->field_10;
        if (p1 < p2) {
            u64 v0 =
                static_cast<std::__1::vector<Unk_239a418_Ref2<Unk_6216e0>,
                                             Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_6216e0>>>*>(
                    a0)
                    ->field_18;
            u32 v1 = Unk_2771620;
            Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
            u64 v2 = r1->field_80;
            if (v2 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r1)[v2] = v0;
            u64 v3 = r1->field_80;
            r1->field_80 = v3 + 1;
            Unk_621170_Arg1_58* p3 = l0;
            l0 = nullptr;
            *p1 = p3;
            u64 v4 = r1->field_80;
            r1->field_80 = v4 - 1;
            Unk_621170_Arg1_58** p4 =
                static_cast<std::__1::vector<Unk_239a418_Ref2<Unk_6216e0>,
                                             Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_6216e0>>>*>(
                    a0)
                    ->field_8;
            static_cast<std::__1::vector<Unk_239a418_Ref2<Unk_6216e0>,
                                         Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_6216e0>>>*>(a0)
                ->field_8 = p4 + 1;
        } else {
            static_cast<std::__1::vector<Unk_239a418_Ref2<Unk_6216e0>,
                                         Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_6216e0>>>*>(a0)
                ->__push_back_slow_path<Unk_239a418_Ref2<Unk_6216e0>>(
                    static_cast<Unk_239a418_Ref2<Unk_6216e0>&&>(
                        *reinterpret_cast<Unk_239a418_Ref2<Unk_6216e0>*>(&l0)));
        }
        Unk_621170_Arg1_58* p5 = l0;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_621170_Arg1_58_48*>(&p5->field_48)->vf3();
            l0 = nullptr;
        }
    }
    __atomic_exchange_n(
        &*&static_cast<std::__1::vector<Unk_239a418_Ref2<Unk_6216e0>,
                                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_6216e0>>>*>(a0)
               ->field_40,
        0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(
        static_cast<std::__1::vector<Unk_239a418_Ref2<Unk_6216e0>,
                                     Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_6216e0>>>*>(a0)
            ->field_34));
}
