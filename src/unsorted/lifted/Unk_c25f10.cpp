// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_c21ad0;
struct Unk_c260c0;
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
template <>
struct std::__1::vector<Unk_c260c0, Unk_2771620_Allocator<Unk_c260c0>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_c25f10_S0 {
    u64 _0[0x2];
    void* field_10;
    void* field_18;
    u8 _20[0x10];
};
PKMN_OFFSET_ASSERT(Unk_c25f10_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c25f10_S0, field_18, 0x18);
struct Unk_c25f10_Arg1_0 {
    u32 _0[0x1];
    u32 field_4;
    u8 _8[0x2c];
    u32 field_34;
};
PKMN_OFFSET_ASSERT(Unk_c25f10_Arg1_0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_c25f10_Arg1_0, field_34, 0x34);
struct Unk_c25f10_Self_0_0_280 {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_c25f10_Self_0_0_280, field_4, 0x4);
struct Unk_c25f10_S1 {
    u64 _0[0x4];
    u64 field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c25f10_S1, field_20, 0x20);
struct Unk_c25f10_Self_0_0 {
    u64 _0[0x50];
    Unk_c25f10_Self_0_0_280* field_280;
};
PKMN_OFFSET_ASSERT(Unk_c25f10_Self_0_0, field_280, 0x280);
bool Unk_c21ad0_get(const Unk_c21ad0*);
u8 Unk_c20c10(const u32&);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern "C" void* memcpy(void*, const void*, unsigned long);
extern u32 Unk_2771620;

// 0x7100c25f10
void Unk_c25f10(void* a0, void* a1) {
    Unk_c25f10_Self_0_0*** self = static_cast<Unk_c25f10_Self_0_0***>(a0);
    Unk_c25f10_Arg1_0** p1_ = static_cast<Unk_c25f10_Arg1_0**>(a1);
    Unk_c25f10_Arg1_0* p0 = *p1_;
    if (p0->field_4 - 6 > 8) {
        return;
    }
    Unk_c25f10_Self_0_0** p1 = *self;
    if (p0->field_34 != (*p1)->field_280->field_4) {
        return;
    }
    u32 l0;
    l0 = 0;
    u32 v0;
    switch (p0->field_4) {
        case 6: {
            v0 = 9;
            l0 = v0;
            break;
        }
        case 0xa: {
            v0 = 7;
            l0 = v0;
            break;
        }
        case 8: {
            v0 = 2;
            l0 = v0;
            break;
        }
        case 9: {
            v0 = 1;
            l0 = v0;
            break;
        }
        case 0xd: {
            v0 = 5;
            l0 = v0;
            break;
        }
        case 7: {
            v0 = 8;
            l0 = v0;
            break;
        }
        case 0xb: {
            v0 = 0xa;
            l0 = v0;
            break;
        }
        case 0xc: {
            v0 = Unk_c21ad0_get(reinterpret_cast<const Unk_c21ad0*>(p0)) ? 4 : 3;
            l0 = v0;
            break;
        }
        case 0xe: {
            v0 = 6;
            l0 = v0;
            break;
        }
    }
    u64 v1 = Unk_c20c10(l0);
    Unk_c25f10_S0* p2 = &reinterpret_cast<Unk_c25f10_S0*>(p1)[v1];
    void* p3 = p2->field_10;
    if (p3 != p2->field_18) {
        u64 v2 = reinterpret_cast<Unk_c25f10_S1*>(p1)[v1].field_20;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        u64 v3 = r0->field_80;
        if (v3 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v3] = v2;
        ++r0->field_80;
        memcpy(p3, reinterpret_cast<const void*>(p0), 0x140);
        --r0->field_80;
        p2->field_10 = static_cast<u8*>(p2->field_10) + 0x140;
        return;
    }
    reinterpret_cast<std::__1::vector<Unk_c260c0, Unk_2771620_Allocator<Unk_c260c0>>*>(
        reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x30>*>(p1) + v1) + 0x8)
        ->__push_back_slow_path<const Unk_c260c0&>(*reinterpret_cast<Unk_c260c0*>(p0));
}
