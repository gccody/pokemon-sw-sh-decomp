// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_7eef40;
struct Unk_92b970_Self_80;
struct Unk_92b970_Self {
    u8 _0[0x80];
    Unk_92b970_Self_80* field_80;
    u8 _88[0x418];
    u64 field_4a0;
    u8 _4a8[0x18];
    u8 field_4c0[0x60];
    u64 field_520;
    u8 _528[0x18];
    u8 field_540[0x60];
    u64 field_5a0;
    u8 _5a8[0x18];
    u8 field_5c0[0x60];
    u64 field_620;
    u8 _628[0x18];
    u8 field_640[0x8];
};
PKMN_OFFSET_ASSERT(Unk_92b970_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_92b970_Self, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_92b970_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_92b970_Self, field_520, 0x520);
PKMN_OFFSET_ASSERT(Unk_92b970_Self, field_540, 0x540);
PKMN_OFFSET_ASSERT(Unk_92b970_Self, field_5a0, 0x5a0);
PKMN_OFFSET_ASSERT(Unk_92b970_Self, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_92b970_Self, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_92b970_Self, field_640, 0x640);
struct Unk_92b970_Self_80 {
    u8 _0[0x628];
    u32 field_628;
};
PKMN_OFFSET_ASSERT(Unk_92b970_Self_80, field_628, 0x628);
struct Unk_92c330_Self_0_80;
struct Unk_92c330_Self_0 {
    u8 _0[0x79];
    u8 field_79;
    u8 _7a[0x6];
    Unk_92c330_Self_0_80* field_80;
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_92c330_Self_0, field_79, 0x79);
PKMN_OFFSET_ASSERT(Unk_92c330_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_92c330_Self_0, field_88, 0x88);
struct Unk_92c330_Self_0_80 {
    u8 _0[0x628];
    u32 field_628;
};
PKMN_OFFSET_ASSERT(Unk_92c330_Self_0_80, field_628, 0x628);
struct Unk_92c5b0_Self {
    u8 _0[0x8];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_92c5b0_Self, field_8, 0x8);
struct Unk_92c5e0_Self {
    u8 _0[0x8];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_92c5e0_Self, field_8, 0x8);
struct Unk_92c600_Self {
    u8 _0[0x8];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_92c600_Self, field_8, 0x8);
struct Unk_92c790_Self_0_80;
struct Unk_92c790_Self_0 {
    u8 _0[0x79];
    u8 field_79;
    u8 _7a[0x6];
    Unk_92c790_Self_0_80* field_80;
    void* field_88;
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_92c790_Self_0, field_79, 0x79);
PKMN_OFFSET_ASSERT(Unk_92c790_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_92c790_Self_0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_92c790_Self_0, field_90, 0x90);
struct Unk_92c790_Self_0_80 {
    u8 _0[0x628];
    u32 field_628;
};
PKMN_OFFSET_ASSERT(Unk_92c790_Self_0_80, field_628, 0x628);
void Unk_92ba00(void*);
void Unk_92bae0(void*, u32);
void Unk_919180_call(void*);
void Unk_925480_call(void*);
u16 Unk_7eef40_getField70(const Unk_7eef40*);
u16 Unk_7f0130(const Unk_7ee6b0*, u8);
u16 Unk_7f01d0(const Unk_7ee6b0*, u8);
void Unk_ec2fb0_call(void*);

// 0x710092ad60
void Unk_92ad60(void* a0, void* a1) {
    u8* p1_ = static_cast<u8*>(a1);
    *p1_ = 1;
}

// 0x710092b970
bool Unk_92b970(void* a0) {
    Unk_92b970_Self* self = static_cast<Unk_92b970_Self*>(a0);
    bool r0 = reinterpret_cast<bool (*)(void*)>(self->field_520)(self->field_540);
    if (r0) {
        u32 v0 = self->field_80->field_628;
        Unk_92ba00(self);
        reinterpret_cast<void (*)(void*)>(self->field_5a0)(self->field_5c0);
        Unk_92bae0(self, v0);
        return r0;
    }
    if (reinterpret_cast<bool (*)(void*)>(self->field_4a0)(self->field_4c0)) {
        reinterpret_cast<void (*)(void*)>(self->field_620)(self->field_640);
        return r0;
    }
    return r0;
}

// 0x710092c330
void Unk_92c330(void* a0) {
    Unk_92c330_Self_0** self = static_cast<Unk_92c330_Self_0**>(a0);
    Unk_92c330_Self_0* p0 = *self;
    u8 v0 = p0->field_79;
    if (v0 == 0) {
        Unk_92c330_Self_0_80* p1 = p0->field_80;
        u32 v1 = p1->field_628;
        Unk_92bae0(p0, v1);
    }
    Unk_92c330_Self_0_80* p2 = p0->field_80;
    Unk_919180_call(p2);
    void* p3 = p0->field_88;
    Unk_925480_call(p3);
}

// 0x710092c5b0
u32 Unk_92c5b0(void* a0) {
    Unk_92c5b0_Self* self = static_cast<Unk_92c5b0_Self*>(a0);
    return Unk_7eef40_getField70(static_cast<const Unk_7eef40*>(self->field_8));
}

// 0x710092c5e0
u32 Unk_92c5e0(void* a0, u32 a1) {
    Unk_92c5e0_Self* self = static_cast<Unk_92c5e0_Self*>(a0);
    return Unk_7f0130(static_cast<const Unk_7ee6b0*>(self->field_8), static_cast<u8>(a1));
}

// 0x710092c600
u32 Unk_92c600(void* a0, u32 a1) {
    Unk_92c600_Self* self = static_cast<Unk_92c600_Self*>(a0);
    return Unk_7f01d0(static_cast<const Unk_7ee6b0*>(self->field_8), static_cast<u8>(a1));
}

// 0x710092c790
void Unk_92c790(void* a0) {
    Unk_92c790_Self_0** self = static_cast<Unk_92c790_Self_0**>(a0);
    Unk_92c790_Self_0* p0 = *self;
    u8 v0 = p0->field_79;
    if (v0 == 0) {
        Unk_92c790_Self_0_80* p1 = p0->field_80;
        u32 v1 = p1->field_628;
        Unk_92bae0(p0, v1);
    }
    Unk_92c790_Self_0_80* p2 = p0->field_80;
    Unk_919180_call(p2);
    void* p3 = p0->field_88;
    Unk_925480_call(p3);
    void* p4 = p0->field_90;
    Unk_ec2fb0_call(p4);
}
