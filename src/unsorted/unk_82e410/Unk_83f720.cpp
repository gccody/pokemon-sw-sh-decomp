// Scope: common
// Takes a move's one target off the list when it's the object that uses it.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_8130b0;
struct Unk_813270;
struct Unk_813280;
u32 Unk_780da0(u32 move);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0* self);
bool Unk_7f0aa0(const Unk_7ee6b0* self, u32 type);
void* Unk_813110(const Unk_813270* list, u32 index);
u32 Unk_813280_getField4d(const Unk_813280* self);
void Unk_8130b0_remove(Unk_8130b0* self, void* object);

struct Unk_83f720_Move {
    u32 field_0;
    u8 _4[0x14];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_83f720_Move, field_18, 0x18);

inline bool Unk_IsStatus(u32 move) {
    switch (Unk_780da0(move)) {
        case 0:
        case 4:
        case 6:
        case 7:
        case 8:
            return true;
        default:
            return false;
    }
}

// 0x710083f720
void Unk_83f720(void* /*self*/, void* info, void* object, const void* a3) {
    const Unk_83f720_Move* move = static_cast<const Unk_83f720_Move*>(a3);
    if (Unk_813280_getField4d(static_cast<const Unk_813280*>(info)) != 1)
        return;
    void* target = Unk_813110(static_cast<const Unk_813270*>(info), 0);
    if (target == nullptr)
        return;
    if (Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(target)) !=
        Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(object)))
        return;
    if (move->field_18 == 7)
        return;
    if (Unk_7f0aa0(static_cast<const Unk_7ee6b0*>(object), 0xc) || Unk_IsStatus(move->field_0))
        Unk_8130b0_remove(static_cast<Unk_8130b0*>(info), target);
}
