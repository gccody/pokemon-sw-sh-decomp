// Scope: common
// How many quads' texture coordinates are in use, the new ones the whole
// texture. Placeholder names.
#include <types.h>

struct Unk_179a190_Vec2 {
    f32 x;
    f32 y;
};
struct Unk_179a190_Item {
    Unk_179a190_Vec2 field_0;
    Unk_179a190_Vec2 field_8;
    Unk_179a190_Vec2 field_10;
    Unk_179a190_Vec2 field_18;
};
struct Unk_179a190_T {
    u8 field_0;  // the most
    u8 field_1;  // in use
    u8 _2[6];
    Unk_179a190_Item* field_8;
};
PKMN_OFFSET_ASSERT(Unk_179a190_T, field_8, 0x8);

// 0x710179a190
void Unk_179a190(void* a0, s32 count) {
    static const Unk_179a190_Vec2 s_0 = {0.0f, 0.0f};
    static const Unk_179a190_Vec2 s_1 = {1.0f, 0.0f};
    static const Unk_179a190_Vec2 s_2 = {0.0f, 1.0f};
    static const Unk_179a190_Vec2 s_3 = {1.0f, 1.0f};
    Unk_179a190_T* self = static_cast<Unk_179a190_T*>(a0);
    if (self->field_8 == nullptr || self->field_0 < count)
        return;
    for (int i = self->field_1; i < count; ++i) {
        self->field_8[i].field_0 = s_0;
        self->field_8[i].field_8 = s_1;
        self->field_8[i].field_10 = s_2;
        self->field_8[i].field_18 = s_3;
    }
    self->field_1 = count;
}
