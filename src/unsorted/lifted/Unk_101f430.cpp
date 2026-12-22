// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>

struct Unk_1020fb0;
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
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_101f430_Local40 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_101f430_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_101f430_Local40, field_8, 0x8);
struct Unk_101f430_Self_448_0;
template <>
struct std::__1::vector<Unk_1020fb0, Unk_2771620_Allocator<Unk_1020fb0>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
    Unk_101f430_Self_448_0* field_0;
    Unk_101f430_Self_448_0* field_8;
    Unk_101f430_Self_448_0* field_10;
    u64 field_18;
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_101f430_Arg1_18_10;
struct Unk_101f430_Arg1_18 {
    u8 field_0;
    u8 field_1[0xf];
    Unk_101f430_Arg1_18_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_101f430_Arg1_18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_101f430_Arg1_18, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_101f430_Arg1_18, field_10, 0x10);
struct Unk_101f430_Arg1_18_10 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_101f430_Arg1_18_10, field_8, 0x8);
struct Unk_101f430_Self_448_0 {
    u64 field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_101f430_Self_448_0, field_0, 0x0);
struct Unk_101f430_Self {
    u64 _0[0x89];
    std::__1::vector<Unk_1020fb0, Unk_2771620_Allocator<Unk_1020fb0>>* field_448;
};
PKMN_OFFSET_ASSERT(Unk_101f430_Self, field_448, 0x448);
struct Unk_101f430_Arg1 {
    u64 _0[0x3];
    Unk_101f430_Arg1_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_101f430_Arg1, field_18, 0x18);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x710101f430
void Unk_101f430(void* a0, void* a1, u64 a2) {
    Unk_101f430_Self* self = static_cast<Unk_101f430_Self*>(a0);
    Unk_101f430_Arg1* p1_ = static_cast<Unk_101f430_Arg1*>(a1);
    Unk_101f430_Local40 l0;
    Unk_101f430_Arg1_18* p0;
    u8 v0;
    Unk_101f430_Arg1_18_10* p1;
    Unk_101f430_Arg1_18_10* p2;
    u64 v1;
    std::__1::vector<Unk_1020fb0, Unk_2771620_Allocator<Unk_1020fb0>>* p3;
    Unk_101f430_Self_448_0* p4;
    Unk_101f430_Self_448_0* p5;
    Unk_101f430_Self_448_0* p6;
    Unk_101f430_Self_448_0* p7;
    u64 v2;
    u32 v3;
    Unk_17e9010_Result* r0;
    u64 v4;
    u64 v5;
    u64 v6;
    Unk_101f430_Self_448_0* p8;
    u64 v7;
    Unk_101f430_Self_448_0* p9;
    Unk_101f430_Self_448_0* p10;
    u64 v8;
    u32 v9;
    Unk_17e9010_Result* r1;
    u64 v10;
    u64 v11;
    u64 v12;
    Unk_101f430_Self_448_0* p11;
label0:;
    memset(&l0, 0, 0x10);
    p0 = p1_->field_18;
    v0 = p0->field_0;
    if (!(v0 & 1)) {
    label1:;
        p1 = reinterpret_cast<Unk_101f430_Arg1_18_10*>(p0->field_1);
    } else {
    label2:;
        p2 = p0->field_10;
        p1 = p2;
    }
label3:;
    v1 = p1->field_8;
    l0.field_0 = a2;
    l0.field_8 = v1;
    p3 = self->field_448;
    p4 = p3->field_0;
    p5 = p3->field_8;
    if (p4 != p5 && p4->field_0 != a2) {
    label4:;
        p6 = p4 + 1;
        for (;;) {
        label5:;
            if (p5 == p6) {
            label6:;
                p7 = p3->field_10;
                if (p7 != p5) {
                label7:;
                    v2 = p3->field_18;
                    v3 = Unk_2771620;
                    r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v3});
                    v4 = r0->field_80;
                    if (v4 >= 0x10) {
                    label8:;
                        abort();
                    }
                label9:;
                    reinterpret_cast<u64*>(r0)[v4] = v2;
                    v5 = r0->field_80;
                    r0->field_80 = v5 + 1;
                    *reinterpret_cast<Unk_Block<0x10>*>(p5) =
                        *reinterpret_cast<Unk_Block<0x10>*>(&l0);
                    v6 = r0->field_80;
                    r0->field_80 = v6 - 1;
                    p8 = p3->field_8;
                    p3->field_8 = p8 + 1;
                } else {
                label10:;
                    p3->__push_back_slow_path<const Unk_1020fb0&>(
                        *reinterpret_cast<Unk_1020fb0*>(&l0));
                }
            label11:;
                return;
            }
        label12:;
            v7 = p6->field_0;
            if (v7 == a2) {
                break;
            }
        label13:;
            p6 = p6 + 1;
        }
    label14:;
        p9 = p6;
    } else {
    label15:;
        p9 = p4;
    }
label16:;
    if (p9 != p5) {
    label17:;
        *reinterpret_cast<Unk_Block<0x10>*>(p9) = *reinterpret_cast<Unk_Block<0x10>*>(&l0);
    } else {
        p10 = p3->field_10;
        if (p10 != p5) {
            v8 = p3->field_18;
            v9 = Unk_2771620;
            r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v9});
            v10 = r1->field_80;
            if (v10 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r1)[v10] = v8;
            v11 = r1->field_80;
            r1->field_80 = v11 + 1;
            *reinterpret_cast<Unk_Block<0x10>*>(p5) = *reinterpret_cast<Unk_Block<0x10>*>(&l0);
            v12 = r1->field_80;
            r1->field_80 = v12 - 1;
            p11 = p3->field_8;
            p3->field_8 = p11 + 1;
        } else {
            p3->__push_back_slow_path<const Unk_1020fb0&>(*reinterpret_cast<Unk_1020fb0*>(&l0));
        }
    }
}
