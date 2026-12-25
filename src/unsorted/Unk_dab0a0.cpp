// Scope: common
// Whether everything a scene loads is there: its two loaders, the shared data
// and the four files its holders ask for. Placeholder names: rename once the
// classes are known.
#include <types.h>

bool Unk_c61b00(void*);

struct Unk_dab0a0_File {
    u8 _0[0x170];
    bool field_170;
};
PKMN_OFFSET_ASSERT(Unk_dab0a0_File, field_170, 0x170);

struct Unk_24ba608_Object {
    u8 _0[0x47e1];
    bool field_47e1;
};
PKMN_OFFSET_ASSERT(Unk_24ba608_Object, field_47e1, 0x47e1);
extern Unk_24ba608_Object* Unk_24ba608;

// The holder of a file (Unk_236d3d8's shape, src/unsorted/Unk_236d3d8.h).
struct Unk_dab0a0_Holder {
    bool Unk_IsReady() const { return field_8 != nullptr && field_8->field_170; }

    void* field_0;
    Unk_dab0a0_File* field_8;
    u8 _10[0x100];
};
PKMN_SIZE_ASSERT(Unk_dab0a0_Holder, 0x110);

struct Unk_dab0a0_Self {
    u8 _0[0x1da0];
    void* field_1da0;
    void* field_1da8;
    u8 _1db0[0x10];
    Unk_dab0a0_Holder field_1dc0[4];
};
PKMN_OFFSET_ASSERT(Unk_dab0a0_Self, field_1da0, 0x1da0);
PKMN_OFFSET_ASSERT(Unk_dab0a0_Self, field_1dc0, 0x1dc0);

// 0x7100dab0a0
bool Unk_dab0a0(void* a0) {
    const Unk_dab0a0_Self* self = static_cast<const Unk_dab0a0_Self*>(a0);
    if (self->field_1da0 != nullptr && !Unk_c61b00(self->field_1da0))
        return false;
    if (self->field_1da8 != nullptr && !Unk_c61b00(self->field_1da8))
        return false;
    if (!Unk_24ba608->field_47e1)
        return false;
    for (const Unk_dab0a0_Holder& holder : self->field_1dc0) {
        if (!holder.Unk_IsReady())
            return false;
    }
    return true;
}
