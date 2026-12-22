// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_1021170;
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
struct Unk_101f540_Local1a0 {
    u64 field_0;
    u8 _8[0x158];
};
PKMN_OFFSET_ASSERT(Unk_101f540_Local1a0, field_0, 0x0);
struct Unk_101f540_Self_468_0;
template <>
struct std::__1::vector<Unk_1021170, Unk_2771620_Allocator<Unk_1021170>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
    Unk_101f540_Self_468_0* field_0;
    Unk_101f540_Self_468_0* field_8;
    Unk_101f540_Self_468_0* field_10;
    u64 field_18;
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_101f540_Arg1_18 {
    u8 field_0;
    u8 field_1[0xf];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_101f540_Arg1_18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_101f540_Arg1_18, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_101f540_Arg1_18, field_10, 0x10);
struct Unk_101f540_Self_468_0 {
    u64 field_0;
    u8 _8[0x158];
};
PKMN_OFFSET_ASSERT(Unk_101f540_Self_468_0, field_0, 0x0);
struct Unk_101f540_Self {
    u64 _0[0x8d];
    std::__1::vector<Unk_1021170, Unk_2771620_Allocator<Unk_1021170>>* field_468;
};
PKMN_OFFSET_ASSERT(Unk_101f540_Self, field_468, 0x468);
struct Unk_101f540_Arg1 {
    u64 _0[0x3];
    Unk_101f540_Arg1_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_101f540_Arg1, field_18, 0x18);
extern "C" void* memset(void*, int, unsigned long);
extern "C" void* memcpy(void*, const void*, unsigned long);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x710101f540
void Unk_101f540(void* a0, void* a1, u64 a2) {
    Unk_101f540_Self* self = static_cast<Unk_101f540_Self*>(a0);
    Unk_101f540_Arg1* p1_ = static_cast<Unk_101f540_Arg1*>(a1);
    Unk_101f540_Local1a0 l0;
    memset(&l0, 0, 0x160);
    Unk_101f540_Arg1_18* p0 = p1_->field_18;
    void* p1;
    if (!(p0->field_0 & 1)) {
        p1 = p0->field_1;
    } else {
        void* p2 = p0->field_10;
        p1 = p2;
    }
    memcpy(&l0, static_cast<const void*>(p1), 0x160);
    l0.field_0 = a2;
    std::__1::vector<Unk_1021170, Unk_2771620_Allocator<Unk_1021170>>* p3 = self->field_468;
    Unk_101f540_Self_468_0* p4 = p3->field_0;
    Unk_101f540_Self_468_0* p5 = p3->field_8;
    Unk_101f540_Self_468_0* p8;
    if (p4 != p5 && p4->field_0 != a2) {
        Unk_101f540_Self_468_0* p6 = p4 + 1;
        for (;;) {
            if (p5 == p6) {
                if (p3->field_10 != p5) {
                    u64 v0 = p3->field_18;
                    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
                    u64 v1 = r0->field_80;
                    if (v1 >= 0x10) {
                        abort();
                    }
                    reinterpret_cast<u64*>(r0)[v1] = v0;
                    ++r0->field_80;
                    memcpy(p5, reinterpret_cast<const void*>(&l0), 0x160);
                    --r0->field_80;
                    Unk_101f540_Self_468_0* p7 = p3->field_8;
                    p3->field_8 = p7 + 1;
                    return;
                }
                p3->__push_back_slow_path<const Unk_1021170&>(*reinterpret_cast<Unk_1021170*>(&l0));
                return;
            }
            if (p6->field_0 == a2) {
                break;
            }
            p6 = p6 + 1;
        }
        p8 = p6;
    } else {
        p8 = p4;
    }
    if (p8 != p5) {
        memcpy(p8, reinterpret_cast<const void*>(&l0), 0x160);
        return;
    }
    if (p3->field_10 != p5) {
        u64 v2 = p3->field_18;
        Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        u64 v3 = r1->field_80;
        if (v3 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r1)[v3] = v2;
        ++r1->field_80;
        memcpy(p5, reinterpret_cast<const void*>(&l0), 0x160);
        --r1->field_80;
        Unk_101f540_Self_468_0* p9 = p3->field_8;
        p3->field_8 = p9 + 1;
        return;
    }
    p3->__push_back_slow_path<const Unk_1021170&>(*reinterpret_cast<Unk_1021170*>(&l0));
}
