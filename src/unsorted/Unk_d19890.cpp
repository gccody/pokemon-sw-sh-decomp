// Scope: common
// A controller that follows a path (Unk_23e9f78.h): whether the point just reached is one to
// stop at. Placeholder names: rename once the class is known.
#include "unsorted/Unk_23e9f78_Object.h"

struct Unk_d19890_Self : Unk_23e9f78_Follower {
    u8 _e0[0xec - 0xe0];
    std::array<Unk_23e9f78_Stop, 25> field_ec;
    s32 field_27c;
    s32 field_280;
    s32 field_284;
    Unk_23e9f78_Stop field_288;
    u8 _298[0x28];
    u32 field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_d19890_Self, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_d19890_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_d19890_Self, field_2c0, 0x2c0);

// 0x7100d19890
void Unk_d19890(void* a0) {
    Unk_d19890_Self* self = static_cast<Unk_d19890_Self*>(a0);
    if (self->field_27c <= 0)
        return;
    Unk_239a418_Ref<Unk_23e9f78> path = self->Unk_LockPath();
    if (path.m_ptr == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    s32 piece = Unk_d3c360(path.m_ptr, self->field_98);
    bool atEnd = path.m_ptr->field_428 && piece == path.m_ptr->field_3a0.Unk_Count() - 1;
    s32 last;
    s32 point;
    if (self->field_9c) {
        last = path.m_ptr->field_3a0.Unk_Count() - 1;
        point = self->field_98 <= 0.0f ? 0 : piece + 1;
    } else {
        point = piece;
        last = 0;
    }
    bool skip = piece == last;
    skip |= self->field_64 == 11;
    if (path.m_ptr->field_398 == 1 &&
        (point == 0 || point >= path.m_ptr->field_3a0.Unk_Count() - 1))
        skip |= self->field_60 != 8;
    if (atEnd || skip)
        return;
    if (point == self->field_280)
        return;
    self->field_280 = point;
    if (point != 0 && self->field_284 == point && path.m_ptr->field_3a0.Unk_Count() - 1 != point)
        return;
    self->field_284 = point;
    s32 found = Unk_FindStop(self->field_ec, self->field_27c, point);
    if (found < 0)
        return;
    if (self->field_90 == 0)
        Unk_d19890_Place(self, path, piece, 30.0f);
    self->field_288 = self->field_ec.at(found);
    self->vf19();
    if (__builtin_fabsf(self->field_288.field_4) > 1.1920929e-07f) {
        self->field_2c0 = 12;
        self->Unk_SetState(6);
    } else {
        self->Unk_SetState(12);
    }
}
