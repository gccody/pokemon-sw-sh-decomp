// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "wwise/src/Unk_KeyArray.h"

struct Unk_3be850_Ctx;
struct Unk_38bc20_Local60 {
    Unk_38bc20_Local60() : field_0(0), field_18(1), field_1c(0x100) {}
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    void* field_10;
    u32 field_18;
    u16 field_1c;
    u8 _1e[0x2];
};
PKMN_OFFSET_ASSERT(Unk_38bc20_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_38bc20_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_38bc20_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_38bc20_Local60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_38bc20_Local60, field_1c, 0x1c);
struct Unk_38bc20_Self_160 {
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
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35(void*, u32, u32);
};
struct Unk_24df108_Data {
    u8 _0[0x2a];
    u16 field_2a;
};
PKMN_OFFSET_ASSERT(Unk_24df108_Data, field_2a, 0x2a);
struct Unk_38bc20_Self {
    u64 _0[0x5];
    u64 field_28;
    u8 _30[0x130];
    Unk_38bc20_Self_160* field_160;
    u8 _168[0x5];
    u8 field_16d;
    u8 _16e[0xfd];
    union { struct __attribute__((packed)) { u64 field_26b : 40; }; struct __attribute__((packed)) { u64 : 28, field_26b_28 : 1, : 11; }; };
    u8 _270[0x38];
    Unk_GrowArray<Unk_24df108_Data*, Unk_PoolDefault, 3> field_2a8;
};
PKMN_OFFSET_ASSERT(Unk_38bc20_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_38bc20_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_38bc20_Self, field_16d, 0x16d);
PKMN_OFFSET_ASSERT(Unk_38bc20_Self, field_2a8, 0x2a8);
void Unk_381160(void*, void*);
extern Unk_24df108_Data Unk_24df108;

// 0x710038bc20
void Unk_38bc20(Unk_3be850_Ctx* a0) {
    Unk_38bc20_Self* self = reinterpret_cast<Unk_38bc20_Self*>(a0);
    if (self->field_2a8.field_8 != 0) {
        return;
    }
    if (self->field_16d & 8) {
        return;
    }
    Unk_38bc20_Local60 l0;
    l0.field_8 = self->field_28;
    l0.field_10 = &self->field_2a8;
    self->field_160->vf35(&l0, 0, 0);
    Unk_24df108_Data** r0 = self->field_2a8.AddLast();
    if (r0 != nullptr) {
        *r0 = &Unk_24df108;
    }
    if (self->field_2a8.field_8 == 0) {
        return;
    }
    Unk_24df108_Data** p0 = self->field_2a8.field_0;
    Unk_24df108_Data** p1 = p0;
    do {
        Unk_381160(*p1, self);
        if (self->field_26b_28) {
            Unk_24df108_Data* p2 = *p1;
            ++p2->field_2a;
        }
        p1 = p1 + 1;
    } while (p1 != &self->field_2a8.field_0[self->field_2a8.field_8]);
}
