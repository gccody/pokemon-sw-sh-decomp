// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
inline u64 Unk_Grow(u64 capacity) {
    constexpr u64 limit = ~0ull / 8;
    if (capacity <= limit) {
        return capacity * 8 / 5;
    }
    return capacity / 5 > limit ? ~0ull : capacity * 8;
}
struct Unk_c1e5a0_Self_58;
struct Unk_c1e5a0_Self_68;
struct Unk_c1e5a0_Self_f8;
struct Unk_c1e5a0_Self_100;
struct Unk_c1e5a0_Self_108;
struct Unk_c1e5a0_Self_110;
struct Unk_c1e5a0_Self_110 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1e5a0_Self_110, field_48, 0x48);
struct Unk_c1e5a0_Self_108 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1e5a0_Self_108, field_48, 0x48);
struct Unk_c1e5a0_Self_100 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1e5a0_Self_100, field_48, 0x48);
struct Unk_c1e5a0_Self_f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1e5a0_Self_f8, field_48, 0x48);
struct Unk_c1e5a0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1e5a0_Self_68, field_48, 0x48);
struct Unk_c1e5a0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1e5a0_Self_58, field_48, 0x48);
struct Unk_c201d0_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_c201d0_Arg1 {
    u64 field_0;
    struct {
        u8 field_8[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_c201d0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c201d0_Arg1, field_8, 0x8);
struct Unk_c201d0_S0 {
    u64 field_0;
    struct {
        u8 _8[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_c201d0_S0, field_0, 0x0);
struct Unk_c201d0_Self {
    Unk_c201d0_Self_0* field_0;
    u64 field_8;
    u8 _10[0x30];
    u64 field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_c201d0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c201d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c201d0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_c201d0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c201d0_Self, field_50, 0x50);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_c20320(void*, void*, u64, void*, u64, void*);
extern u32 Unk_2771620;

// 0x7100c201d0
void Unk_c201d0(void* a0, void* a1) {
    Unk_c201d0_Self* self = static_cast<Unk_c201d0_Self*>(a0);
    Unk_c201d0_Arg1* p1_ = static_cast<Unk_c201d0_Arg1*>(a1);
    u64 v0 = self->field_40;
    u64 v1 = self->field_48;
    u64 v2 = self->field_50;
    if (v1 < v2) {
        Unk_c201d0_Self_0* p0 = self->field_0;
        u32 v3 = Unk_2771620;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v3});
        u64 v4 = r0->field_80;
        if (v4 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v4] = reinterpret_cast<u64>(p0);
        u64 v5 = r0->field_80;
        r0->field_80 = v5 + 1;
        u64 v6 = p1_->field_0;
        Unk_c201d0_S0* p1 = &static_cast<Unk_c201d0_S0*>(reinterpret_cast<void*>(v0))[v1];
        p1_->field_0 = 0;
        p1->field_0 = v6;
        *reinterpret_cast<Unk_Block<0x18>*>(reinterpret_cast<u8*>(p1) + 0x8) =
            *reinterpret_cast<Unk_Block<0x18>*>(p1_->field_8);
        u64 v7 = r0->field_80;
        r0->field_80 = v7 - 1;
        u64 v8 = self->field_48;
        self->field_48 = v8 + 1;
        return;
    }
    u64 v9 = self->field_8;
    if (v9 - v2 < v1 + 1 - v2) {
        abort();
    }
    u64 v10 = Unk_Grow(v2);
    u64 v11 = v10 > v9 ? v9 : v10;
    u64 v12 = v1 + 1 > v11 ? v1 + 1 : v11;
    if (v9 < v12) {
        abort();
    }
    Unk_c201d0_Self_0* p2 = self->field_0;
    void* p3 = reinterpret_cast<void*>(v0 + (v1 << 5));
    void* r1 = p2->vf2(v12 << 5, 8);
    Unk_c20320(self, r1, v12, p3, 1, p1_);
}
