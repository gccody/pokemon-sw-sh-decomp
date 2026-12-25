// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "wwise/src/Unk_KeyArray.h"

template <typename T>
struct Unk_ArrayIterator {
    T* item;
    Unk_ArrayIterator& operator++() {
        ++item;
        return *this;
    }
    T& operator*() const { return *item; }
    bool operator==(const Unk_ArrayIterator& other) const { return item == other.item; }
    bool operator!=(const Unk_ArrayIterator& other) const { return item != other.item; }
};
struct Unk_387b30_Local90 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
    u32 field_10;
    u8 _14[0x4];
    u8 field_18;
    u8 _19[0x7];
    u8 field_20;
    u8 _21[0x7];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_387b30_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_387b30_Local90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_387b30_Local90, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_387b30_Local90, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_387b30_Local90, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_387b30_Local90, field_28, 0x28);
struct Unk_387b30_Arg2_0_0 {
    virtual void vf0();
    u8 _8[0x40];
    void* field_48;
    u32 field_50;
    u32 field_54;
    u32 field_58;
    u8 _5c[0x14];
    u32 field_70;
};
PKMN_OFFSET_ASSERT(Unk_387b30_Arg2_0_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_387b30_Arg2_0_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_387b30_Arg2_0_0, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_387b30_Arg2_0_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_387b30_Arg2_0_0, field_70, 0x70);
struct Unk_387b30_Self_70_0 {
    Unk_387b30_Self_70_0() : field_8(0) {}
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_387b30_Self_70_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_387b30_Self_70_0, field_8, 0x8);
struct Unk_387b30_Self_70;
struct Unk_387b30_Self {
    u64 _0[0xe];
    Unk_387b30_Self_70* field_70;
    u8 _78[0x24];
    u32 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_387b30_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_387b30_Self, field_9c, 0x9c);
struct Unk_387b30_Self_70 {
    Unk_387b30_Self_70_0* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_387b30_Self_70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_387b30_Self_70, field_8, 0x8);
struct Unk_2382df8 {
    virtual ~Unk_2382df8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_2382df8(void*, u32);
    u8 _8[0x40];
};
struct Unk_23823a0_Parent : Unk_2382df8 {
    ~Unk_23823a0_Parent();
    Unk_23823a0_Parent(Unk_387b30_Local90&);
    void* field_48;
    u8 _50[0x8];
    u32 field_58;
    u8 _5c[0x14];
    u32 field_70;
};
PKMN_OFFSET_ASSERT(Unk_23823a0_Parent, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23823a0_Parent, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23823a0_Parent, field_70, 0x70);
struct Unk_23823a0 : Unk_23823a0_Parent {
    ~Unk_23823a0();
    Unk_23823a0(Unk_387b30_Local90&);
};
void Unk_381030(void*, void*, u64, u16, u8, u8);
inline Unk_23823a0_Parent::Unk_23823a0_Parent(Unk_387b30_Local90& l0) : Unk_2382df8(&l0, 1) {
    field_48 = nullptr;
    *reinterpret_cast<void**>(reinterpret_cast<u8*>(reinterpret_cast<Unk_387b30_Arg2_0_0*>(this)) + 0x50) = nullptr;
    field_58 = 0;
    field_70 = 0;
}

inline Unk_23823a0::Unk_23823a0(Unk_387b30_Local90& l0) : Unk_23823a0_Parent(l0) {

}

// 0x7100387b30
u32 Unk_387b30(void* a0, u64 a1, void* a2, u32 a3) {
    Unk_387b30_Self* self = static_cast<Unk_387b30_Self*>(a0);
    Unk_387b30_Arg2_0_0*** p2_ = static_cast<Unk_387b30_Arg2_0_0***>(a2);
    u32 v0 = self->field_9c;
    Unk_387b30_Arg2_0_0* r0 = static_cast<Unk_387b30_Arg2_0_0*>(Unk_3045e0(Unk_237e820, 0x78));
    if (r0 == nullptr) {
        return 2;
    }
    u8 v1 = v0 >> 0xb & 1;
    Unk_387b30_Local90 l0;
    l0.field_0 = 0;
    u32 v2 = v0 >> 0xa;
    u8 v3 = v2 & 1;
    l0.field_8 = 0;
    l0.field_10 = 0;
    l0.field_18 = -1;
    l0.field_20 = -1;
    l0.field_28 = 0;
    new (r0) Unk_23823a0(l0);
    Unk_381030(r0, self, a1, static_cast<u16>(a3), v3, v1);
    Unk_387b30_Self_70* p0 = self->field_70;
    Unk_387b30_Self_70_0* p1 = p0->field_0;
    u32 v4 = p0->field_8;
    Unk_387b30_Self_70_0* p2 = [&] {
        Unk_ArrayIterator<Unk_387b30_Self_70_0> it = {p1};
        while (it != Unk_ArrayIterator<Unk_387b30_Self_70_0>{&p1[v4]}) {
            if (it.item->field_0 == a1) {
                break;
            }
            ++it;
        }
        return it;
    }().item;
    Unk_387b30_Arg2_0_0** p3;
    if (Unk_ArrayIterator<Unk_387b30_Self_70_0>{p2} == Unk_ArrayIterator<Unk_387b30_Self_70_0>{&p1[v4]}) {
        Unk_387b30_Self_70_0* r1 = reinterpret_cast<Unk_GrowArray<Unk_387b30_Self_70_0, Unk_PoolDefault, 1>*>(p0)->AddLast();
        if (r1 == nullptr) {
            *p2_ = nullptr;
            void* p4 = r0->field_48;
            if (p4 != nullptr) {
                r0->field_50 = 0;
                Unk_3047c0(Unk_237e820, p4);
                r0->field_48 = nullptr;
                r0->field_54 = 0;
            }
            u32 v5 = Unk_237e820;
            r0->vf0();
            Unk_3047c0(v5, r0);
            return 2;
        }
        r1->field_0 = a1;
        p3 = reinterpret_cast<Unk_387b30_Arg2_0_0**>(&r1->field_8);
    } else {
        p3 = reinterpret_cast<Unk_387b30_Arg2_0_0**>(&p2->field_8);
    }
    *p3 = r0;
    *p2_ = p3;
    return 1;
}
