// Scope: common
// NintendoWare_Vfx 7.3.2: ends an emitter's particles: tells the callbacks about each one and
// clears what they keep with it. Placeholder names.
#include <types.h>

struct Unk_17c0610_Attr {
    u8 _0[8];
    f32 field_8;
    u32 field_c;
    void* field_10;
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_17c0610_Attr, field_18, 0x18);

struct Unk_17c0610_Emitter;

struct Unk_17c0610_Info {
    void* field_0;
    void* field_8;
    Unk_17c0610_Emitter* field_10;
    f32 field_18;
    u32 field_1c;
    s32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_17c0610_Info, field_20, 0x20);

struct Unk_17c0610_Callbacks {
    u8 _0[0x40];
    void (*field_40)(Unk_17c0610_Info& info);
};

struct Unk_17c0610_Emitter {
    u8 _0[0x28];
    s32 field_28;
    u8 _2c[0x18];
    f32 field_44;
    u8 _48[0x68];
    Unk_17c0610_Attr* field_b0;
    u8 _b8[0x328];
    Unk_17c0610_Callbacks* field_3e0;
    Unk_17c0610_Callbacks* field_3e8;
    Unk_17c0610_Callbacks* field_3f0;
};
PKMN_OFFSET_ASSERT(Unk_17c0610_Emitter, field_3f0, 0x3f0);

// 0x71017c0610
void Unk_17c0610(void* a0) {
    Unk_17c0610_Emitter* self = static_cast<Unk_17c0610_Emitter*>(a0);
    const Unk_17c0610_Callbacks* a = self->field_3f0;
    const Unk_17c0610_Callbacks* b = self->field_3e0;
    const Unk_17c0610_Callbacks* c = self->field_3e8;
    void (*first)(Unk_17c0610_Info&) = a != nullptr ? a->field_40 : nullptr;
    void (*second)(Unk_17c0610_Info&) = b != nullptr ? b->field_40 : nullptr;
    void (*third)(Unk_17c0610_Info&) = c != nullptr ? c->field_40 : nullptr;
    if (first == nullptr && second == nullptr && third == nullptr)
        return;
    for (int i = 0; i < self->field_28; ++i) {
        Unk_17c0610_Attr* attr = &self->field_b0[i];
        f32 time = self->field_44 - attr->field_8;
        u32 random = attr->field_c;
        Unk_17c0610_Info info = {nullptr, nullptr, self, time, random, i};
        info.field_0 = self->field_b0[i].field_10;
        info.field_8 = self->field_b0[i].field_18;
        if (first != nullptr)
            first(info);
        if (second != nullptr)
            second(info);
        if (third != nullptr)
            third(info);
        self->field_b0[i].field_18 = nullptr;
        self->field_b0[i].field_10 = nullptr;
    }
}
