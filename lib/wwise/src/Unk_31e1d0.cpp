// Scope: common
#include <types.h>
struct Unk_31a180;
struct Unk_31e1d0_Local60 {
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
    Unk_31e1d0_Local60() : field_8(0), field_10(0), field_18(-1), field_20(-1), field_28(0) {}
};
PKMN_OFFSET_ASSERT(Unk_31e1d0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_31e1d0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_31e1d0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_31e1d0_Local60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_31e1d0_Local60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_31e1d0_Local60, field_28, 0x28);
struct Unk_31e1d0_Arg3 {
    virtual bool vf0(Unk_31e1d0_Local60);
};
struct Unk_31e1d0_Self_10;
struct Unk_31e1d0_Self {
    u64 _0[0x1];
    void* field_8;
    Unk_31e1d0_Self_10* field_10;
    u8 _18[0x10];
    u32 field_28;
    u32 field_2c;
};
PKMN_OFFSET_ASSERT(Unk_31e1d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_31e1d0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_31e1d0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_31e1d0_Self, field_2c, 0x2c);
struct Unk_31e1d0_Self_10_100;
struct Unk_31e1d0_Self_10 {
    u64 _0[0x20];
    Unk_31e1d0_Self_10_100* field_100;
};
PKMN_OFFSET_ASSERT(Unk_31e1d0_Self_10, field_100, 0x100);
struct Unk_31e1d0_Self_10_100 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_31e1d0_Self_10_100, field_8, 0x8);
u64 Unk_31a180_get(const Unk_31a180*);
void Unk_31df40(void*);
void Unk_31a960(void*, void*);
static inline Unk_31e1d0_Local60 Unk_31e1d0_Make(u64 a0) {
    Unk_31e1d0_Local60 item;
    item.field_0 = a0;
    return item;
}

// 0x710031e1d0
void Unk_31e1d0(void* a0, u32 a1, void* a2, void* a3) {
    Unk_31e1d0_Self* self = static_cast<Unk_31e1d0_Self*>(a0);
    u64* p2_ = static_cast<u64*>(a2);
    Unk_31e1d0_Arg3* p3_ = static_cast<Unk_31e1d0_Arg3*>(a3);
    u64 r0 = Unk_31a180_get(static_cast<const Unk_31a180*>(self->field_8));
    Unk_31e1d0_Self_10_100* p0 = self->field_10->field_100;
    if (p0 != nullptr && p0->field_8 == 0) {
        u64 v0 = *p2_;
        if (v0 != 0 && v0 != r0) {
            return;
        }
        if (p3_ != nullptr) {
            if (p3_->vf0(Unk_31e1d0_Make(r0))) {
                return;
            }
        }
    }
    u32 v1 = self->field_28;
    if (v1 == a1) {
        return;
    }
    self->field_28 = a1;
    self->field_2c = v1;
    Unk_31df40(self);
    Unk_31a960(self->field_8, self);
}
