// Scope: common
// The battle client's state while it waits for the server (Unk_7dc850.h): takes
// what the server asks, runs the steps for it and sends the answer. Placeholder
// names: rename once the classes are known.
#include "battle/battle_engine/Unk_7dc850.h"
#include "unsorted/Unk_23b7ea8.h"

void Unk_7cc5a0(Unk_7c2d80_Main* self, u32 turn);
void Unk_7cc4d0(const Unk_7c2d80_Main* self);
void Unk_7cc770(const Unk_7c2d80_Main* self);
bool Unk_7d00c0(void* self);
void Unk_8a7c10(Unk_8a7ab0_Handle* self, u8* id, u16* seq, u8* arg3);
u32 Unk_8a7ce0(Unk_8a7ab0_Handle* self, u8** body);
bool Unk_891ee0(void* self, u32 seq);
void Unk_891e00(void* self, void* packet);
void* Unk_891f80(void* self, u32 seq);
void Unk_892430(Unk_23b7ea8* self, u16 seq, u8 arg2, u8 id, const void* body, u32 size);
struct Unk_892490;
u16 Unk_892490_getField8(const Unk_892490* self);
struct Unk_8924a0;
u8 Unk_8924a0_getFielde(const Unk_8924a0* self);
struct Unk_8924b0;
u8 Unk_8924b0_getFielda(const Unk_8924b0* self);
struct Unk_8924c0;
u8* Unk_8924c0_getField10Ptr(Unk_8924c0* self);
struct Unk_8924d0;
u32 Unk_8924d0_getFieldc(const Unk_8924d0* self);

// The turns of a battle that's played back, and the one that's looked for (the
// client's fields from +0xc0).
struct Unk_7cfde0_Turns {
    u8 field_0;
    u8 field_1;
    u8 field_2_0 : 1, field_2_1 : 1, field_2_2 : 1, field_2_3 : 1, field_2_4 : 1,
        field_2_5 : 1, : 2;
    u16 field_4;
    u16 field_6;
    u16 field_8;
    u16 field_a;
    u16 field_c;
};
PKMN_OFFSET_ASSERT(Unk_7cfde0_Turns, field_4, 4);
PKMN_OFFSET_ASSERT(Unk_7cfde0_Turns, field_c, 0xc);

static inline bool Unk_7cfde0_Move(Unk_7cfde0_Turns* turns, bool back) {
    bool moved = false;
    if (back) {
        if (turns->field_8 >= 2) {
            --turns->field_8;
            moved = true;
        }
    } else {
        if (turns->field_8 < turns->field_a) {
            ++turns->field_8;
            moved = true;
        }
    }
    turns->field_4 = 0x2d;
    return moved;
}

// 0x71007cfde0
// Lets the player choose the turn to go to.
void Unk_7cfde0(Unk_7cdac0_Self* self, Unk_7cfde0_Turns* turns) {
    if (self->field_2a7 != 2)
        return;
    if (turns->field_2_4 || turns->field_2_5)
        return;
    if (turns->field_a == 0)
        return;
    bool changed = false;
    if (turns->field_2_3) {
        turns->field_2_3 = false;
        if (turns->field_2_0) {
            if (turns->field_c < turns->field_8) {
                ++turns->field_c;
                if (turns->field_c == turns->field_8) {
                    turns->field_6 = turns->field_8;
                    if (self->field_358.m_ptr != nullptr)
                        self->field_358.m_ptr->vf155(turns->field_8, turns->field_8);
                }
            }
            return;
        }
        if (turns->field_6 < turns->field_a && turns->field_0 == 0) {
            ++turns->field_6;
            if (turns->field_4 == 0)
                turns->field_8 = turns->field_6;
            changed = true;
        }
    }
    if (turns->field_6 == 0)
        return;
    if (self->field_358.m_ptr == nullptr)
        return;
    bool moved = false;
    switch (turns->field_0) {
        case 0:
            switch (self->field_358.m_ptr->vf154()) {
                case 3:
                    turns->field_1 = 1;
                    Unk_7cc4d0(self->field_58);
                    self->field_358.m_ptr->vf137();
                    turns->field_2_1 = true;
                    turns->field_0 = 1;
                    turns->field_4 = 0;
                    self->field_358.m_ptr->vf158(turns->field_6, true);
                    self->field_358.m_ptr->vf187(0x1e);
                    self->field_358.m_ptr->vf199();
                    break;
                case 1:
                    moved = Unk_7cfde0_Move(turns, true);
                    break;
                case 2:
                    moved = Unk_7cfde0_Move(turns, false);
                    break;
            }
            if (moved || changed)
                self->field_358.m_ptr->vf155(turns->field_6, turns->field_8);
            if (turns->field_4 != 0) {
                --turns->field_4;
                if (turns->field_4 == 0) {
                    turns->field_1 = 2;
                    Unk_7cc4d0(self->field_58);
                    self->field_358.m_ptr->vf137();
                    self->field_358.m_ptr->vf157(turns->field_8);
                    turns->field_2_1 = true;
                    turns->field_0 = 1;
                    self->field_358.m_ptr->vf187(0x1e);
                    self->field_358.m_ptr->vf199();
                }
            }
            break;
        case 1:
            if (self->field_358.m_ptr->vf138()) {
                turns->field_2_2 = true;
                turns->field_0 = 2;
            }
            break;
    }
}

