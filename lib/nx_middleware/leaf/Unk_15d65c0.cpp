// Scope: common
// Directly called leaf functions between two static initialisers (one or more
// TUs). Placeholder types: rename and move once the owning classes are known.
#include <types.h>

struct Unk_15d65c0 {
    u8 _0[0x8];
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_15d65c0, field_8, 0x8);

// 0x71015d65c0
const u8* Unk_15d65c0_get(const Unk_15d65c0* self) {
    return &self->field_8;
}

struct Unk_15d65d0 {
    u8 _0[0x80];
    u8 field_80;
};
PKMN_OFFSET_ASSERT(Unk_15d65d0, field_80, 0x80);

// 0x71015d65d0
const u8* Unk_15d65d0_get(const Unk_15d65d0* self) {
    return &self->field_80;
}

struct Unk_15d65e0 {
    u8 _0[0xa8];
    u32 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_15d65e0, field_a8, 0xa8);

// 0x71015d65e0
u32 Unk_15d65e0_get(const Unk_15d65e0* self) {
    return self->field_a8;
}

struct Unk_15d7230 {
    u8 _0[0x8];
    u64 field_8;
    u8 _10[0x58];
    u8 field_68;
};
PKMN_OFFSET_ASSERT(Unk_15d7230, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15d7230, field_68, 0x68);

void Unk_15e9b40(void*);

// 0x71015d7230
u64 Unk_15d7230_call(Unk_15d7230* self) {
    if (self->field_68 != 0) {
        return self->field_8;
    }
    Unk_15e9b40(self);
    return self->field_8;
}

struct Unk_15d7280 {
    u8 _0[0x48];
    u32 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15d7280, field_48, 0x48);

// 0x71015d7280
bool Unk_15d7280_check(const Unk_15d7280* self) {
    return self->field_48 == 0x40;
}

struct Unk_15d7310_arg2 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_15d7310_arg2, field_0, 0x0);

struct Unk_15d7310 {
    u8 _0[0xe8];
    u64 field_e8;
    u64 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_15d7310, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_15d7310, field_f0, 0xf0);

// 0x71015d7310
void Unk_15d7310_set(Unk_15d7310* self, u64 value, const Unk_15d7310_arg2* arg2) {
    self->field_e8 = value;
    self->field_f0 = arg2->field_0;
}

struct Unk_15d78a0_8 {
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
    virtual void vf16(void*);
};

struct Unk_15d78a0 {
    u8 _0[0x8];
    Unk_15d78a0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_15d78a0, field_8, 0x8);

// 0x71015d78a0
void Unk_15d78a0_call(Unk_15d78a0* self) {
    self->field_8->vf16(self);
}

struct Unk_15d7a30 {
    u8 _0[0x8];
    void* field_8;
    u8 _10[0x58];
    u8 field_68;
    u8 field_69;
};
PKMN_OFFSET_ASSERT(Unk_15d7a30, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15d7a30, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_15d7a30, field_69, 0x69);

void Unk_1618200(void*, void*);
void Unk_15e9b40(void*);

// 0x71015d7a30
u32 Unk_15d7a30_call(Unk_15d7a30* self, void* value) {
    if (self->field_68 == 0) {
        Unk_15e9b40(self);
    }
    Unk_1618200(self->field_8, value);
    self->field_69 = 0;
    return 1;
}

u32 Unk_15baeb0(u32);

// 0x71015d8620
u32 Unk_15d8620_call() {
    u32 r0 = Unk_15baeb0(0x6e48);
    return r0 ^ 0xffff8000;
}

struct Unk_15d8df0 {
    u8 _0[0x24];
    f32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_15d8df0, field_24, 0x24);

// 0x71015d8df0
void Unk_15d8df0_set(Unk_15d8df0* self, f32 fvalue) {
    self->field_24 = fvalue;
}

struct Unk_15d90b0_8 {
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
    virtual void vf11(void*);
};

struct Unk_15d90b0 {
    u8 _0[0x8];
    Unk_15d90b0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_15d90b0, field_8, 0x8);

// 0x71015d90b0
void Unk_15d90b0_call(Unk_15d90b0* self) {
    self->field_8->vf11(self);
}

struct Unk_15da8f0 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_15da8f0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15da8f0, field_8, 0x8);

void Unk_15b9390(void*);

// 0x71015da8f0
void Unk_15da8f0_call(Unk_15da8f0* self) {
    if (self->field_0 != 0) {
        self->field_8 = self->field_0;
        Unk_15b9390(reinterpret_cast<void*>(self->field_0));
    }
}

