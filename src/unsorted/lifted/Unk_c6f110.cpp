// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_27771c8;
struct Unk_c6e8b0;
template <typename>
struct Unk_239a418_Ref2;
template <typename>
struct Unk_2771620_Allocator;
template <typename>
struct Unk_59bee0_Tag;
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
struct Unk_c6f110_Self_10_408_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c6f110_Self_10_408;
struct Unk_c6f110_Self_10 {
    u64 _0[0x81];
    Unk_c6f110_Self_10_408* field_408;
    Unk_c6f110_Self_10_408* field_410;
    Unk_c6f110_Self_10_408* field_418;
    u64 field_420;
};
PKMN_OFFSET_ASSERT(Unk_c6f110_Self_10, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_c6f110_Self_10, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_c6f110_Self_10, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_c6f110_Self_10, field_420, 0x420);
struct Unk_c6f110_Local48_0;
struct Unk_23982a8 {
    u64 _0[0xb];
    Unk_c6f110_Local48_0* field_58;
};
PKMN_OFFSET_ASSERT(Unk_23982a8, field_58, 0x58);
struct Unk_c6f110_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_c6e8b0>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_c6e8b0>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_c6f110_Self {
    u64 _0[0x1];
    u8* field_8;
    Unk_c6f110_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_c6f110_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c6f110_Self, field_10, 0x10);
struct Unk_c6f110_Self_10_408 {
    Unk_c6f110_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c6f110_Self_10_408, field_0, 0x0);
struct Unk_c6f110_Self_10_408_m8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c6f110_Self_10_408_m8, field_48, 0x48);
struct Unk_c6f110_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c6f110_Local48_0, field_48, 0x48);
struct Unk_c6f110_S0 {
    u64 _0[0x1];
};
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100c6f110
bool Unk_c6f110(void* a0, void* a1) {
    Unk_c6f110_Self* self = static_cast<Unk_c6f110_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    u8* p0 = self->field_8;
    Unk_c6f110_Self_10* p1 = self->field_10;
    void* p2 = *p1_;
    u8 v0 = *p0;
    if (v0 != 0) {
        *p0 = 0;
        Unk_c6f110_Self_10_408* p3 = p1->field_408;
        Unk_c6f110_Self_10_408* p4 = p1->field_410;
        if (p4 != p3) {
            Unk_c6f110_Self_10_408* p5 = p4;
            Unk_c6f110_Self_10_408* p6 = p4;
            do {
                Unk_c6f110_Self_10_408_m8* p7 =
                    *reinterpret_cast<Unk_c6f110_Self_10_408_m8**>(reinterpret_cast<u8*>(p6) - 0x8);
                if (p7 != nullptr) {
                    reinterpret_cast<Unk_c6f110_Self_10_408_m8_48*>(&p7->field_48)->vf3();
                    *reinterpret_cast<Unk_c6f110_Self_10_408_m8**>(reinterpret_cast<u8*>(p5) -
                                                                   0x8) = nullptr;
                }
                p5 = p6 - 1;
                p6 = p6 - 1;
            } while (p3 != p6);
        }
        p1->field_410 = p3;
    }
    Unk_c6f110_S0 l0;
    Unk_23982a8* r0 = Unk_59bee0<Unk_23982a8>(static_cast<Unk_27771c8*>(p2),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_23982a8>*>(&l0));
    if (r0 == nullptr) {
        return false;
    }
    Unk_c6f110_Local48_0* p8 = r0->field_58;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_c6f110_Local48_0_48*>(&p8->field_48)->vf2();
    }
    Unk_c6f110_Local48_0* l1;
    l1 = p8;
    Unk_c6f110_Self_10_408* p9 = p1->field_410;
    Unk_c6f110_Self_10_408* p10 = p1->field_418;
    if (p9 < p10) {
        u64 v1 = p1->field_420;
        u32 v2 = Unk_2771620;
        Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v2});
        u64 v3 = r1->field_80;
        if (v3 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r1)[v3] = v1;
        u64 v4 = r1->field_80;
        r1->field_80 = v4 + 1;
        Unk_c6f110_Local48_0* p11 = l1;
        l1 = nullptr;
        p9->field_0 = p11;
        u64 v5 = r1->field_80;
        r1->field_80 = v5 - 1;
        Unk_c6f110_Self_10_408* p12 = p1->field_410;
        p1->field_410 = p12 + 1;
    } else {
        reinterpret_cast<std::__1::vector<Unk_239a418_Ref2<Unk_c6e8b0>,
                                          Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_c6e8b0>>>*>(
            &p1->field_408)
            ->__push_back_slow_path<Unk_239a418_Ref2<Unk_c6e8b0>>(
                static_cast<Unk_239a418_Ref2<Unk_c6e8b0>&&>(
                    *reinterpret_cast<Unk_239a418_Ref2<Unk_c6e8b0>*>(&l1)));
    }
    Unk_c6f110_Local48_0* p13 = l1;
    if (p13 == nullptr) {
        return false;
    }
    reinterpret_cast<Unk_c6f110_Local48_0_48*>(&p13->field_48)->vf3();
    l1 = nullptr;
    return false;
}
