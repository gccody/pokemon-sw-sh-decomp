// Scope: common
#include <types.h>

struct Unk_cf4fc0_Object {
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
    virtual void vf11(f32 a1, void* a2);
};

struct Unk_cf4fc0_Entry {
    f32 field_0[4];
    u8 _10[0xc];
    bool field_1c;
};
PKMN_SIZE_ASSERT(Unk_cf4fc0_Entry, 0x20);

struct Unk_cf4fc0_Self {
    u8 _0[0x68];
    Unk_cf4fc0_Object* field_68[5];
    Unk_cf4fc0_Entry field_90[5];
    u8 _130[8];
    void* field_138;
    bool field_140;
};
PKMN_OFFSET_ASSERT(Unk_cf4fc0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_cf4fc0_Self, field_138, 0x138);

void Unk_cf7cd0(Unk_cf4fc0_Self* self);

// 0x7100cf4fc0
void Unk_cf4fc0(u64 a0) {
    Unk_cf4fc0_Self* self = reinterpret_cast<Unk_cf4fc0_Self*>(a0);
    if (self->field_138 == nullptr || self->field_140)
        return;
    Unk_cf7cd0(self);
    for (int i = 0; i < 5; ++i) {
        Unk_cf4fc0_Object* object = self->field_68[i];
        if (object != nullptr && !self->field_90[i].field_1c) {
            f32 value = 1.0f;
            for (f32 factor : self->field_90[i].field_0)
                value *= factor;
            object->vf11(value, self->field_138);
        }
    }
}
