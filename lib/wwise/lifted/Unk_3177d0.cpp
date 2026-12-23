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
    bool operator==(const Unk_ArrayIterator& other) const { return item == other.item; }
    bool operator!=(const Unk_ArrayIterator& other) const { return item != other.item; }
};
struct Unk_3177d0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2();
    u8 _8[0x8];
    u32 field_10;
    u8 _14[0xc];
    void** field_20;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_3177d0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3177d0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3177d0_Arg1, field_28, 0x28);
struct Unk_3177d0_Arg3 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_3177d0_Arg3, field_8, 0x8);
struct Unk_317fc0_Self_30_8;
struct Unk_317fc0_Arg2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual Unk_317fc0_Self_30_8* vf4(u32);
};
struct Unk_317fc0_Self_30_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_317fc0_Arg1;
struct Unk_317fc0_Self_30 {
    Unk_317fc0_Arg1* field_0;
    Unk_317fc0_Self_30_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_317fc0_Self_30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_317fc0_Self_30, field_8, 0x8);
struct Unk_317fc0_Arg1 {
    u64 _0[0x5];
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_317fc0_Arg1, field_28, 0x28);
struct Unk_317fc0_Self {
    u64 _0[0x6];
    Unk_GrowArray<Unk_317fc0_Self_30, Unk_PoolDefault, 1> field_30;
};
PKMN_OFFSET_ASSERT(Unk_317fc0_Self, field_30, 0x30);
struct Unk_31df40_Self_10;
struct Unk_31df40_Self {
    u64 _0[0x2];
    Unk_31df40_Self_10* field_10;
    Unk_GrowArray<u16, Unk_PoolDefault, 16> field_18;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_31df40_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_31df40_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_31df40_Self, field_28, 0x28);
struct Unk_31df40_Self_10_100;
struct Unk_31df40_Self_10 {
    u64 _0[0x20];
    Unk_31df40_Self_10_100* field_100;
};
PKMN_OFFSET_ASSERT(Unk_31df40_Self_10, field_100, 0x100);
struct Unk_31df40_Self_10_100 {
    u64 _0[0x2];
    u32* field_10;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_31df40_Self_10_100, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_31df40_Self_10_100, field_18, 0x18);

// 0x71003177d0
u32 Unk_3177d0(u64 a0, void* a1, u32 a2, void* a3, void* a4) {
    Unk_3177d0_Arg1* p1_ = static_cast<Unk_3177d0_Arg1*>(a1);
    Unk_3177d0_Arg3* p3_ = static_cast<Unk_3177d0_Arg3*>(a3);
    u8* p4_ = static_cast<u8*>(a4);
    Unk_3177d0_Arg1** r0 = reinterpret_cast<Unk_GrowArray<Unk_3177d0_Arg1*, Unk_PoolDefault, 8>*>(p3_)->AddLast();
    if (r0 == nullptr) {
        return 2;
    }
    *r0 = p1_;
    if (p1_->field_10 == a2) {
        *p4_ = 1;
        return 1;
    }
    bool r1 = p1_->vf2();
    u8 v0 = *p4_;
    if (!r1) {
        if (v0 == 0) {
            if (p1_->field_28 != 0) {
                void** p0 = p1_->field_20;
                void** p1 = p0;
                do {
                    u32 r2 = Unk_3177d0(a0, *p1, a2, p3_, p4_);
                    if (r2 != 1) {
                        return r2;
                    }
                    if (*p4_ != 0) {
                        return 1;
                    }
                    p1 = p1 + 1;
                } while (p1 != &p1_->field_20[p1_->field_28]);
            }
            --p3_->field_8;
        }
        return 1;
    }
    if (v0 != 0) {
        return 1;
    }
    --p3_->field_8;
    return 1;
}

// 0x7100317fc0
void Unk_317fc0(void* a0, void* a1, void* a2) {
    Unk_317fc0_Self* self = static_cast<Unk_317fc0_Self*>(a0);
    Unk_317fc0_Arg1* p1_ = static_cast<Unk_317fc0_Arg1*>(a1);
    Unk_317fc0_Arg2* p2_ = static_cast<Unk_317fc0_Arg2*>(a2);
    auto* p1 = [&] {
        Unk_ArrayIterator<Unk_317fc0_Self_30> it = [&] {
            Unk_ArrayIterator<Unk_317fc0_Self_30> it = {self->field_30.field_0};
            while (it != Unk_ArrayIterator<Unk_317fc0_Self_30>{&self->field_30.field_0[self->field_30.field_8]}) {
                if (it.item->field_0 == p1_) {
                    break;
                }
                ++it;
            }
            return it;
        }();
        return it != Unk_ArrayIterator<Unk_317fc0_Self_30>{&self->field_30.field_0[self->field_30.field_8]} ? &it.item->field_8 : nullptr;
    }();
    if (p1 != nullptr) {
        return;
    }
    Unk_317fc0_Self_30_8* r0 = p2_->vf4(p1_->field_28);
    if (r0 == nullptr) {
        return;
    }
    auto* p3 = [&] {
        Unk_ArrayIterator<Unk_317fc0_Self_30> it = [&] {
            Unk_ArrayIterator<Unk_317fc0_Self_30> it = {self->field_30.field_0};
            while (it != Unk_ArrayIterator<Unk_317fc0_Self_30>{&self->field_30.field_0[self->field_30.field_8]}) {
                if (it.item->field_0 == p1_) {
                    break;
                }
                ++it;
            }
            return it;
        }();
        return it != Unk_ArrayIterator<Unk_317fc0_Self_30>{&self->field_30.field_0[self->field_30.field_8]} ? &it.item->field_8 : nullptr;
    }();
    if (p3 != nullptr) {
        *p3 = r0;
        return;
    }
    Unk_317fc0_Self_30* r1 = self->field_30.AddLast();
    if (r1 != nullptr) {
        r1->field_0 = p1_;
        r1->field_8 = r0;
        return;
    }
    r0->vf2();
}

// 0x710031df40
void Unk_31df40(void* a0) {
    Unk_31df40_Self* self = static_cast<Unk_31df40_Self*>(a0);
    u16* p0 = self->field_18.field_0;
    if (p0 != nullptr) {
        self->field_18.field_8 = 0;
        Unk_3047c0(Unk_237e820, p0);
        self->field_18.field_0 = nullptr;
        self->field_18.field_c = 0;
    }
    Unk_31df40_Self_10_100* p1 = self->field_10->field_100;
    if (p1 == nullptr) {
        return;
    }
    if (p1->field_18 == 0) {
        return;
    }
    u32* p2 = p1->field_10;
    u32 v0 = 0;
    u32* p3 = p2;
    do {
        if (self->field_28 == *p3) {
            u16* r0 = self->field_18.AddLast();
            if (r0 != nullptr) {
                *r0 = v0;
            }
        }
        v0 = v0 + 1;
        p3 = p3 + 1;
    } while (p3 != &p1->field_10[p1->field_18]);
}
