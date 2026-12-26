// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2383c58_Item;
struct Unk_2383cc0;
struct Unk_3c44e0_Event;
struct Unk_34fb90;
template <typename T>
struct Unk_ArrayIterator {
    T* item;
    Unk_ArrayIterator& operator++() {
        ++item;
        return *this;
    }
    bool operator==(const Unk_ArrayIterator& other) const { return item == other.item; }
    bool operator!=(const Unk_ArrayIterator& other) const { return item != other.item; }
};
struct Unk_3c3a10_Local34 {
    u8 field_0;
    u8 _1[0x3];
};
PKMN_OFFSET_ASSERT(Unk_3c3a10_Local34, field_0, 0x0);
struct Unk_3c3a10_Self_10_10;
struct Unk_3c3a10_Self_10 {
    u64 field_0;
    u8 _8[0x8];
    Unk_3c3a10_Self_10_10* field_10;
    u8 _18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3c3a10_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3c3a10_Self_10, field_10, 0x10);
struct Unk_3c3a10_Arg1 {
    u64 _0[0x8];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_3c3a10_Arg1, field_40, 0x40);
struct Unk_3c3a10_Self_10_10 {
    Unk_3c3a10_Self_10_10* field_0;
    u8 _8[0x10];
    Unk_3c3a10_Arg1* field_18;
    u8 _20[0x8];
    u8 field_28;
    u8 _29[0x2];
    u8 field_2b;
    s32 field_2c;
    u8 field_30;
};
PKMN_OFFSET_ASSERT(Unk_3c3a10_Self_10_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3c3a10_Self_10_10, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3c3a10_Self_10_10, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3c3a10_Self_10_10, field_2b, 0x2b);
PKMN_OFFSET_ASSERT(Unk_3c3a10_Self_10_10, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_3c3a10_Self_10_10, field_30, 0x30);
struct Unk_3c3a10_Self {
    u64 _0[0x2];
    Unk_3c3a10_Self_10* field_10;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_3c3a10_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3c3a10_Self, field_18, 0x18);
struct Unk_3dda40_Self_18;
struct Unk_3dda40_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual f32 vf13();
    u8 _8[0x10];
    Unk_3dda40_Self_18* field_18;
    u8 field_20;
};
PKMN_OFFSET_ASSERT(Unk_3dda40_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3dda40_Self, field_20, 0x20);
struct Unk_3dda40_Self_18_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(u64);
    virtual void vf11();
};
struct Unk_3dda40_Self_18_1f8;
struct Unk_3dda40_Self_18 {
    u8 _0[0xa];
    u8 field_a;
    u8 _b[0xd];
    u64 field_18;
    u8 _20[0x60];
    f32 field_80;
    u8 _84[0xe8];
    u16 field_16c;
    u8 _16e[0x6a];
    u32 field_1d8;
    u8 _1dc[0x1c];
    Unk_3dda40_Self_18_1f8* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_3dda40_Self_18, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_3dda40_Self_18, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3dda40_Self_18, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_3dda40_Self_18, field_16c, 0x16c);
PKMN_OFFSET_ASSERT(Unk_3dda40_Self_18, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_3dda40_Self_18, field_1f8, 0x1f8);
struct Unk_3dda40_Self_18_1f8 {
    u32 field_0;
    u8 _4[0x8];
    u16 field_c;
};
PKMN_OFFSET_ASSERT(Unk_3dda40_Self_18_1f8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3dda40_Self_18_1f8, field_c, 0xc);
void Unk_3c3020(Unk_2383cc0*, Unk_2383c58_Item*, Unk_3c44e0_Event*, u32, bool, bool);
extern u16 Unk_2382e78;
extern "C" float exp2f(float);
void Unk_38d2a0(void*, f32);
u32 Unk_34fb90_get(const Unk_34fb90*);
void Unk_38f060(void*, u32, f32, f32, u32, u32, bool);
void Unk_3906e0(void*, u32, u64);
extern void* Unk_24bbc08;
extern void* Unk_24bbc10;

