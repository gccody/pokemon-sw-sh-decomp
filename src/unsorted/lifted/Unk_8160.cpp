// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_8190_Self {
    u8 _0[0x10];
    u64 field_10;
    u8 _18[0x18];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8190_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8190_Self, field_30, 0x30);
struct Unk_81b0_Self {
    u8 _0[0x90];
    u64 field_90;
    u8 _98[0x18];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_81b0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_81b0_Self, field_b0, 0xb0);
struct Unk_8db0_Self {
    u8 _0[0x10];
    u64 field_10;
    u8 _18[0x18];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8db0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8db0_Self, field_30, 0x30);
struct Unk_8dd0_Self {
    u8 _0[0x90];
    u64 field_90;
    u8 _98[0x18];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8dd0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_8dd0_Self, field_b0, 0xb0);
struct Unk_a930_Self {
    u8 _0[0x10];
    u64 field_10;
    u8 _18[0x18];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a930_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a930_Self, field_30, 0x30);
struct Unk_a950_Self {
    u8 _0[0x90];
    u64 field_90;
    u8 _98[0x18];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a950_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_a950_Self, field_b0, 0xb0);
struct Unk_c570_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u64, u32);
};
struct Unk_c570_Self {
    u8 _0[0x8];
    Unk_c570_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_c570_Self, field_8, 0x8);
struct Unk_c590_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u32);
};
struct Unk_c590_Self {
    u8 _0[0x8];
    Unk_c590_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_c590_Self, field_8, 0x8);
struct Unk_236d3b8 {
    ~Unk_236d3b8();
};

// 0x7100008160
void Unk_8160(void* a0) {
    static_cast<Unk_236d3b8*>(a0)->~Unk_236d3b8();
    operator delete(a0);
}

// 0x7100008190
void Unk_8190(void* a0) {
    Unk_8190_Self* self = static_cast<Unk_8190_Self*>(a0);
    u64 v0 = self->field_10;
    if (v0 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(v0)(self->field_30);
}

// 0x71000081b0
void Unk_81b0(void* a0) {
    Unk_81b0_Self* self = static_cast<Unk_81b0_Self*>(a0);
    u64 v0 = self->field_90;
    if (v0 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(v0)(self->field_b0);
}

// 0x7100008db0
void Unk_8db0(void* a0) {
    Unk_8db0_Self* self = static_cast<Unk_8db0_Self*>(a0);
    u64 v0 = self->field_10;
    if (v0 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(v0)(self->field_30);
}

// 0x7100008dd0
void Unk_8dd0(void* a0) {
    Unk_8dd0_Self* self = static_cast<Unk_8dd0_Self*>(a0);
    u64 v0 = self->field_90;
    if (v0 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(v0)(self->field_b0);
}

// 0x710000a930
void Unk_a930(void* a0) {
    Unk_a930_Self* self = static_cast<Unk_a930_Self*>(a0);
    u64 v0 = self->field_10;
    if (v0 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(v0)(self->field_30);
}

// 0x710000a950
void Unk_a950(void* a0) {
    Unk_a950_Self* self = static_cast<Unk_a950_Self*>(a0);
    u64 v0 = self->field_90;
    if (v0 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(v0)(self->field_b0);
}

// 0x710000c570
void Unk_c570(void* a0, u64 a1) {
    Unk_c570_Self* self = static_cast<Unk_c570_Self*>(a0);
    Unk_c570_Self_8* p0 = self->field_8;
    p0->vf2(a1, 0x10);
}

// 0x710000c590
void Unk_c590(void* a0, u64 a1) {
    Unk_c590_Self* self = static_cast<Unk_c590_Self*>(a0);
    Unk_c590_Self_8* p0 = self->field_8;
    p0->vf3(a1, 0, 8);
}
