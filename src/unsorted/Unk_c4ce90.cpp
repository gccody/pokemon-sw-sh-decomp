// Scope: common
// Starts one of an object's motions: the ones that played are hidden and
// stopped, the new one is shown and set going, from its end or its start.
// Placeholder names: rename once the classes are known.
#include <types.h>

struct Unk_685250;
struct Unk_685250_Result {
    u8 _0[0x58];
    u8 field_58_0 : 1;
    u8 : 7;
};
Unk_685250_Result* Unk_685250_call(const Unk_685250*, u64);
bool Unk_685a50(void*, u32);
void Unk_6859b0(void*, u32);
void Unk_685b20(u64, f32);
void Unk_685850(void*, u32, bool);
void Unk_685ab0(void*, u32, bool);
void Unk_685910(void*, u32, f32);

struct Unk_c4ce90_Entry {
    u64 field_0;
    s32 field_8;
};
struct Unk_c4ce90_Self {
    // What the arguments ask for: an index, or -1.
    s32 Unk_Next(u32 kind, const u32& next) {
        field_2b8 = kind;
        if (kind != 0) {
            field_2b8 = static_cast<u32>(-1);
            return -1;
        }
        u32 index = next;
        if (index >= 2)
            return -1;
        return index;
    }
    void Unk_Hide(u64& hash) {
        if (hash != 0) {
            Unk_685250_Result* r = Unk_685250_call(static_cast<const Unk_685250*>(field_2a8), hash);
            if (r != nullptr)
                r->field_58_0 = false;
            hash = 0;
        }
    }
    void Unk_Stop(u32& index) {
        if (index != static_cast<u32>(-1)) {
            u32 n = index;
            if (Unk_685a50(field_2a8, n))
                Unk_6859b0(field_2a8, n);
            index = static_cast<u32>(-1);
        }
    }

    u8 _0[0x60];
    union {
        u64 field_60[1];
        struct {
            u8 _60[0x8];
            u32 field_68;
            u8 _6c[0x4];
            u32 field_70;
        };
    };
    Unk_c4ce90_Entry field_78[1];
    u8 _88[0x220];
    void* field_2a8;
    u32 field_2b0;
    u32 field_2b4;
    u32 field_2b8;
    u32 field_2bc;
    u64 field_2c0;
    u32 field_2c8;
    u64 field_2d0;
    u32 field_2d8;
    u64 field_2e0;
    s32 field_2e8;
    u32 field_2ec;
};
PKMN_OFFSET_ASSERT(Unk_c4ce90_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_c4ce90_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_c4ce90_Self, field_2ec, 0x2ec);

// 0x7100c4ce90
void Unk_c4ce90(void* a0, u32 a1, u64, u64, u32 kind) {
    Unk_c4ce90_Self* self = static_cast<Unk_c4ce90_Self*>(a0);
    s32 index = -1;
    if (a1 == 1)
        index = self->Unk_Next(kind, self->field_68);
    if (index < 0) {
        self->field_2b4 = 0;
        return;
    }
    u64 old = self->field_2c0;
    self->field_2b0 = 1;
    if (old != 0) {
        Unk_685250_Result* r =
            Unk_685250_call(static_cast<const Unk_685250*>(self->field_2a8), old);
        if (r != nullptr)
            r->field_58_0 = false;
        self->field_2c0 = 0;
    }
    self->Unk_Stop(self->field_2bc);
    self->Unk_Hide(self->field_2e0);
    self->Unk_Stop(self->field_2d8);
    if (self->field_2a8 != nullptr)
        Unk_685b20(reinterpret_cast<u64>(self->field_2a8), 1.0f);
    self->field_2b4 = 2;
    self->field_2e8 = 0;
    self->field_2ec = kind;
    if (self->field_2b0 != 1)
        return;
    self->field_2bc = index;
    u64 hash = self->field_60[self->field_78[index].field_8];
    Unk_685250_Result* r =
        Unk_685250_call(static_cast<const Unk_685250*>(self->field_2a8), self->field_2c0 = hash);
    if (r != nullptr)
        r->field_58_0 = true;
    u32 n = self->field_2bc;
    if (!Unk_685a50(self->field_2a8, n))
        Unk_685850(self->field_2a8, n, false);
    Unk_685ab0(self->field_2a8, n, true);
    Unk_685910(self->field_2a8, n, 0.0f);
}

// 0x7100c4d070
void Unk_c4d070(void* a0, u32 a1, u32 kind) {
    Unk_c4ce90_Self* self = static_cast<Unk_c4ce90_Self*>(a0);
    s32 index = -1;
    if (a1 == 1)
        index = self->Unk_Next(kind, self->field_70);
    if (index < 0) {
        self->field_2b4 = 0;
        return;
    }
    u64 old = self->field_2c0;
    self->field_2b0 = 1;
    if (old != 0) {
        Unk_685250_Result* r =
            Unk_685250_call(static_cast<const Unk_685250*>(self->field_2a8), old);
        if (r != nullptr)
            r->field_58_0 = false;
        self->field_2c0 = 0;
    }
    self->Unk_Stop(self->field_2bc);
    self->Unk_Hide(self->field_2e0);
    self->Unk_Stop(self->field_2d8);
    if (self->field_2a8 != nullptr)
        Unk_685b20(reinterpret_cast<u64>(self->field_2a8), 1.0f);
    self->field_2b4 = 3;
    self->field_2e8 = 0;
    self->field_2ec = kind;
    if (self->field_2b0 != 1)
        return;
    self->field_2c8 = index;
    u64 hash = self->field_60[self->field_78[index].field_8];
    Unk_685250_Result* r =
        Unk_685250_call(static_cast<const Unk_685250*>(self->field_2a8), self->field_2d0 = hash);
    if (r != nullptr)
        r->field_58_0 = true;
    u32 n = self->field_2c8;
    if (!Unk_685a50(self->field_2a8, n))
        Unk_685850(self->field_2a8, n, false);
    Unk_685ab0(self->field_2a8, n, true);
    Unk_685910(self->field_2a8, n, 1.0f);
}