// What the server can ask: the steps that answer it, by who plays the client.
struct Unk_23aa7f8_Row {
    u8 field_0;
    u8 field_1;
    bool (Unk_7cdac0_Self::* field_8[3])(u32* step);
};
PKMN_SIZE_ASSERT(Unk_23aa7f8_Row, 0x38);
extern const Unk_23aa7f8_Row Unk_23aa7f8[36] __attribute__((visibility("hidden")));

// The rows' ids (their field_0): the original reads them from the table, which
// isn't defined here.
static const u8 Unk_7d0160_Ids[36] = {1,  2,  3,  4,  5,  6,  7,  8,  9,  10, 11, 12,
                                      13, 14, 15, 16, 17, 18, 19, 26, 27, 21, 22, 24,
                                      23, 25, 20, 28, 30, 31, 32, 33, 34, 35, 36, 37};

// Whether what's asked waits while the player goes to another turn (their field_1).
static const bool Unk_7d0160_Flags[36] = {
    true,  false, false, false, false, false, false, false, false, false, false, false,
    false, false, false, false, false, false, false, true,  true,  true,  true,  true,
    true,  true,  true,  true,  false, false, false, false, false, false, false, true};

static inline const Unk_23aa7f8_Row* Unk_7d0160_Find(u8 id) {
    for (u32 i = 0; i < 36; ++i) {
        if (Unk_7d0160_Ids[i] == id)
            return &Unk_23aa7f8[i];
    }
    return nullptr;
}

// Keeps what the server asked, to ask it again when the battle is played back.
static inline void Unk_7cf4b0_Record(Unk_7cdac0_Self* self,
                                     u16 seq,
                                     u8 arg2,
                                     u8 id,
                                     const void* body,
                                     u32 size) {
    if (!Unk_891ee0(self->field_100, seq)) {
        Unk_23b7ea8 packet;
        Unk_892430(&packet, seq, arg2, id, body, size);
        Unk_891e00(self->field_100, &packet);
    }
}

