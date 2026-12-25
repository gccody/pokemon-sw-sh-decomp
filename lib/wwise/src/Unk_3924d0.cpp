// Scope: common
#include <types.h>
#include "wwise/src/Unk_KeyArray.h"
template <typename T>
inline const T& Unk_Min(const T& a, const T& b) {
    return b < a ? b : a;
}
// The items from `item` to the last one before `end`, each one taking the next one's place: what's left of an
// array's Erase.
template <class T>
inline void Unk_CloseGap(T* item, T* end) {
    struct Iterator {
        T* item;

        Iterator& operator++() {
            ++item;
            return *this;
        }
    };
    T* last = end - 1;
    for (Iterator it = {item}; it.item < last; ++it)
        it.item[0] = it.item[1];
}
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_23829b0 {
    void Unk_394770(u16);
    void Unk_3947a0(u16);
    u32 _0[0x3];
    u32 field_c;
    u16 field_10;
    u16 field_12;
    u8 _14[0x4];
    Unk_GrowArray<u16, Unk_PoolDefault, 1> field_18;
};
PKMN_OFFSET_ASSERT(Unk_23829b0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_23829b0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23829b0, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_23829b0, field_18, 0x18);
struct Unk_3924d0_Self_c8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u32 vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual u32 vf11(u16);
};
struct Unk_3924d0_Self {
    u64 _0[0x19];
    Unk_3924d0_Self_c8* field_c8;
    u8 _d0[0x2a];
    u16 field_fa;
};
PKMN_OFFSET_ASSERT(Unk_3924d0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_3924d0_Self, field_fa, 0xfa);


// 0x71003924d0
u32 Unk_3924d0(void* a0, void* a1, u16 a2) {
    Unk_3924d0_Self* self = static_cast<Unk_3924d0_Self*>(a0);
    if (self->field_fa != 0) {
        u16 v0 = static_cast<Unk_23829b0*>(a1)->field_10;
        Unk_3924d0_Self_c8* p0 = self->field_c8;
        static_cast<Unk_23829b0*>(a1)->field_10 = v0 + 0xffff;
        u16* r0 = (&static_cast<Unk_23829b0*>(a1)->field_18)->AddLast();
        if (r0 == nullptr) {
            static_cast<Unk_23829b0*>(a1)->field_12 = 0;
            return 2;
        }
        *r0 = a2;
        static_cast<Unk_23829b0*>(a1)->Unk_394770(a2);
        u32 r1 = p0->vf11(a2);
        static_cast<Unk_23829b0*>(a1)->field_c = static_cast<Unk_23829b0*>(a1)->field_c - r1;
        u16 r2 = self->field_c8->vf4() - 1;
        u16 v2 = self->field_fa;
        if (static_cast<Unk_23829b0*>(a1)->field_18.field_8 > static_cast<u16>(v2 < r2 ? v2 : r2)) {
            u16 v3 = *static_cast<Unk_23829b0*>(a1)->field_18.field_0;
            static_cast<Unk_23829b0*>(a1)->Unk_3947a0(v3);
            u32 r3 = p0->vf11(v3);
            static_cast<Unk_23829b0*>(a1)->field_c += r3;
            ++static_cast<Unk_23829b0*>(a1)->field_10;
            u16* q0 = static_cast<Unk_23829b0*>(a1)->field_18.field_0;
            for (u16 *q1 = q0, *q2 = q0 + static_cast<Unk_23829b0*>(a1)->field_18.field_8 - 1; q1 < q2; ++q1) {
                q1[0] = q1[1];
            }
            --static_cast<Unk_23829b0*>(a1)->field_18.field_8;
        }
    }
    return 1;
}
