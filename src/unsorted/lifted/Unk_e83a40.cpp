// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_23f4760;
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
inline u64 Unk_Grow(u64 capacity) {
    constexpr u64 limit = ~0ull / 8;
    if (capacity <= limit) {
        return capacity * 8 / 5;
    }
    return capacity / 5 > limit ? ~0ull : capacity * 8;
}
struct Unk_e83a40_Self_450_80_10 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u8 field_a0[0x70];
};
PKMN_OFFSET_ASSERT(Unk_e83a40_Self_450_80_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e83a40_Self_450_80_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e83a40_Self_450_80_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e83a40_Self_450_80_10, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e83a40_Self_450_80_10, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e83a40_Self_450_80_10, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_e83a40_Self_450_80_10, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_e83a40_Self_450_80_10, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_e83a40_Self_450_80_10, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_e83a40_Self_450_80_10, field_a0, 0xa0);
struct Unk_e83a40_Self_450_80;
struct Unk_e83a40_Self_450 {
    u64 _0[0x10];
    Unk_e83a40_Self_450_80* field_80;
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_e83a40_Self_450, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_e83a40_Self_450, field_88, 0x88);
struct Unk_e83a40_Self {
    u64 _0[0x8a];
    Unk_e83a40_Self_450* field_450;
    u8 _458[0x38];
    u8 field_490;
};
PKMN_OFFSET_ASSERT(Unk_e83a40_Self, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_e83a40_Self, field_490, 0x490);
struct Unk_e83a40_Self_450_80 {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e83a40_Self_450_80, field_10, 0x10);
struct Unk_e86350_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_e86350_Self {
    Unk_e86350_Self_0* field_0;
    u64 field_8;
    u8 _10[0x30];
    void* field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_e86350_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e86350_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e86350_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_e86350_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e86350_Self, field_50, 0x50);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_e86490(void*, void*, u64, void*, u64, void*);
extern u32 Unk_2771620;

// 0x7100e83a40
void Unk_e83a40(Unk_23f4760* a0) {
    Unk_e83a40_Self* self = reinterpret_cast<Unk_e83a40_Self*>(a0);
    if (self->field_490 != 0) {
        return;
    }
    Unk_e83a40_Self_450* p0 = self->field_450;
    u64 v0 = p0->field_88;
    if (v0 != 0) {
        Unk_e83a40_Self_450_80* p1 = p0->field_80;
        Unk_e83a40_Self_450_80_10* p2 = reinterpret_cast<Unk_e83a40_Self_450_80_10*>(p1->field_10);
        u64 v1 = v0;
        do {
            u64 v2 = p2->field_88;
            if (v2 != 0) {
                p2->field_90 = 0;
                p2->field_98 = 0;
                p2->field_80 = 0;
                p2->field_88 = 0;
                reinterpret_cast<void (*)(void*)>(v2)(p2->field_a0);
            }
            u64 v3 = p2->field_8;
            u64 v4 = v1 - 1;
            if (v3 != 0) {
                void* p3 = p2->field_20;
                p2->field_10 = 0;
                p2->field_18 = 0;
                p2->field_0 = 0;
                p2->field_8 = 0;
                reinterpret_cast<void (*)(void*)>(v3)(p3);
            }
            p2 = p2 + 1;
            v1 = v4;
        } while (v1 != 0);
    }
    p0->field_88 = 0;
}

// 0x7100e86350
void Unk_e86350(void* a0, void* a1) {
    Unk_e86350_Self* self = static_cast<Unk_e86350_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    void* p0 = self->field_40;
    u64 v0 = self->field_48;
    u64 v1 = self->field_50;
    if (v0 < v1) {
        Unk_e86350_Self_0* p1 = self->field_0;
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
    Unk_e86350_Self_0* p2 = self->field_0;
    void* p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p0) + (v0 << 3));
    void* r1 = p2->vf2(v11 << 3, 8);
    Unk_e86490(self, r1, v11, p3, 1, p1_);
}
