// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2383c58_Item;
struct Unk_2383cc0;
struct Unk_3c44e0_Event;
struct Unk_3c44e0_Use;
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
struct Unk_3c3610_Local48 {
    u8 field_0[4];
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_3c3610_Local48, field_0, 0x0);
struct Unk_3c3610_Self_10_8_8;
struct Unk_3c3610_Self_10_8 {
    u64 _0[0x1];
    Unk_3c3610_Self_10_8_8* field_8;
    u16 field_10;
};
PKMN_OFFSET_ASSERT(Unk_3c3610_Self_10_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3c3610_Self_10_8, field_10, 0x10);
struct Unk_3c3610_Arg1;
struct Unk_3c3610_Self_10_8_8 {
    Unk_3c3610_Self_10_8_8* field_0;
    u8 _8[0x10];
    Unk_3c3610_Arg1* field_18;
    u8 _20[0x8];
    u8 field_28;
    u8 _29[0x2];
    u8 field_2b;
    u32 field_2c;
    u8 field_30;
};
PKMN_OFFSET_ASSERT(Unk_3c3610_Self_10_8_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3c3610_Self_10_8_8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3c3610_Self_10_8_8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3c3610_Self_10_8_8, field_2b, 0x2b);
PKMN_OFFSET_ASSERT(Unk_3c3610_Self_10_8_8, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_3c3610_Self_10_8_8, field_30, 0x30);
struct Unk_3c3610_Local4c {
    u8 field_0;
    u8 _1[0x3];
};
PKMN_OFFSET_ASSERT(Unk_3c3610_Local4c, field_0, 0x0);
struct Unk_3c3610_Self_20_10;
struct Unk_3c3610_Self_20 {
    Unk_3c3610_Self_20* field_0;
    u8 _8[0x8];
    Unk_3c3610_Self_20_10* field_10;
    Unk_3c3610_Arg1* field_18;
};
PKMN_OFFSET_ASSERT(Unk_3c3610_Self_20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3c3610_Self_20, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3c3610_Self_20, field_18, 0x18);
struct Unk_3c3610_Self_10;
struct Unk_3c3610_Self {
    u64 _0[0x2];
    Unk_3c3610_Self_10* field_10;
    u32 field_18;
    u8 _1c[0x4];
    Unk_3c3610_Self_20* field_20;
    Unk_3c3610_Self_20* field_28;
};
PKMN_OFFSET_ASSERT(Unk_3c3610_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3c3610_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3c3610_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3c3610_Self, field_28, 0x28);
struct Unk_3c3610_Self_20_10 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_3c3610_Self_20_10, field_10, 0x10);
struct Unk_3c3610_Self_10 {
    u64 field_0;
    u8 field_8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_3c3610_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3c3610_Self_10, field_8, 0x8);
struct Unk_3c3610_Arg1 {
    u64 _0[0x8];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_3c3610_Arg1, field_40, 0x40);
void Unk_3c3020(Unk_2383cc0*, Unk_2383c58_Item*, Unk_3c44e0_Event*, u32, bool, bool);
void Unk_3c33f0(Unk_2383cc0*, u32);
void Unk_3c5180(Unk_3c44e0_Use*);
void Unk_3c4880(Unk_3c44e0_Use*);

