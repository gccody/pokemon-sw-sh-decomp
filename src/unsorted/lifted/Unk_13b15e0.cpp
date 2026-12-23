// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_13b1dc0;
template <typename>
struct Unk_239a418_Ref2;
template <typename>
struct Unk_2771620_Allocator;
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
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
inline void Unk_Retain(T*& slot, T* ptr) {
    slot = ptr;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
}
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2434918;
struct Unk_13b15e0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2434918* vf2(u64, u64);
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
struct Unk_2434918 {
    Unk_2434918(u64, const u64*);
    u64 _0[0x1];
    Unk_13b15e0_Arg1* field_8;
    Unk_2434918* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2434918, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2434918, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2434918, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2434918, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2434918, field_48, 0x48);
struct Unk_13b15e0_Return {
    Unk_13b15e0_Return() {}
    Unk_13b15e0_Return(const Unk_13b15e0_Return&);
    Unk_2434918* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13b15e0_Return, field_0, 0x0);
struct Unk_13b15e0_Self {
    u64 _0[0x78];
    u8 field_3c0[0x8];
    Unk_2434918** field_3c8;
    Unk_2434918** field_3d0;
    u64 field_3d8;
    u8 _3e0[0x10];
    u8 field_3f0[0x8];
    Unk_2434918** field_3f8;
    Unk_2434918** field_400;
    u64 field_408;
    u8 _410[0x10];
    u8 field_420;
};
PKMN_OFFSET_ASSERT(Unk_13b15e0_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_13b15e0_Self, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_13b15e0_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_13b15e0_Self, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_13b15e0_Self, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_13b15e0_Self, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_13b15e0_Self, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_13b15e0_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_13b15e0_Self, field_420, 0x420);
struct Unk_13b15e0_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_13b1dc0>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_13b1dc0>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x71013b15e0
Unk_13b15e0_Return Unk_13b15e0(Unk_13b15e0_Self* a0, void* a1, void* a2) {
    Unk_13b15e0_Arg1* p1_ = static_cast<Unk_13b15e0_Arg1*>(a1);
    Unk_13b15e0_Return result;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2434918* r1 = p1_->vf2(0x100, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_2434918(reinterpret_cast<u64>(p1_), static_cast<const u64*>(a2));
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x100;
    r1->field_20 = 0x10;
    --r0->field_80;
    Unk_Retain(result.field_0, r1);
    std::__1::vector<Unk_239a418_Ref2<Unk_13b1dc0>,
                     Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_13b1dc0>>>* p2;
    if (a0->field_420 != 0) {
        Unk_2434918** p0 = a0->field_3f8;
        if (p0 != a0->field_400) {
            u32 v1 = Unk_2771620;
            u64 v2 = a0->field_408;
            Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
            u64 v3 = r2->field_80;
            if (v3 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r2)[v3] = v2;
            ++r2->field_80;
            Unk_2434918* p1 = result.field_0;
            *p0 = p1;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_13b15e0_Return_0_48*>(&p1->field_48)->vf2();
                --r2->field_80;
                ++a0->field_3f8;
                return result;
            }
            --r2->field_80;
            ++a0->field_3f8;
            return result;
        }
        p2 = reinterpret_cast<std::__1::vector<
            Unk_239a418_Ref2<Unk_13b1dc0>, Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_13b1dc0>>>*>(
            a0->field_3f0);
    } else {
        Unk_2434918** p3 = a0->field_3c8;
        if (p3 != a0->field_3d0) {
            u32 v4 = Unk_2771620;
            u64 v5 = a0->field_3d8;
            Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{v4});
            u64 v6 = r3->field_80;
            if (v6 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r3)[v6] = v5;
            ++r3->field_80;
            Unk_2434918* p4 = result.field_0;
            *p3 = p4;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_13b15e0_Return_0_48*>(&p4->field_48)->vf2();
                --r3->field_80;
                ++a0->field_3c8;
                return result;
            }
            --r3->field_80;
            ++a0->field_3c8;
            return result;
        }
        p2 = reinterpret_cast<std::__1::vector<
            Unk_239a418_Ref2<Unk_13b1dc0>, Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_13b1dc0>>>*>(
            a0->field_3c0);
    }
    p2->__push_back_slow_path<const Unk_239a418_Ref2<Unk_13b1dc0>&>(
        *reinterpret_cast<Unk_239a418_Ref2<Unk_13b1dc0>*>(&result));
    return result;
}
