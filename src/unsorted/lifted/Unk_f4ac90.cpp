// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e807f0;
struct Unk_f4ac90_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f4ac90_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f4ac90_Self_2b0;
struct Unk_f4ac90_Self {
    u8 _0[0x2b0];
    Unk_f4ac90_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_f4ac90_Self, field_2b0, 0x2b0);
struct Unk_f4ac90_Self_2b0_2e0;
struct Unk_f4ac90_Self_2b0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x290];
    Unk_f4ac90_Self_2b0_2e0* field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_f4ac90_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f4ac90_Self_2b0, field_2e0, 0x2e0);
struct Unk_f4ac90_Self_2b0_2e0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f4ac90_Self_2b0_2e0, field_48, 0x48);
struct Unk_f4b510_Self {
    u8 _0[0x5cb];
    u8 field_5cb;
};
PKMN_OFFSET_ASSERT(Unk_f4b510_Self, field_5cb, 0x5cb);
struct Unk_f4c180_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f4c180_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f4c180_Self_2b0;
struct Unk_f4c180_Self {
    u8 _0[0x2b0];
    Unk_f4c180_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_f4c180_Self, field_2b0, 0x2b0);
struct Unk_f4c180_Self_2b0_2e0;
struct Unk_f4c180_Self_2b0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x290];
    Unk_f4c180_Self_2b0_2e0* field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_f4c180_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f4c180_Self_2b0, field_2e0, 0x2e0);
struct Unk_f4c180_Self_2b0_2e0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f4c180_Self_2b0_2e0, field_48, 0x48);
struct Unk_f4c8d0_Self {
    u8 _0[0x5cb];
    u8 field_5cb;
};
PKMN_OFFSET_ASSERT(Unk_f4c8d0_Self, field_5cb, 0x5cb);
struct Unk_f4d760_Self {
    u8 _0[0x88];
    void* field_88;
    u8 _90[0xc];
    u32 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_f4d760_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f4d760_Self, field_9c, 0x9c);
void Unk_f4b580(void*, u32, u64, u64);
void Unk_1315b90(void*, u32, u32, u32, u32, u32);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_e80580(u64, bool, bool);
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_f4c940(void*, u32, u64, u64);
void Unk_f4d7c0(void*);
bool Unk_f4d880(void*);
void Unk_f4db20(void*);
bool Unk_f496c0_call(void*);

// 0x7100f4ac90
void Unk_f4ac90(void* a0) {
    Unk_f4ac90_Self* self = static_cast<Unk_f4ac90_Self*>(a0);
    Unk_f4ac90_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f4ac90_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_f4ac90_Self_2b0_2e0* p1 = p0->field_2e0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f4ac90_Self_2b0_2e0_48*>(&p1->field_48)->vf2();
    }
    reinterpret_cast<Unk_f4ac90_Self_2b0_48*>(&p0->field_48)->vf3();
    Unk_f4b580(self, 1, 0xb61ed9bd84380415, 0xd0cb6d805100d312);
    Unk_f4b580(self, 1, 0xcfad4d7f00d73280, 0xd0cb6c805100d15f);
    Unk_f4b580(self, 1, 0xcfaa4e7f00d4fe5c, 0xdbd7cf04636df15a);
    Unk_1315b90(p1, 0, 1, 1, 0, 1);
    Unk_f4b580(self, 0, 0x5fbe807668d14c60, 0x7e249b32c3a86a3c);
    Unk_f4b580(self, 0, 0x5fbe877668d15845, 0x7e249c32c3a86bef);
    Unk_1315b90(p1, 0, 2, 1, 0, 1);
    Unk_f4b580(self, 0, 0x5fbe867668d15692, 0x7e249d32c3a86da2);
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_f4ac90_Self_2b0_2e0_48*>(&p1->field_48)->vf3();
}

// 0x7100f4b460
void Unk_f4b460(void* a0) {
    Unk_e807f0_call(static_cast<Unk_e807f0*>(a0), false);
    Unk_e80580(reinterpret_cast<u64>(a0), 1, 1);
}

// 0x7100f4b510
void Unk_f4b510(void* a0, u32 a1) {
    Unk_f4b510_Self* self = static_cast<Unk_f4b510_Self*>(a0);
    if (self->field_5cb == 0) {
        return;
    }
    if (a1 & 1) {
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), 1);
    }
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), 3);
    self->field_5cb = 0;
}

// 0x7100f4c180
void Unk_f4c180(void* a0) {
    Unk_f4c180_Self* self = static_cast<Unk_f4c180_Self*>(a0);
    Unk_f4c180_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f4c180_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_f4c180_Self_2b0_2e0* p1 = p0->field_2e0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f4c180_Self_2b0_2e0_48*>(&p1->field_48)->vf2();
    }
    reinterpret_cast<Unk_f4c180_Self_2b0_48*>(&p0->field_48)->vf3();
    Unk_f4c940(self, 1, 0xcfaa507f00d501c2, 0xd0ceeb805103df03);
    Unk_f4c940(self, 1, 0xcfaa517f00d50375, 0xd0c4628050faa1b3);
    Unk_f4c940(self, 1, 0xcfaa4a7f00d4f790, 0xd0c4648050faa519);
    Unk_f4c940(self, 1, 0xcfaa4b7f00d4f943, 0xd0c4668050faa87f);
    Unk_f4c940(self, 1, 0xcfaa4c7f00d4faf6, 0xd0c4688050faabe5);
    Unk_f4c940(self, 1, 0xcfaa4d7f00d4fca9, 0xd0c46a8050faaf4b);
    Unk_1315b90(p1, 0, 2, 1, 0, 1);
    Unk_f4c940(self, 0, 0x5fbe807668d14c60, 0x7e249b32c3a86a3c);
    Unk_f4c940(self, 0, 0x5fbe877668d15845, 0x7e249c32c3a86bef);
    Unk_1315b90(p1, 0, 2, 1, 0, 1);
    Unk_f4c940(self, 0, 0x5fbe867668d15692, 0x7e249d32c3a86da2);
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_f4c180_Self_2b0_2e0_48*>(&p1->field_48)->vf3();
}

// 0x7100f4c820
void Unk_f4c820(void* a0) {
    Unk_e807f0_call(static_cast<Unk_e807f0*>(a0), false);
    Unk_e80580(reinterpret_cast<u64>(a0), 1, 1);
}

// 0x7100f4c8d0
void Unk_f4c8d0(void* a0, u32 a1) {
    Unk_f4c8d0_Self* self = static_cast<Unk_f4c8d0_Self*>(a0);
    if (self->field_5cb == 0) {
        return;
    }
    if (a1 & 1) {
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), 1);
    }
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), 3);
    self->field_5cb = 0;
}

// 0x7100f4d760
bool Unk_f4d760(void* a0) {
    Unk_f4d760_Self* self = static_cast<Unk_f4d760_Self*>(a0);
    u32 v0 = self->field_9c;
    switch (v0) {
        case 0:
            Unk_f4d7c0(self);
            return false;
        default:
            return false;
        case 1:
            return Unk_f4d880(self);
        case 2:
            Unk_f4db20(self);
            return false;
        case 3:
            return Unk_f496c0_call(self->field_88);
    }
}
