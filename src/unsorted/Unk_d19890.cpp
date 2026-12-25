// Scope: common
// Three controllers that follow a path (Unk_23e9f78.h): whether the point just
// reached is one to stop at. Placeholder names: rename once the classes are
// known.
#include "unsorted/Unk_23e9f78.h"

struct Unk_d19890_Self : Unk_23e9f78_Follower {
    u8 _c0[0xec - 0xc0];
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

// How far the end of the piece at an index is from the path's start.
inline f32 Unk_d19890_LengthTo(const Unk_239a418_Ref<Unk_23e9f78>& path, s32 index) {
    f32 length = 0.0f;
    for (s32 i = 0; i <= index; ++i)
        length += Unk_c8f450(&path.m_ptr->field_3a0, i);
    return length;
}

// Puts the object at the end of the piece it goes along.
inline void Unk_d19890_Place(Unk_23e9f78_Follower* self,
                             const Unk_239a418_Ref<Unk_23e9f78>& path,
                             s32 piece,
                             f32 speed) {
    s32 index = piece - 1;
    if (self->field_9c)
        index = self->field_98 <= 0.0f ? -1 : piece;
    self->field_98 = Unk_d19890_LengthTo(path, index);
    Unk_d1c190(self, speed);
    self->field_b0 = self->vf20(self->field_98);
}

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

struct Unk_d5d9e0_Self : Unk_23e9f78_Follower {
    u8 _c0[0xe8 - 0xc0];
    std::array<Unk_23e9f78_Stop, 25> field_e8;
    s32 field_278;
    s32 field_27c;
    Unk_23e9f78_Stop field_280;
    u8 _290[0x20];
    u32 field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_d5d9e0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_d5d9e0_Self, field_27c, 0x27c);
PKMN_OFFSET_ASSERT(Unk_d5d9e0_Self, field_2b0, 0x2b0);

// 0x7100d5d9e0
void Unk_d5d9e0(Unk_d5d9e0_Self* self) {
    if (self->field_278 <= 0)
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
    if (path.m_ptr->field_398 == 1 &&
        (point == 0 || point >= path.m_ptr->field_3a0.Unk_Count() - 1))
        skip |= self->field_60 != 8;
    if (atEnd || skip)
        return;
    if (point == self->field_27c)
        return;
    self->field_27c = point;
    s32 found = Unk_FindStop(self->field_e8, self->field_278, point);
    if (found < 0)
        return;
    if (self->field_90 == 0)
        Unk_d19890_Place(self, path, piece, 90.0f);
    self->field_280 = self->field_e8.at(found);
    self->vf19();
    if (__builtin_fabsf(self->field_280.field_4) > 1.1920929e-07f) {
        self->field_2b0 = 10;
        self->Unk_SetState(6);
    } else {
        self->Unk_SetState(10);
    }
}

struct Unk_dc48f0_Self : Unk_23e9f78_Follower {
    u8 _c0[0xe0 - 0xc0];
    std::array<Unk_23e9f78_Stop, 25> field_e0;
    s32 field_270;
    s32 field_274;
    Unk_23e9f78_Stop field_278;
    u8 _288[0x28];
    u32 field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_dc48f0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_dc48f0_Self, field_274, 0x274);
PKMN_OFFSET_ASSERT(Unk_dc48f0_Self, field_2b0, 0x2b0);

// 0x7100dc48f0
void Unk_dc48f0(void* a0) {
    Unk_dc48f0_Self* self = static_cast<Unk_dc48f0_Self*>(a0);
    if (self->field_270 <= 0)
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
    if (atEnd || piece == last)
        return;
    if (point == self->field_274)
        return;
    self->field_274 = point;
    s32 found = Unk_FindStop(self->field_e0, self->field_270, point);
    if (found < 0)
        return;
    if (self->field_90 == 0)
        Unk_d19890_Place(self, path, piece, 90.0f);
    self->field_278 = self->field_e0.at(found);
    self->vf19();
    if (__builtin_fabsf(self->field_278.field_4) > 1.1920929e-07f) {
        self->field_2b0 = 8;
        self->Unk_SetState(6);
    } else {
        self->Unk_SetState(8);
    }
}
