// Scope: common
// Directly called leaf functions between two static initialisers (one or more
// TUs). Placeholder types: rename and move once the owning classes are known.
#include <types.h>

struct Unk_12ffd80 {
    u8 _0[0x8];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_12ffd80, field_8, 0x8);

// 0x71012ffd80
u32 Unk_12ffd80_getField8(const Unk_12ffd80* self) {
    return self->field_8;
}

// 0x7101300ce0
void Unk_1300ce0_update() {}

struct Unk_1300cf0_arg1 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1300cf0_arg1, field_0, 0x0);

struct Unk_1300cf0 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1300cf0, field_0, 0x0);

// 0x7101300cf0
void Unk_1300cf0_set(const Unk_1300cf0* self, Unk_1300cf0_arg1* value) {
    value->field_0 = self->field_0;
}

struct Unk_1300d00_arg1 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1300d00_arg1, field_0, 0x0);

struct Unk_1300d00 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1300d00, field_0, 0x0);

// 0x7101300d00
void Unk_1300d00_set(const Unk_1300d00* self, Unk_1300d00_arg1* value) {
    value->field_0 = self->field_0;
}

struct Unk_1305db0 {
    u8 _0[0x58];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_1305db0, field_58, 0x58);

// 0x7101305db0
u64 Unk_1305db0_getField58(const Unk_1305db0* self) {
    return self->field_58;
}

struct Unk_1306220 {
    u8 _0[0xaf0];
    u64 field_af0;
    u32 field_af8;
};
PKMN_OFFSET_ASSERT(Unk_1306220, field_af0, 0xaf0);
PKMN_OFFSET_ASSERT(Unk_1306220, field_af8, 0xaf8);

u32 Unk_7c2280();
void Unk_1306260(void*);

// 0x7101306220
void Unk_1306220_call(Unk_1306220* self, u64 value) {
    u32 r0 = Unk_7c2280();
    self->field_af8 = r0 & 0xff;
    self->field_af0 = value;
    Unk_1306260(self);
}

struct Unk_1306cc0 {
    u8 _0[0xaf8];
    u32 field_af8;
};
PKMN_OFFSET_ASSERT(Unk_1306cc0, field_af8, 0xaf8);

// 0x7101306cc0
void Unk_1306cc0_set(Unk_1306cc0* self, u32 value) {
    if (self->field_af8 != value) {
        self->field_af8 = value;
    }
}

void Unk_1306cf0(void*);

// 0x7101306ce0
void Unk_1306ce0_call(void* self) {
    Unk_1306cf0(self);
}

struct Unk_13077f0 {
    u8 _0[0xaf8];
    u32 field_af8;
};
PKMN_OFFSET_ASSERT(Unk_13077f0, field_af8, 0xaf8);

// 0x71013077f0
bool Unk_13077f0_check(const Unk_13077f0* self, u32 value) {
    return ((self->field_af8 == 3) | value) != 1;
}

void Unk_1307de0(void*, void*, u32, bool);

// 0x7101307dd0
void Unk_1307dd0_call(void* self, void* value, bool arg2) {
    Unk_1307de0(self, value, 0xa, arg2);
}

struct Unk_13083a0_78 {
    u8 _0[0x170];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_13083a0_78, field_170, 0x170);
struct Unk_13083a0_188 {
    u8 _0[0x170];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_13083a0_188, field_170, 0x170);
struct Unk_13083a0 {
    u8 _0[0x78];
    Unk_13083a0_78* field_78;
    u8 _80[0x108];
    Unk_13083a0_188* field_188;
};
PKMN_OFFSET_ASSERT(Unk_13083a0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_13083a0, field_188, 0x188);

// 0x71013083a0
bool Unk_13083a0_check(const Unk_13083a0* self) {
    if (self->field_78 != nullptr) {
        if (self->field_78->field_170 != 0) {
            if (self->field_188 != nullptr) {
                return self->field_188->field_170 != 0;
            }
            return 0;
        }
        return 0;
    }
    return 0;
}

