// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_16323f0_Self {
    u64 _0[0x11];
    void* field_88;
    void* field_90;
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_16323f0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_16323f0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_16323f0_Self, field_98, 0x98);
struct Unk_2454598 {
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
    Unk_2454598() {}
};
struct Unk_1632460_Self {
    u64 _0[0x11];
    void* field_88;
    void* field_90;
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_1632460_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1632460_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1632460_Self, field_98, 0x98);
void Unk_16386b0(u64, void*);
void Unk_15cac40(void*);
void Unk_15b6e10(void*);

// 0x71016323f0
void Unk_16323f0(void* a0) {
    Unk_16323f0_Self* self = static_cast<Unk_16323f0_Self*>(a0);
    new (self) Unk_2454598;
    Unk_16386b0(reinterpret_cast<u64>(&self->field_88), self->field_90);
    self->field_98 = 0;
    self->field_88 = &self->field_90;
    self->field_90 = nullptr;
    Unk_16386b0(reinterpret_cast<u64>(&self->field_88), nullptr);
    Unk_15cac40(self);
}

// 0x7101632460
void Unk_1632460(void* a0) {
    Unk_1632460_Self* self = static_cast<Unk_1632460_Self*>(a0);
    new (self) Unk_2454598;
    Unk_16386b0(reinterpret_cast<u64>(&self->field_88), self->field_90);
    self->field_98 = 0;
    self->field_88 = &self->field_90;
    self->field_90 = nullptr;
    Unk_15cac40(self);
    Unk_15b6e10(self);
}
