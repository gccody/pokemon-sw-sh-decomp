// Scope: common
#include <types.h>
struct Unk_2383c58_Item;
struct Unk_3a45b0;
struct Unk_3c2c10;
struct Unk_3e25d0_Self {
    u64 _0[0xe];
    u64 field_70;
    u8 _78[0x100];
    u32 field_178;
    u8 field_17c;
};
PKMN_OFFSET_ASSERT(Unk_3e25d0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_3e25d0_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_3e25d0_Self, field_17c, 0x17c);
struct Unk_3e25d0_Self_70 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual u64 vf5();
    virtual bool vf6();
};
void Unk_3c2c10_update(Unk_3c2c10*);
void Unk_3c2bc0(Unk_2383c58_Item*);
void Unk_3c2c30(void*);
void Unk_3a45b0_call(Unk_3a45b0*, void*, bool);

// 0x71003e25d0
void Unk_3e25d0(void* a0, u32 a1) {
    Unk_3e25d0_Self* self = static_cast<Unk_3e25d0_Self*>(a0);
    Unk_3c2c10_update(reinterpret_cast<Unk_3c2c10*>(self));
    if (a1 != static_cast<u32>(-1)) {
        if (self->field_178 > a1) {
            self->field_178 = a1;
        }
    } else {
        self->field_178 = 0;
        self->field_17c |= 8;
        Unk_3c2bc0(reinterpret_cast<Unk_2383c58_Item*>(self));
        u8 v0 = self->field_17c;
        if (!(v0 & 2)) {
            self->field_17c = v0 | 2;
            Unk_3c2c30(self);
        }
    }
    u64 l0;
    l0 = reinterpret_cast<Unk_3e25d0_Self_70*>(&self->field_70)->vf5();
    Unk_3a45b0_call(reinterpret_cast<Unk_3a45b0*>(reinterpret_cast<Unk_3e25d0_Self_70*>(&self->field_70)), &l0, reinterpret_cast<Unk_3e25d0_Self_70*>(&self->field_70)->vf6());
    Unk_3c2c30(self);
}