struct Unk_13091c0 {
    u8 _0[0x20];
    u8 field_20;
    u8 _21[0xf];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_13091c0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13091c0, field_30, 0x30);

// 0x71013091c0
void Unk_13091c0_set(Unk_13091c0* self) {
    self->field_30 = 0;
    self->field_20 = 0;
}

struct Unk_1309a60 {
    u8 _0[0x178];
    bool field_178;
};
PKMN_OFFSET_ASSERT(Unk_1309a60, field_178, 0x178);

// 0x7101309a60
void Unk_1309a60_set(Unk_1309a60* self, bool value) {
    self->field_178 = value;
}

struct Unk_1309a70 {
    u8 _0[0x179];
    bool field_179;
};
PKMN_OFFSET_ASSERT(Unk_1309a70, field_179, 0x179);

// 0x7101309a70
void Unk_1309a70_set(Unk_1309a70* self, bool value) {
    self->field_179 = value;
}

struct Unk_1309a80 {
    u8 _0[0x17a];
    u8 field_17a;
};
PKMN_OFFSET_ASSERT(Unk_1309a80, field_17a, 0x17a);

// 0x7101309a80
void Unk_1309a80_set(Unk_1309a80* self) {
    self->field_17a = 1;
}

u32 Unk_67c490(const void*);

// 0x710130a6d0
u8 Unk_130a6d0_call(void* self) {
    u32 r0 = Unk_67c490(self);
    return r0;
}

struct Unk_130aa00 {
    u16 field_0;
};
PKMN_OFFSET_ASSERT(Unk_130aa00, field_0, 0x0);

u32 Unk_67c490(const void*);

// 0x710130aa00
bool Unk_130aa00_call(const Unk_130aa00* self) {
    if (self->field_0 != 0x10) {
        return false;
    }
    u32 r0 = Unk_67c490(self);
    return (r0 & 0xff00) == 0x200;
}

u32 Unk_67c490(const void*);

// 0x710130abb0
u8 Unk_130abb0_call(void* self) {
    u32 r0 = Unk_67c490(self);
    return r0;
}

// 0x710130abe0
void Unk_130abe0(u32) {}

u32 Unk_67c490(const void*);

// 0x710130abf0
u32 Unk_130abf0_call(void* self) {
    u32 r0 = Unk_67c490(self);
    return (r0 >> 8) & 0xff;
}

void Unk_67c4e0(void*, u32);

// 0x710130ac20
void Unk_130ac20_call(void* self, u32 value) {
    Unk_67c4e0(self, value);
}

struct Unk_67bdb0;
u64 Unk_67bdb0_getField58(const Unk_67bdb0*);
void Unk_130adb0(void*, u64, u64, u32, u32);

// 0x710130ad50
void Unk_130ad50_call(void* self, const Unk_67bdb0* value, u32 arg2, u32 arg3) {
    u64 r0 = Unk_67bdb0_getField58(value);
    Unk_130adb0(self, r0, 0, arg2, arg3);
}

void Unk_130adb0(void*, u64, u64, u32, u32);

// 0x710130ada0
void Unk_130ada0_call(void* self, u64 value, u32 arg2, u32 arg3) {
    Unk_130adb0(self, value, 0, arg2, arg3);
}

struct Unk_67bdb0;
u64 Unk_67bdb0_getField58(const Unk_67bdb0*);
void Unk_130adb0(void*, u64, u64, u32, u32);

// 0x710130b180
void Unk_130b180_call(void* self, const Unk_67bdb0* value, u64 arg2, u32 arg3, u32 arg4) {
    u64 r0 = Unk_67bdb0_getField58(value);
    Unk_130adb0(self, r0, arg2, arg3, arg4);
}

extern u32 Unk_27ef2cc __attribute__((visibility("hidden")));

// 0x710130b1d0
u32 Unk_130b1d0_get() {
    return Unk_27ef2cc;
}