// 0x71003c3610
void Unk_3c3610(void* a0, Unk_2383c58_Item* a1) {
    Unk_3c3610_Self* self = static_cast<Unk_3c3610_Self*>(a0);
    Unk_3c3610_Arg1* p1_ = reinterpret_cast<Unk_3c3610_Arg1*>(a1);
    u64 v1 = p1_->field_40;
    Unk_3c3610_Self_10_8* p3 = [&] {
        Unk_ArrayIterator<Unk_3c3610_Self_10> it = [&] {
            Unk_ArrayIterator<Unk_3c3610_Self_10> it = {self->field_10};
            while (it != Unk_ArrayIterator<Unk_3c3610_Self_10>{&self->field_10[self->field_18]}) {
                if (it.item->field_0 == v1) {
                    break;
                }
                ++it;
            }
            return it;
        }();
        return it != Unk_ArrayIterator<Unk_3c3610_Self_10>{&self->field_10[self->field_18]} ? reinterpret_cast<Unk_3c3610_Self_10_8*>((*it).field_8) : nullptr;
    }();
    if (p3 == nullptr) {
        return;
    }
    Unk_3c3610_Local48 l0;
    l0.field_0[0] = 0xb0;
    l0.field_0[1] = 0x0;
    l0.field_0[2] = 0x40;
    l0.field_0[3] = 0x0;
    Unk_3c3020(reinterpret_cast<Unk_2383cc0*>(self), reinterpret_cast<Unk_2383c58_Item*>(p1_), reinterpret_cast<Unk_3c44e0_Event*>(&l0), 0, false, false);
    l0.field_0[0] = 0xb0;
    l0.field_0[1] = 0x1;
    l0.field_0[2] = 0x40;
    l0.field_0[3] = 0x0;
    Unk_3c3020(reinterpret_cast<Unk_2383cc0*>(self), reinterpret_cast<Unk_2383c58_Item*>(p1_), reinterpret_cast<Unk_3c44e0_Event*>(&l0), 0, false, false);
    l0.field_0[0] = 0xb0;
    l0.field_0[1] = 0x2;
    l0.field_0[2] = 0x40;
    l0.field_0[3] = 0x0;
    Unk_3c3020(reinterpret_cast<Unk_2383cc0*>(self), reinterpret_cast<Unk_2383c58_Item*>(p1_), reinterpret_cast<Unk_3c44e0_Event*>(&l0), 0, false, false);
    l0.field_0[0] = 0xb0;
    l0.field_0[1] = 0x3;
    l0.field_0[2] = 0x40;
    l0.field_0[3] = 0x0;
    Unk_3c3020(reinterpret_cast<Unk_2383cc0*>(self), reinterpret_cast<Unk_2383c58_Item*>(p1_), reinterpret_cast<Unk_3c44e0_Event*>(&l0), 0, false, false);
    l0.field_0[0] = 0xb0;
    l0.field_0[1] = 0x4;
    l0.field_0[2] = 0x40;
    l0.field_0[3] = 0x0;
    Unk_3c3020(reinterpret_cast<Unk_2383cc0*>(self), reinterpret_cast<Unk_2383c58_Item*>(p1_), reinterpret_cast<Unk_3c44e0_Event*>(&l0), 0, false, false);
    l0.field_0[0] = 0xb0;
    l0.field_0[1] = 0x5;
    l0.field_0[2] = 0x40;
    l0.field_0[3] = 0x0;
    Unk_3c3020(reinterpret_cast<Unk_2383cc0*>(self), reinterpret_cast<Unk_2383c58_Item*>(p1_), reinterpret_cast<Unk_3c44e0_Event*>(&l0), 0, false, false);
    l0.field_0[0] = 0xb0;
    l0.field_0[1] = 0x6;
    l0.field_0[2] = 0x40;
    l0.field_0[3] = 0x0;
    Unk_3c3020(reinterpret_cast<Unk_2383cc0*>(self), reinterpret_cast<Unk_2383c58_Item*>(p1_), reinterpret_cast<Unk_3c44e0_Event*>(&l0), 0, false, false);
    l0.field_0[0] = 0xb0;
    l0.field_0[1] = 0x7;
    l0.field_0[2] = 0x40;
    l0.field_0[3] = 0x0;
    Unk_3c3020(reinterpret_cast<Unk_2383cc0*>(self), reinterpret_cast<Unk_2383c58_Item*>(p1_), reinterpret_cast<Unk_3c44e0_Event*>(&l0), 0, false, false);
    l0.field_0[0] = 0xb0;
    l0.field_0[1] = 0x8;
    l0.field_0[2] = 0x40;
    l0.field_0[3] = 0x0;
    Unk_3c3020(reinterpret_cast<Unk_2383cc0*>(self), reinterpret_cast<Unk_2383c58_Item*>(p1_), reinterpret_cast<Unk_3c44e0_Event*>(&l0), 0, false, false);
    l0.field_0[0] = 0xb0;
    l0.field_0[1] = 0x9;
    l0.field_0[2] = 0x40;
    l0.field_0[3] = 0x0;
    Unk_3c3020(reinterpret_cast<Unk_2383cc0*>(self), reinterpret_cast<Unk_2383c58_Item*>(p1_), reinterpret_cast<Unk_3c44e0_Event*>(&l0), 0, false, false);
    l0.field_0[0] = 0xb0;
    l0.field_0[1] = 0xa;
    l0.field_0[2] = 0x40;
    l0.field_0[3] = 0x0;
    Unk_3c3020(reinterpret_cast<Unk_2383cc0*>(self), reinterpret_cast<Unk_2383c58_Item*>(p1_), reinterpret_cast<Unk_3c44e0_Event*>(&l0), 0, false, false);
    l0.field_0[0] = 0xb0;
    l0.field_0[1] = 0xb;
    l0.field_0[2] = 0x40;
    l0.field_0[3] = 0x0;
    Unk_3c3020(reinterpret_cast<Unk_2383cc0*>(self), reinterpret_cast<Unk_2383c58_Item*>(p1_), reinterpret_cast<Unk_3c44e0_Event*>(&l0), 0, false, false);
    l0.field_0[0] = 0xb0;
    l0.field_0[1] = 0xc;
    l0.field_0[2] = 0x40;
    l0.field_0[3] = 0x0;
    Unk_3c3020(reinterpret_cast<Unk_2383cc0*>(self), reinterpret_cast<Unk_2383c58_Item*>(p1_), reinterpret_cast<Unk_3c44e0_Event*>(&l0), 0, false, false);
    l0.field_0[0] = 0xb0;
    l0.field_0[1] = 0xd;
    l0.field_0[2] = 0x40;
    l0.field_0[3] = 0x0;
    Unk_3c3020(reinterpret_cast<Unk_2383cc0*>(self), reinterpret_cast<Unk_2383c58_Item*>(p1_), reinterpret_cast<Unk_3c44e0_Event*>(&l0), 0, false, false);
    l0.field_0[0] = 0xb0;
    l0.field_0[1] = 0xe;
    l0.field_0[2] = 0x40;
    l0.field_0[3] = 0x0;
    Unk_3c3020(reinterpret_cast<Unk_2383cc0*>(self), reinterpret_cast<Unk_2383c58_Item*>(p1_), reinterpret_cast<Unk_3c44e0_Event*>(&l0), 0, false, false);
    l0.field_0[0] = 0xb0;
    l0.field_0[1] = 0xf;
    l0.field_0[2] = 0x40;
    l0.field_0[3] = 0x0;
    Unk_3c3020(reinterpret_cast<Unk_2383cc0*>(self), reinterpret_cast<Unk_2383c58_Item*>(p1_), reinterpret_cast<Unk_3c44e0_Event*>(&l0), 0, false, false);
    p3->field_10 = 0;
    Unk_3c3610_Self_10_8_8* p4 = p3->field_8;
    Unk_3c3610_Self_10_8_8* p5 = p4;
    while (p5 != nullptr) {
        if (p5->field_18 == p1_) {
            p5->field_2c = 0;
            if (p5->field_28 == 0x90 && p5->field_2b != 0 && !(p5->field_30 & 4)) {
                Unk_3c3610_Local4c l1;
                *reinterpret_cast<u32*>(&l1) = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p5) + 0x28);
                l1.field_0 = 0x80;
                Unk_3c3020(reinterpret_cast<Unk_2383cc0*>(self), reinterpret_cast<Unk_2383c58_Item*>(p1_), reinterpret_cast<Unk_3c44e0_Event*>(&l1), 0, true, false);
            }
        }
        Unk_3c3610_Self_10_8_8* p6 = p5->field_0;
        p5 = p6;
    }
    Unk_3c33f0(reinterpret_cast<Unk_2383cc0*>(self), 0);
    Unk_3c3610_Self_20* p7 = self->field_28;
    if (p7 == nullptr) {
        return;
    }
    Unk_3c3610_Self_20* p8 = p7;
    Unk_3c3610_Self_20* p9 = nullptr;
    do {
        Unk_3c3610_Arg1* p10 = p8->field_18;
        Unk_3c3610_Self_20* p11 = p8->field_0;
        Unk_3c3610_Self_20* p12;
        if (p10 != p1_) {
            p12 = p8;
        } else {
            Unk_3c3610_Self_20* p13 = self->field_28;
            Unk_3c3610_Self_20_10* p14 = p8->field_10;
            (p13 == p8 ? reinterpret_cast<Unk_3c3610_Self_20*>(&self->field_28) : p9)->field_0 = p11;
            if (self->field_20 == p8) {
                self->field_20 = p9;
            }
            p14->field_10 = 0;
            Unk_3c5180(reinterpret_cast<Unk_3c44e0_Use*>(p8));
            Unk_3c4880(reinterpret_cast<Unk_3c44e0_Use*>(p8));
            p12 = p9;
        }
        p8 = p11;
        p9 = p12;
    } while (p8 != nullptr);
}
