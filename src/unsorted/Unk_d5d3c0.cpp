// Scope: common
#include <stdlib.h>
#include <types.h>
struct Unk_d1b5a0;
struct Unk_d1b5a0_arg1;
struct Unk_d5d3c0_Item {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
};
struct Unk_d5d3c0_List {
    const Unk_d5d3c0_Item& Unk_AtU(u64 index) const {
        if (index >= 25)
            abort();
        return field_0[index];
    }
    s32 Unk_Find(u32 id, s32 count) const {
        for (s32 i = 0; i < count; i++) {
            if (Unk_AtU(i).field_0 == id)
                return i;
        }
        return -1;
    }
    Unk_d5d3c0_Item field_0[25];
};
struct Unk_d5d3c0_Self {
    u64 _0[0x1c];
    u32 field_e0;
    u32 field_e4;
    Unk_d5d3c0_List field_e8;
    s32 field_278;
    u32 field_27c;
    Unk_d5d3c0_Item field_280;
    u8 _290[0x20];
    u32 field_2b0;
    u8 _2b4[0x4];
    u32 field_2b8;
};
struct Unk_d5d3c0_Arg1 {
    u64 _0[0x2];
    u32 field_10;
    u32 field_14;
    u8 field_18;
    u8 field_19;
    u8 field_1a;
};
struct Unk_d5d3c0_Pair {
    u64 a;
    u64 b;
};
void Unk_d1b5a0_set(Unk_d1b5a0*, const Unk_d1b5a0_arg1*);

// 0x7100d5d3c0
void Unk_d5d3c0(void* a0, void* a1) {
    Unk_d5d3c0_Self* self = static_cast<Unk_d5d3c0_Self*>(a0);
    Unk_d5d3c0_Arg1* p1_ = static_cast<Unk_d5d3c0_Arg1*>(a1);
    Unk_d1b5a0_set(reinterpret_cast<Unk_d1b5a0*>(self),
                   reinterpret_cast<const Unk_d1b5a0_arg1*>(p1_));
    self->field_27c = p1_->field_18;
    const s32 index = self->field_e8.Unk_Find(self->field_27c, self->field_278);
    if (index >= 0)
        self->field_280 = self->field_e8.Unk_AtU(index);
    self->field_2b0 = p1_->field_19;
    self->field_e0 = p1_->field_10;
    self->field_e4 = p1_->field_14;
    self->field_2b8 = p1_->field_1a;
}