struct Unk_15dd720 {
    u8 _0[0x8];
    void* field_8;
    u8 _10[0x58];
    u8 field_68;
};
PKMN_OFFSET_ASSERT(Unk_15dd720, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15dd720, field_68, 0x68);

void Unk_15e9b40(void*);
void Unk_1618110(void*);

// 0x71015dd720
void Unk_15dd720_call(Unk_15dd720* self) {
    if (self->field_68 != 0) {
        Unk_1618110(self->field_8);
        return;
    }
    Unk_15e9b40(self);
    Unk_1618110(self->field_8);
}

struct Unk_15de3f0_arg1_10 {
    u8 _0[0x10];
    u64 field_10;
    u64 field_18;
    u8 _20[0x8];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_15de3f0_arg1_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15de3f0_arg1_10, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15de3f0_arg1_10, field_28, 0x28);

struct Unk_15de3f0_arg1 {
    u8 _0[0x10];
    Unk_15de3f0_arg1_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15de3f0_arg1, field_10, 0x10);

void Unk_15c8ad0(void*, u64, u64);

// 0x71015de3f0
void Unk_15de3f0_call(void* self, const Unk_15de3f0_arg1* value) {
    Unk_15c8ad0(self, (value->field_10->field_10 + value->field_10->field_28) + 4, value->field_10->field_18 - 4);
}

// 0x71015df270
void Unk_15df270_update(u64 /*unused*/, u32 /*unused*/) {
}

struct Unk_15e47a0 {
    u8 _0[0x10];
    u32 field_10;
    u8 _14[0x54];
    u8 field_68;
    u8 field_69;
};
PKMN_OFFSET_ASSERT(Unk_15e47a0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15e47a0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_15e47a0, field_69, 0x69);
void Unk_15e9b40(void*);

// 0x71015e47a0
void Unk_15e47a0_set(Unk_15e47a0* self, u32 value) {
    if (self->field_68 == 0) {
        Unk_15e9b40(self);
    }
    self->field_10 = value;
    self->field_69 = 0;
}

struct Unk_15e6fc0 {
    u8 _0[0x80];
    u8 field_80;
};
PKMN_OFFSET_ASSERT(Unk_15e6fc0, field_80, 0x80);

// 0x71015e6fc0
const u8* Unk_15e6fc0_get(const Unk_15e6fc0* self) {
    return &self->field_80;
}

struct Unk_15e8d50 {
    u8 _0[0x1d1];
    bool field_1d1;
};
PKMN_OFFSET_ASSERT(Unk_15e8d50, field_1d1, 0x1d1);

// 0x71015e8d50
void Unk_15e8d50_set(Unk_15e8d50* self, bool value) {
    self->field_1d1 = value;
}

struct Unk_15ea3c0 {
    u8 _0[0x10];
    u32 field_10;
    u8 _14[0x54];
    u8 field_68;
};
PKMN_OFFSET_ASSERT(Unk_15ea3c0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15ea3c0, field_68, 0x68);

void Unk_15e9b40(void*);

// 0x71015ea3c0
u32 Unk_15ea3c0_call(Unk_15ea3c0* self) {
    if (self->field_68 != 0) {
        return self->field_10;
    }
    Unk_15e9b40(self);
    return self->field_10;
}

struct Unk_15ea400 {
    u8 _0[0x8];
    void* field_8;
    u8 _10[0x58];
    u8 field_68;
    u8 field_69;
};
PKMN_OFFSET_ASSERT(Unk_15ea400, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15ea400, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_15ea400, field_69, 0x69);

void Unk_16182b0(void*, void*);
void Unk_15e9b40(void*);

// 0x71015ea400
void Unk_15ea400_call(Unk_15ea400* self, void* value) {
    if (self->field_68 == 0) {
        Unk_15e9b40(self);
    }
    self->field_69 = 0;
    Unk_16182b0(self->field_8, value);
}

// 0x71015eaa80
u32 Unk_15eaa80_get() {
    return 3;
}

struct Unk_15eaa90 {
    u8 _0[0x60];
    u64 field_60;
    u8 _68[0x1];
    u8 field_69;
};
PKMN_OFFSET_ASSERT(Unk_15eaa90, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_15eaa90, field_69, 0x69);

void Unk_15e9e60(void*);

// 0x71015eaa90
u64 Unk_15eaa90_call(Unk_15eaa90* self) {
    if (self->field_69 != 0) {
        return self->field_60;
    }
    Unk_15e9e60(self);
    return self->field_60;
}