// 0x71007cf4b0
// Its state while a battle is played: takes what the server asks, or what was
// recorded for it, runs its steps and sends the answer.
bool Unk_7cdac0_Self::Unk_7cf4b0() {
    Unk_7cfde0(this, reinterpret_cast<Unk_7cfde0_Turns*>(&field_c0));
    switch (field_2a8) {
        case 0: {
            u8 id = 0;
            u16 seq = 0;
            u8 kind = 0x33;
            Unk_8a7c10(field_f0, &id, &seq, &kind);
            field_2b6 = id == 0;
            if (id != 0) {
                u8* body;
                u32 size = Unk_8a7ce0(field_f0, &body);
                if (seq != 0)
                    Unk_7cf4b0_Record(this, seq, kind, id, body, size);
            }
            if (field_2a7 == 2) {
                if (field_2b5_4) {
                    if (id == 0)
                        break;
                } else if (field_2b5_5) {
                    if (id == 0)
                        break;
                }
            }
            if (id != 0) {
                void* packet = Unk_891f80(field_f8, seq);
                if (packet != nullptr) {
                    field_2c3 = Unk_8924b0_getFielda(static_cast<Unk_8924b0*>(packet));
                    field_2c0 = Unk_892490_getField8(static_cast<Unk_892490*>(packet));
                    field_2c2 = Unk_8924a0_getFielde(static_cast<Unk_8924a0*>(packet));
                    field_2c8 = Unk_8924c0_getField10Ptr(static_cast<Unk_8924c0*>(packet));
                    field_2d0 = Unk_8924d0_getFieldc(static_cast<Unk_8924d0*>(packet));
                    field_2a8 = 2;
                    return false;
                }
            }
            field_2d4 = 0;
            field_2c8 = &field_2d4;
            field_2d0 = sizeof(field_2d4);
            field_2c3 = id;
            field_2c0 = seq;
            field_2c2 = kind;
            const Unk_23aa7f8_Row* row = Unk_7d0160_Find(id);
            if (row != nullptr) {
                bool waits = Unk_7d0160_Flags[row - Unk_23aa7f8];
                field_548 = row->field_8[field_2a7];
                field_558 = 0;
                if (waits) {
                    if (field_c2_1) {
                        field_2a8 = 7;
                        break;
                    }
                    field_c2_4 = true;
                } else {
                    field_c2_4 = false;
                }
                field_2a8 = 1;
            } else if (id == 0) {
                goto check;
            } else if (id == 0x1d) {
                field_558 = 0;
                field_2a8 = 3;
            } else {
                field_c2_4 = false;
                field_2a8 = 2;
            }
            break;
        }
        case 1:
            if (field_548 && !(this->*field_548)(&field_558))
                break;
            if (field_2b5_1)
                field_2a8 = 8;
            else if (field_c2_2)
                field_2a8 = 4;
            else
                field_2a8 = 2;
            break;
        case 2:
            if (Unk_7d00c0(this))
                field_2a8 = 0;
            goto check;
        case 3:
            if (Unk_7d00c0(this))
                field_2a8 = 10;
        check:
            if (field_2b5_1)
                field_2a8 = 8;
            break;
        case 4:
            if (field_c0[1] == 1)
                field_2a8 = 5;
            else
                field_2a8 = 6;
            break;
        case 5:
        case 8:
            if (field_358.m_ptr == nullptr) {
                field_2a8 = 10;
                break;
            }
            field_358.m_ptr->vf16();
            field_2a8 = 9;
            break;
        case 6:
            if (!field_358.m_ptr->vf189()) {
                u16 turn = field_c8;
                Unk_7cc5a0(field_58, turn);
            }
            break;
        case 7:
            if (field_c2_2)
                field_2a8 = 4;
            break;
        case 9:
            if (field_358.m_ptr == nullptr || field_358.m_ptr->vf17())
                field_2a8 = 10;
            break;
        case 10:
            return true;
    }
    return false;
}

// 0x71007d0160
bool Unk_7cdac0_Self::Unk_7d0160() {
    Unk_7cfde0(this, reinterpret_cast<Unk_7cfde0_Turns*>(&field_c0));
    switch (field_2a8) {
        case 0:
            field_2a8 = 1;
            // fallthrough
        case 1:
            if (!field_c2_5) {
                if (field_cc == field_c8) {
                    if (field_358.m_ptr != nullptr) {
                        field_358.m_ptr->vf139();
                        field_358.m_ptr->vf188(0x1e);
                    }
                    field_2a8 = 4;
                    break;
                }
                Unk_8a7c10(field_f0, &field_2c3, &field_2c0, &field_2c2);
                if (field_2c3 == 0)
                    break;
                const Unk_23aa7f8_Row* row = Unk_7d0160_Find(field_2c3);
                if (row != nullptr) {
                    field_548 = row->field_8[field_2a7];
                    field_558 = 0;
                    field_2a8 = 2;
                    break;
                }
            }
            field_2d4 = 0;
            field_2c8 = &field_2d4;
            field_2d0 = sizeof(field_2d4);
            field_2a8 = 3;
            break;
        case 2:
            if (!field_548 || (this->*field_548)(&field_558)) {
                field_2a8 = 3;
                field_558 = 0;
            }
            break;
        case 3:
            if (Unk_7d00c0(this))
                field_2a8 = 1;
            break;
        case 4:
            if (field_358.m_ptr != nullptr && field_358.m_ptr->vf140() &&
                !field_358.m_ptr->vf189()) {
                field_358.m_ptr->vf155(field_c8, field_c8);
                Unk_7cc770(field_58);
            }
            break;
        case 5:
            return true;
    }
    return false;
}
