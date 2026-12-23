// Scope: common
#include <types.h>
struct Unk_38bb30_Self_160;
struct Unk_38bb30_Self {
    u64 _0[0x5];
    u64 field_28;
    u8 _30[0x130];
    Unk_38bb30_Self_160* field_160;
    u8 _168[0x103];
    union { struct __attribute__((packed)) { u64 field_26b : 40; }; struct __attribute__((packed)) { u64 : 20, field_26b_20 : 1, : 7, field_26b_28 : 1, : 11; }; };
    u8 _270[0x38];
    void** field_2a8;
    u32 field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_38bb30_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_38bb30_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_38bb30_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_38bb30_Self, field_2b0, 0x2b0);
struct Unk_38bb30_Local40 {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u64 field_10;
    u32 field_18;
    u16 field_1c;
    u8 _1e[0x2];
    Unk_38bb30_Local40() : field_0(0), field_10(0), field_18(1), field_1c(0x100) {}
};
PKMN_OFFSET_ASSERT(Unk_38bb30_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_38bb30_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_38bb30_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_38bb30_Local40, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_38bb30_Local40, field_1c, 0x1c);
struct Unk_38bb30_Self_160 {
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
    virtual void vf35();
    virtual void vf36(void*);
};
void Unk_38d060(void*, u32);
void Unk_381540(void*, void*);

// 0x710038bb30
void Unk_38bb30(void* a0) {
    Unk_38bb30_Self* self = static_cast<Unk_38bb30_Self*>(a0);
    if (self->field_26b_28) {
        Unk_38d060(self, 0);
    }
    if (self->field_26b_20) {
        return;
    }
    self->field_26b_20 = true;
    if (self->field_2b0 != 0) {
        void** p0 = self->field_2a8;
        void** p1 = p0;
        do {
            void** p2 = p1 + 1;
            Unk_381540(*p1, self);
            p1 = p2;
        } while (p1 != &self->field_2a8[self->field_2b0]);
    }
    self->field_2b0 = 0;
    Unk_38bb30_Local40 l0;
    l0.field_8 = self->field_28;
    self->field_160->vf36(&l0);
}
