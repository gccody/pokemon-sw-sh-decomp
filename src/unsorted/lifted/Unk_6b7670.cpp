// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
template <typename T>
struct Unk_Iterator {
    T* item;
    Unk_Iterator& operator++() {
        ++item;
        return *this;
    }
};
struct Unk_6b7670_Local40 {
    Unk_6b7670_Local40() {}
    Unk_6b7670_Local40(const Unk_6b7670_Local40&);
    u64 _0[0x1];
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_6b7670_Self_110;
struct Unk_6b7670_Self {
    u64 _0[0xf];
    u32 field_78;
    u8 _7c[0x54];
    u64 field_d0;
    u8 _d8[0x38];
    Unk_6b7670_Self_110* field_110;
    u64 field_118;
    u64 field_120;
};
PKMN_OFFSET_ASSERT(Unk_6b7670_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_6b7670_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_6b7670_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_6b7670_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_6b7670_Self, field_120, 0x120);
struct Unk_6b7670_Self_110 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_6b7670_Self_110, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6b7670_Self_110, field_8, 0x8);
struct Unk_6b7670_Arg1 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_6b7670_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6b7670_Arg1, field_8, 0x8);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
Unk_6b7670_Local40 Unk_6b8610(void*, void*, u64, void*);
extern u32 Unk_2771620;

// 0x71006b7670
bool Unk_6b7670(void* a0, void* a1) {
    Unk_6b7670_Self* self = static_cast<Unk_6b7670_Self*>(a0);
    Unk_6b7670_Arg1* p1_ = static_cast<Unk_6b7670_Arg1*>(a1);
    if (self->field_78 - 1 >= 2) {
        u64 v0 = self->field_118;
        if (v0 <= 0x63) {
            Unk_6b7670_Self_110* p0 = self->field_110;
            Unk_6b7670_Self_110* p1 = &p0[v0];
            u64 v1 = p1_->field_0;
            u64 v2 = p1_->field_8;
            Unk_6b7670_Self_110* p2 =
                [&] {
                    Unk_Iterator<Unk_6b7670_Self_110> it = {p0};
                    while (it.item != p1) {
                        if (it.item->field_0 == v1 && it.item->field_8 == v2) {
                            break;
                        }
                        ++it;
                    }
                    return it;
                }()
                    .item;
            if (p1 == p2) {
                void* p3 = &self->field_d0;
                if (v0 < self->field_120) {
                    u64 v3 = self->field_d0;
                    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
                    u64 v4 = r0->field_80;
                    if (v4 >= 0x10) {
                        abort();
                    }
                    reinterpret_cast<u64*>(r0)[v4] = v3;
                    ++r0->field_80;
                    u64 v5 = p1_->field_0;
                    u64 v6 = p1_->field_8;
                    p1->field_0 = v5;
                    p1->field_8 = v6;
                    --r0->field_80;
                    ++self->field_118;
                    return true;
                }
                Unk_6b7670_Self_110* l0;
                l0 = p1;
                Unk_6b7670_Local40 l1 = Unk_6b8610(p3, &l0, 1, p1_);
                return true;
            }
        }
    }
    return false;
}
