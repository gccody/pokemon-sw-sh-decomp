// Scope: common
// Takes a set of angles in degrees, completed by its own (in radians), and what
// 3b10f0 makes of them, then works out what depends on them again.
// Placeholder names.
#include <types.h>
#include <string.h>

extern u32 Unk_237e820;
void* Unk_3045e0(int, size_t);
void Unk_3047c0(int, void*);
void Unk_304740(int, void*);
u32 Unk_3b10f0(f32* a0, u32 a1, f32* a2, f32* a3);
struct Unk_3a8040_A { u32 field_0; };
void Unk_3a8040(Unk_3a8040_A a0, void* a1, void* a2, f32 a3);

struct Unk_37b160_Ent16 {
    u32 field_0;
    u32 _4;
    void* field_8;
};
PKMN_SIZE_ASSERT(Unk_37b160_Ent16, 0x10);
PKMN_OFFSET_ASSERT(Unk_37b160_Ent16, field_8, 0x8);

struct Unk_37b160_Ent24 {
    u8 _0[8];
    void* field_8;
    u32 field_10;
    u32 field_14;
};
PKMN_SIZE_ASSERT(Unk_37b160_Ent24, 0x18);

struct Unk_37b160_Self {
    u8 _0[0x40];
    f32* field_40;
    u32 field_48;
    f32 field_4c;
    f32 field_50;
    u8 _54[0x14];
    Unk_37b160_Ent16* field_68;
    u32 field_70;
    Unk_37b160_Ent16* field_78;
    u32 field_80;
    Unk_37b160_Ent24* field_88;
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_37b160_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_37b160_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_37b160_Self, field_90, 0x90);

// Radians to degrees.
static inline f32 Unk_Deg(f32 r) { return r * 180.0f / 3.1415927f; }
// 0x71037b160
u32 Unk_37b160(void* self_, void* a1, u32 a2, f32 a3) {
    Unk_37b160_Self* self = reinterpret_cast<Unk_37b160_Self*>(self_);
    u32 result = 31;
    if (a3 < -90.0f) {
        return result;
    }
    if (a3 > 90.0f) {
        return result;
    }
    u32 n = self->field_48 > a2 ? self->field_48 : a2;
    f32* table = static_cast<f32*>(Unk_3045e0(Unk_237e820, static_cast<size_t>(n) * 4));
    if (table == nullptr) {
        return 2;
    }
    f32* buf = static_cast<f32*>(__builtin_alloca(static_cast<size_t>(n) * 4));
    if (a2 != 0) {
        memcpy(buf, a1, static_cast<size_t>(a2) * 4);
    }
    for (u32 i = a2; i < self->field_48; ++i)
        buf[i] = Unk_Deg(self->field_40[i]);
    f32 tmp;
    result = Unk_3b10f0(buf, a2, table, &tmp);
    if (result == 1) {
        if (self->field_40 != nullptr) {
            Unk_3047c0(Unk_237e820, self->field_40);
        }
        self->field_40 = table;
        self->field_48 = n;
        self->field_4c = 1.0f / tmp;
        self->field_50 = a3 * 0.0174532923847436f;
    } else {
        Unk_3047c0(Unk_237e820, table);
    }
    if (self->field_80 != 0) {
        for (Unk_37b160_Ent16* e = self->field_78; e != self->field_78 + self->field_80; ++e) {
            Unk_3a8040_A key = {e->field_0};
            Unk_3a8040(key, self->field_40, &e->field_8, self->field_50);
        }
    }
    if (self->field_70 != 0) {
        for (Unk_37b160_Ent16* e = self->field_68; e != self->field_68 + self->field_70; ++e) {
            Unk_3047c0(Unk_237e820, e->field_8);
        }
    }
    self->field_70 = 0;
    if (self->field_90 != 0) {
        for (Unk_37b160_Ent24* e = self->field_88; e != self->field_88 + self->field_90; ++e) {
            if (e->field_8 != nullptr) {
                e->field_10 = 0;
                Unk_304740(Unk_237e820, e->field_8);
                e->field_8 = nullptr;
                e->field_14 = 0;
            }
        }
    }
    self->field_90 = 0;
    return result;
}
