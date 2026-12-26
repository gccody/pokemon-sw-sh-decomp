// Scope: common
// A model's file: whether a material's fragment shader has more than two targets.
#include "gflib3/Unk_239d4d8.h"

struct Unk_239b2b0_Self;
// 0x71005fb390
s32 Unk_5fb390(Unk_239b2b0_Self* self);

namespace {

// Whether a material has a flag on, looked up once.
inline bool Unk_HasFlag(const Unk_62cb80_Item& material, s32& state, u64 hash) {
    if (state == -1) {
        bool on = false;
        Unk_GetFlag(material, hash, &on);
        state = on;
    }
    return state == 1;
}

}  // namespace

// 0x71006240a0
bool Unk_6240a0(void* a0) {
    Unk_62cb80_Item* self = static_cast<Unk_62cb80_Item*>(a0);
    const Unk_239d4d8_Material* from = self->field_40;
    if (from->Unk_10() != 0)
        return false;
    if (Unk_HasFlag(*self, self->field_4a8, 0x808923b6ccac46cb))
        return false;
    if (Unk_HasFlag(*self, self->field_4ac, 0xcd49b0ecb1873739))
        return false;
    if (!from->Unk_a())
        return false;
    if (!from->Unk_c())
        return false;
    return Unk_5fb390(reinterpret_cast<Unk_239b2b0_Self*>(self->field_390.field_8.m_ptr)) > 2;
}
