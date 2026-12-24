// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <algorithm>
#include <atomic>
#include <vector>

struct Unk_161e220_InetAddress;
struct Unk_161e220_Target;
template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
template <u32 Size> struct Unk_Item { u64 _0[Size / 8]; };
struct Unk_161e310_Self_b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_161e310_Self_88;
struct Unk_161e310_Self {
    u64 _0[0x11];
    Unk_161e310_Self_88* field_88;
    u8 _90[0x20];
    u8 field_b0;
    u8 field_b1;
    u8 _b2[0x6];
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_161e310_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_161e310_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_161e310_Self, field_b1, 0xb1);
PKMN_OFFSET_ASSERT(Unk_161e310_Self, field_b8, 0xb8);
struct Unk_161e310_S0;
struct Unk_161e310_Self_88_10 {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x18];
    u64 field_28;
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_161e310_Self_88_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_161e310_Self_88_10, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_161e310_Self_88_10, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_161e310_Self_88_10, field_38, 0x38);
struct Unk_161e310_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_161e310_S2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_161e310_S2, field_c, 0xc);
struct Unk_161e310_Self_88 {
    u64 _0[0x2];
    Unk_161e310_Self_88_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_161e310_Self_88, field_10, 0x10);
struct Unk_161e310_S1 {
    u64 _0[0x1];
    Unk_161e310_S2* field_8;
};
PKMN_OFFSET_ASSERT(Unk_161e310_S1, field_8, 0x8);
void Unk_15b8e10(u32);
void Unk_161f7f0(void*, u32);
u32 Unk_16200a0(void*, void*, void*, u64, void*, void*, u32);

// 0x710161e310
u32 Unk_161e310(Unk_161e220_Target* a0, void* a1, u64 a2, u64* a3, Unk_161e220_InetAddress* a4, u32 a5) {
    Unk_161e310_Self* self = reinterpret_cast<Unk_161e310_Self*>(a0);
    if (self->field_b0 == 0) {
        reinterpret_cast<Unk_161e310_Self_b8*>(&self->field_b8)->vf2();
        self->field_b0 = self->field_b1;
        reinterpret_cast<Unk_161e310_Self_b8*>(&self->field_b8)->vf4();
        if (self->field_b0 == 0) {
            if (a5 & 1) {
                return 1;
            }
            Unk_15b8e10(1);
            return 1;
        }
    }
    Unk_161e310_Self_88_10* p0 = self->field_88->field_10;
    Unk_161e310_Self_88_10* p2;
    if (p0->field_30 == 0) {
        Unk_161f7f0(self, !(a5 & 1) ? 0x64 : 0);
        Unk_161e310_Self_88_10* p1 = self->field_88->field_10;
        if (p1->field_30 == 0) {
            return 1;
        }
        p2 = p1;
    } else {
        p2 = p0;
    }
    Unk_161e310_S0* p3 = reinterpret_cast<Unk_161e310_S0*>(&reinterpret_cast<std::vector<Unk_Item<0x10>>*>(&p2->field_8)->at(p2->field_28 % p2->field_38));
    u32 r0 = Unk_16200a0(self, p3, a1, a2, a3, a4, a5 | 1);
    Unk_161e310_Self_88_10* p4 = self->field_88->field_10;
    u64 v0 = p4->field_28;
    Unk_161e310_S1* p5 = &static_cast<Unk_161e310_S1*>(p4->field_8)[v0];
    p4->field_28 = v0 + 1;
    Unk_161e310_S2* p6 = p5->field_8;
    if (p6 != nullptr) {
        u32 v1 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p6->field_8), -1);
        if (v1 == 0) {
            p6->vf2();
            u32 v2 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p6->field_c), -1);
            if (v2 == 0) {
                p6->vf1();
            }
        }
        *reinterpret_cast<Unk_161e310_S2**>(reinterpret_cast<u8*>(p5) + 0x8) = nullptr;
    }
    p4->field_28 = p4->field_28 % p4->field_38;
    --p4->field_30;
    return r0;
}
