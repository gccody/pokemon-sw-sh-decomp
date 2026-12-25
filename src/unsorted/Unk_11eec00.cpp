// Scope: common
// Waits until what seven parts load is there, then calls what's queued, a timer
// and what runs each time. Placeholder names: rename once the classes are known.
#include "unsorted/Unk_1266a80.h"

struct Unk_112eaf0;
f32 Unk_112eaf0_getField78(const Unk_112eaf0* self);

struct Unk_11eec00_Object {
    u8 _0[0x170];
    bool field_170;
};
PKMN_OFFSET_ASSERT(Unk_11eec00_Object, field_170, 0x170);

// Unk_236d3d8's shape (src/unsorted/Unk_236d3d8.h).
struct Unk_11eec00_Part {
    bool IsReady() const { return field_8 != nullptr && field_8->field_170; }

    void* field_0;
    Unk_11eec00_Object* field_8;
    Unk_1266a80_Callable field_10;
    Unk_1266a80_Callable field_90;
};
PKMN_SIZE_ASSERT(Unk_11eec00_Part, 0x110);

struct Unk_11eec00_Self {
    static void Call(Unk_1266a80_Callable& callable) {
        reinterpret_cast<void (*)(void*)>(callable.functions.field_0)(callable.storage);
    }

    u8 _0[0x90];
    Unk_11eec00_Part field_90[5];
    u8 _5e0[0x30];
    Unk_11eec00_Part field_610[2];
    u8 _830[0x20];
    Unk_1266a80_Callable field_850;
    u8 _8d0[0x10];
    Unk_1266a80_Callable field_8e0;
    Unk_1266a80_Callable field_960;
    u8 _9e0[0x5c0];
    bool field_fa0;
    u8 _fa1[7];
    f32 field_fa8;
    Unk_1266a80_Callable field_fb0;
};
PKMN_OFFSET_ASSERT(Unk_11eec00_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11eec00_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_11eec00_Self, field_850, 0x850);
PKMN_OFFSET_ASSERT(Unk_11eec00_Self, field_8e0, 0x8e0);
PKMN_OFFSET_ASSERT(Unk_11eec00_Self, field_960, 0x960);
PKMN_OFFSET_ASSERT(Unk_11eec00_Self, field_fa0, 0xfa0);
PKMN_OFFSET_ASSERT(Unk_11eec00_Self, field_fa8, 0xfa8);
PKMN_OFFSET_ASSERT(Unk_11eec00_Self, field_fb0, 0xfb0);

// 0x71011eec00
void Unk_11eec00(void* a0) {
    Unk_11eec00_Self* self = static_cast<Unk_11eec00_Self*>(a0);
    if (!self->field_fa0) {
        self->field_fa0 = true;
        for (Unk_11eec00_Part& part : self->field_610)
            self->field_fa0 &= part.IsReady();
        for (Unk_11eec00_Part& part : self->field_90)
            self->field_fa0 &= part.IsReady();
        return;
    }
    if (self->field_960.functions.field_0) {
        self->Call(self->field_960);
    } else if (self->field_8e0.functions.field_0) {
        self->field_960 = self->field_8e0;
        self->Call(self->field_960);
        self->field_8e0.Reset();
    }
    if (self->field_fa8 > 0.0f && self->field_fb0.functions.field_0) {
        self->field_fa8 -= Unk_112eaf0_getField78(reinterpret_cast<const Unk_112eaf0*>(self));
        if (self->field_fa8 <= 0.0f) {
            self->field_fa8 = 0.0f;
            self->Call(self->field_fb0);
        }
    }
    if (self->field_850.functions.field_0)
        self->Call(self->field_850);
}