// 0x71003c3a10
void Unk_3c3a10(void* a0, void* a1) {
    Unk_3c3a10_Self* self = static_cast<Unk_3c3a10_Self*>(a0);
    Unk_3c3a10_Arg1* p1_ = static_cast<Unk_3c3a10_Arg1*>(a1);
    Unk_3c3a10_Self_10* p0 = self->field_10;
    u16 v0 = Unk_2382e78;
    u32 v1 = self->field_18;
    u64 v2 = p1_->field_40;
    Unk_3c3a10_Self_10* p1 = [&] {
        Unk_ArrayIterator<Unk_3c3a10_Self_10> it = {p0};
        while (it != Unk_ArrayIterator<Unk_3c3a10_Self_10>{&p0[v1]}) {
            if (it.item->field_0 == v2) {
                break;
            }
            ++it;
        }
        return it;
    }().item;
    if (Unk_ArrayIterator<Unk_3c3a10_Self_10>{p1} == Unk_ArrayIterator<Unk_3c3a10_Self_10>{&p0[v1]}) {
        return;
    }
    Unk_3c3a10_Self_10_10* p2 = p1->field_10;
    if (p2 == nullptr) {
        return;
    }
    Unk_3c3a10_Self_10_10* p3 = p2;
    do {
        if (p3->field_18 == p1_ && p3->field_28 == 0x90 && p3->field_2b != 0 && !(p3->field_30 & 4)) {
            s32 v3 = p3->field_2c;
            if (v3 <= v0) {
                Unk_3c3a10_Local34 l0;
                *reinterpret_cast<u32*>(&l0) = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p3) + 0x28);
                l0.field_0 = 0x80;
                Unk_3c3020(reinterpret_cast<Unk_2383cc0*>(self), reinterpret_cast<Unk_2383c58_Item*>(p1_), reinterpret_cast<Unk_3c44e0_Event*>(&l0), v3, true, false);
            }
        }
        Unk_3c3a10_Self_10_10* p4 = p3->field_0;
        p3 = p4;
    } while (p3 != nullptr);
}

// 0x71003dda40
void Unk_3dda40(void* a0) {
    Unk_3dda40_Self* self = static_cast<Unk_3dda40_Self*>(a0);
    f32 v0;
    if (!(self->field_20 & 1)) {
        v0 = 0.0f;
    } else {
        f32 r0 = self->vf13();
        v0 = r0;
    }
    Unk_3dda40_Self_18* p0 = self->field_18;
    Unk_3dda40_Self_18_18* p1 = reinterpret_cast<Unk_3dda40_Self_18_18*>(&p0->field_18);
    u16 v1 = p0->field_16c;
    if (!(v1 & 0x20)) {
        p1->vf10(0);
    } else {
        if (v1 & 0x200) {
            p1->vf11();
        }
    }
    Unk_3dda40_Self_18* p2 = self->field_18;
    f32 v2 = v0 / exp2f(p2->field_80 * 0.00083333335f);
    Unk_38d2a0(p2, v2);
    void* p3 = Unk_24bbc08;
    Unk_3dda40_Self_18* p4 = self->field_18;
    u32 v3 = p4->field_1d8;
    u32 r1 = Unk_34fb90_get(reinterpret_cast<const Unk_34fb90*>(reinterpret_cast<Unk_3dda40_Self_18_18*>(&p4->field_18)));
    Unk_3dda40_Self_18_1f8* p5 = self->field_18->field_1f8;
    Unk_38f060(p3, v3, v0, v2, r1, p5->field_0, (p5->field_c & 0x7c) == 4);
    Unk_3dda40_Self_18* p6 = self->field_18;
    if (!(p6->field_a & 0x10)) {
        return;
    }
    Unk_3906e0(Unk_24bbc10, p6->field_1d8, reinterpret_cast<u64>(self));
}
