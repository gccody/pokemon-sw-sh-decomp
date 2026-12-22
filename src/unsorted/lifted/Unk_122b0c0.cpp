// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_11e0db0;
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
struct Unk_122b0c0_Local40;
struct Unk_122b0c0_Arg1_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_122b0c0_Local40 vf2();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_122b0c0_Arg1_0, field_48, 0x48);
struct Unk_122b0c0_Local40_0;
struct Unk_122b0c0_Local40 {
    Unk_122b0c0_Local40() {}
    Unk_122b0c0_Local40(const Unk_122b0c0_Local40&);
    Unk_122b0c0_Local40_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_122b0c0_Local40, field_0, 0x0);
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_11e0db0>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_11e0db0>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
    u64 _0[0x1];
    Unk_122b0c0_Local40_0** field_8;
    Unk_122b0c0_Local40_0** field_10;
    u64 field_18;
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_122b0c0_Local40_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_122b0c0_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_122b0c0_Local40_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_122b0c0_Local40_0, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x710122b0c0
bool Unk_122b0c0(void* a0, void* a1) {
    std::__1::vector<Unk_239a418_Ref2<Unk_11e0db0>,
                     Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_11e0db0>>>** self =
        static_cast<std::__1::vector<Unk_239a418_Ref2<Unk_11e0db0>,
                                     Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_11e0db0>>>**>(a0);
    Unk_122b0c0_Arg1_0** p1_ = static_cast<Unk_122b0c0_Arg1_0**>(a1);
    Unk_122b0c0_Arg1_0* p0 = *p1_;
    *p1_ = nullptr;
    std::__1::vector<Unk_239a418_Ref2<Unk_11e0db0>,
                     Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_11e0db0>>>* p1 = *self;
    Unk_122b0c0_Local40_0* l1;
    Unk_122b0c0_Local40 l0 = p0->vf2();
    Unk_122b0c0_Local40_0* p2 = l0.field_0;
    l0.field_0 = nullptr;
    l1 = p2;
    Unk_122b0c0_Local40_0** p3 = p1->field_8;
    Unk_122b0c0_Local40_0** p4 = p1->field_10;
    if (p3 < p4) {
        u64 v0 = p1->field_18;
        u32 v1 = Unk_2771620;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
        u64 v2 = r0->field_80;
        if (v2 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v2] = v0;
        u64 v3 = r0->field_80;
        r0->field_80 = v3 + 1;
        Unk_122b0c0_Local40_0* p5 = l1;
        l1 = nullptr;
        *p3 = p5;
        u64 v4 = r0->field_80;
        r0->field_80 = v4 - 1;
        Unk_122b0c0_Local40_0** p6 = p1->field_8;
        p1->field_8 = p6 + 1;
    } else {
        p1->__push_back_slow_path<Unk_239a418_Ref2<Unk_11e0db0>>(
            static_cast<Unk_239a418_Ref2<Unk_11e0db0>&&>(
                *reinterpret_cast<Unk_239a418_Ref2<Unk_11e0db0>*>(&l1)));
    }
    Unk_122b0c0_Local40_0* p7 = l1;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_122b0c0_Local40_0_48*>(&p7->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_122b0c0_Local40_0* p8 = l0.field_0;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_122b0c0_Local40_0_48*>(&p8->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    if (p0 == nullptr) {
        return false;
    }
    reinterpret_cast<Unk_122b0c0_Arg1_0_48*>(&p0->field_48)->vf3();
    return false;
}
