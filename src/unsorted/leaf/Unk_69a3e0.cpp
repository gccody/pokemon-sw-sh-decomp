// Scope: common
// Directly called leaf functions between two static initialisers (one or more
// TUs). Placeholder types: rename and move once the owning classes are known.
#include <types.h>

struct Unk_69a3e0_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};

struct Unk_69a3e0_0 {
    virtual void vf0();
    Unk_69a3e0_0_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_69a3e0_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_69a3e0_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_69a3e0_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_69a3e0_0, field_20, 0x20);

struct Unk_69a3e0 {
    Unk_69a3e0_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_69a3e0, field_0, 0x0);

// 0x710069a3e0
void Unk_69a3e0_call(Unk_69a3e0* self) {
    Unk_69a3e0_0* v0 = self->field_0;
    self->field_0 = nullptr;
    if (v0 != nullptr) {
        Unk_69a3e0_0_8* v1 = v0->field_8;
        u64 v2 = v0->field_10;
        u64 v3 = v0->field_18;
        u64 v4 = v0->field_20;
        v0->vf0();
        v1->vf3(v2, v3, v4);
    }
}









struct Unk_69bde0 {
    u8 _0[0x50];
    void* field_50;
};
PKMN_OFFSET_ASSERT(Unk_69bde0, field_50, 0x50);

void Unk_69a540(void*, void*);

// 0x710069bde0
void Unk_69bde0_call(const Unk_69bde0* self, void* value) {
    Unk_69a540(self->field_50, value);
}

struct Unk_69bdf0_50 {
    u8 _0[0xb0];
    u8 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_69bdf0_50, field_b0, 0xb0);

struct Unk_69bdf0 {
    u8 _0[0x50];
    Unk_69bdf0_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_69bdf0, field_50, 0x50);

// 0x710069bdf0
u8 Unk_69bdf0_get(const Unk_69bdf0* self) {
    return self->field_50->field_b0;
}

struct Unk_69c1e0 {
    u8 _0[0x50];
    void* field_50;
};
PKMN_OFFSET_ASSERT(Unk_69c1e0, field_50, 0x50);

void Unk_69b100(void*, u32, void*, f32, f32, void*, void*);

// 0x710069c1e0
void Unk_69c1e0_call(const Unk_69c1e0* self,
                     u32 value,
                     void* arg2,
                     f32 arg3,
                     f32 arg4,
                     void* arg5,
                     void* arg6) {
    Unk_69b100(self->field_50, value, arg2, arg3, arg4, arg5, arg6);
}

struct Unk_69c250_50 {
    u8 _0[0x68];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_69c250_50, field_68, 0x68);

struct Unk_69c250 {
    u8 _0[0x50];
    Unk_69c250_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_69c250, field_50, 0x50);

// 0x7100418310 (YEBIS): the post effect's SetDeltaTime, which takes the
// elapsed time as its float (it's passed through in s0)
u32 Unk_418310(u64, f32 elapsed);

// 0x710069c250
bool Unk_69c250_call(const Unk_69c250* self, f32 elapsed) {
    u32 r0 = Unk_418310(self->field_50->field_68, elapsed);
    return r0 == 0;
}
