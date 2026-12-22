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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_14f2e00_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_14f2e00_Self {
    Unk_14f2e00_Self_0* field_0;
    u64 field_8;
    u8 _10[0x30];
    void* field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_14f2e00_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14f2e00_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14f2e00_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_14f2e00_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14f2e00_Self, field_50, 0x50);
struct Unk_14f4510_S0 {
    u64 field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14f4510_S0, field_0, 0x0);
struct Unk_14f4510_Self_40 {
    u64 _0[0x8];
    void* field_40;
};
PKMN_OFFSET_ASSERT(Unk_14f4510_Self_40, field_40, 0x40);
struct Unk_14f4510_Self {
    u64 _0[0x8];
    Unk_14f4510_Self_40* field_40;
};
PKMN_OFFSET_ASSERT(Unk_14f4510_Self, field_40, 0x40);
struct Unk_14f8cc0_Self_60;
struct Unk_14f8cc0_Self {
    u64 _0[0xc];
    Unk_14f8cc0_Self_60* field_60;
    u32 field_68;
    u8 field_6c;
    u8 field_6d;
};
PKMN_OFFSET_ASSERT(Unk_14f8cc0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14f8cc0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14f8cc0_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_14f8cc0_Self, field_6d, 0x6d);
struct Unk_14f8cc0_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2(u32);
    virtual bool vf3(u32);
    virtual bool vf4(u32);
    virtual bool vf5(u32, u32);
    virtual bool vf6(u32);
};
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_236d378, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_236d378, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_236d378, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_15009f0_Self_58;
struct Unk_2446558_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_New {
    Unk_15009f0_Self_58* Unk_149eef0(void*);
};
struct Unk_15009f0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_15009f0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_15009f0_Self_58, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_15009f0_Self_58, field_60, 0x60);
struct Unk_24465c0 {
    virtual ~Unk_24465c0();
    virtual void vf2();
    Unk_24465c0() {}
};
struct Unk_1503280_Self {
    u32 _0[0x4b];
    u8 field_12c[0xc4];
    u8 field_1f0;
    bool field_1f1;
};
PKMN_OFFSET_ASSERT(Unk_1503280_Self, field_12c, 0x12c);
PKMN_OFFSET_ASSERT(Unk_1503280_Self, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_1503280_Self, field_1f1, 0x1f1);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_14f2f40(void*, void*, u64, void*, u64, void*);
extern u32 Unk_2771620;

// 0x71014f2e00
void Unk_14f2e00(void* a0, void* a1) {
    Unk_14f2e00_Self* self = static_cast<Unk_14f2e00_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    void* p0 = self->field_40;
    u64 v0 = self->field_48;
    u64 v1 = self->field_50;
    if (v0 < v1) {
        Unk_14f2e00_Self_0* p1 = self->field_0;
        u32 v2 = Unk_2771620;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v2});
        u64 v3 = r0->field_80;
        if (v3 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v3] = reinterpret_cast<u64>(p1);
        u64 v4 = r0->field_80;
        r0->field_80 = v4 + 1;
        u64 v5 = *p1_;
        *p1_ = 0;
        static_cast<u64*>(p0)[v0] = v5;
        u64 v6 = r0->field_80;
        r0->field_80 = v6 - 1;
        u64 v7 = self->field_48;
        self->field_48 = v7 + 1;
        return;
    }
    u64 v8 = self->field_8;
    if (v8 - v1 < v0 + 1 - v1) {
        abort();
    }
    u64 v9 = Unk_Grow(v1);
    u64 v10 = v9 > v8 ? v8 : v9;
    u64 v11 = v0 + 1 > v10 ? v0 + 1 : v10;
    if (v8 < v11) {
        abort();
    }
    Unk_14f2e00_Self_0* p2 = self->field_0;
    void* p3 = static_cast<Unk_Stride<0x8>*>(p0) + v0;
    void* r1 = p2->vf2(v11 << 3, 8);
    Unk_14f2f40(self, r1, v11, p3, 1, p1_);
}

// 0x71014f4510
u64 Unk_14f4510(void* a0, u32 a1) {
    Unk_14f4510_Self* self = static_cast<Unk_14f4510_Self*>(a0);
    return static_cast<Unk_14f4510_S0*>(self->field_40->field_40)[a1].field_0;
}

// 0x71014f8cc0
void Unk_14f8cc0(void* a0) {
    Unk_14f8cc0_Self* self = static_cast<Unk_14f8cc0_Self*>(a0);
    u32 v0;
    Unk_14f8cc0_Self_60** p0;
    bool v1;
    Unk_14f8cc0_Self_60** p1;
    Unk_14f8cc0_Self_60** p2;
    Unk_14f8cc0_Self_60** p3;
    Unk_14f8cc0_Self_60** p4;
    Unk_14f8cc0_Self_60** p5;
    u8* p6;
    v0 = self->field_68;
    switch (v0) {
        case 0: {
            if (!self->field_60->vf3(0)) {
                return;
            }
            self->field_68 = 1;
            p0 = &self->field_60;
        label0:;
            v1 = (*p0)->vf3(1);
            if (!v1) {
                return;
            }
            self->field_68 = 4;
            return;
        }
        case 1: {
            p0 = &self->field_60;
            goto label0;
        }
        case 2: {
            if (!self->field_60->vf2(0)) {
                return;
            }
            self->field_68 = 3;
            p1 = &self->field_60;
        label1:;
            v1 = (*p1)->vf2(1);
            if (!v1) {
                return;
            }
            self->field_68 = 4;
            return;
        }
        case 3: {
            p1 = &self->field_60;
            goto label1;
        }
        case 5: {
            if (!self->field_60->vf4(0)) {
                return;
            }
            self->field_68 = 6;
            p2 = &self->field_60;
        label2:;
            if (!(*p2)->vf4(1)) {
                return;
            }
            self->field_68 = 7;
            p3 = p2;
        label3:;
            if (!(*p3)->vf6(0)) {
                return;
            }
            self->field_68 = 8;
            p4 = p3;
        label4:;
            if (!(*p4)->vf6(1)) {
                return;
            }
        label5:;
            self->field_68 = 0xb;
            return;
        }
        case 6: {
            p2 = &self->field_60;
            goto label2;
        }
        case 7: {
            p3 = &self->field_60;
            goto label3;
        }
        case 8: {
            p4 = &self->field_60;
            goto label4;
        }
        case 9: {
            if (!self->field_60->vf5(0, self->field_6c)) {
                return;
            }
            self->field_68 = 0xa;
            p5 = &self->field_60;
            p6 = &self->field_6c;
        label6:;
            if (!(*p5)->vf5(1, *p6)) {
                return;
            }
            if (self->field_6d == 0 && *p6 != 0) {
                self->field_68 = 0;
                self->field_6c = 0;
                return;
            }
            goto label5;
        }
        case 0xa: {
            p5 = &self->field_60;
            p6 = &self->field_6c;
            goto label6;
        }
        default:
            return;
    }
}

// 0x7101503280
void Unk_1503280(void* a0, void* a1, bool a2) {
    Unk_1503280_Self* self = static_cast<Unk_1503280_Self*>(a0);
    self->field_1f1 = (a2 & 1) != 0;
    self->field_1f0 = 1;
    *reinterpret_cast<Unk_Block<0x1c>*>(self->field_12c) = *static_cast<Unk_Block<0x1c>*>(a1);
}
