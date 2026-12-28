// Scope: common
//
// The step of a state (vtable 0x7102404c18) that leads to "ConfirmQuit", "BlackList",
// "DetermineBattleTeam" or "DetermineLeader", by what the menu was answered and how the session
// is. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f43c8.h"
#include "unsorted/unk_fd7eb0/Unk_fd7eb0.h"

class Unk_24067f8;
class Unk_240b460;
struct Unk_fd80b0;
struct Unk_1001170;
struct Unk_10014b0;
struct Unk_10014d0;
struct Unk_fd9f20_Self;

// What the menu tells of its own page.
struct Unk_24032c0_Page {
    u8 _0[0xb88];
    bool field_b88;
};
PKMN_OFFSET_ASSERT(Unk_24032c0_Page, field_b88, 0xb88);

struct Unk_24032c0 {
    u8 _0[0x78];
    s32 field_78;
    u32 Unk_Answer() const { return field_b8; }
    u8 _7c[0x34];
    Unk_24032c0_Page* field_b0;
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24032c0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_24032c0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_24032c0, field_b8, 0xb8);

class Unk_2404c08 : public Unk_23f43c8 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;

    bool Unk_Quit();

    s32 field_78;
    Unk_239a418_Ref<Unk_239a418_Handle> field_80;
    Unk_239a418_Ref<Unk_239a418_Handle> field_88;
    Unk_fd7eb0* field_90;
};
PKMN_SIZE_ASSERT(Unk_2404c08, 0x98);
PKMN_OFFSET_ASSERT(Unk_2404c08, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2404c08, field_88, 0x88);

// A player's card.
struct Unk_fd95a0_Card : public Unk_239a418 {
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_fd95a0_Card, field_60, 0x60);

struct Unk_1052c20_Data {
    u8 _0[0x10];
    Unk_239a418_Ref<Unk_fd95a0_Card> field_10;
};
PKMN_OFFSET_ASSERT(Unk_1052c20_Data, field_10, 0x10);

struct Unk_1052c20_Name {
    Unk_1052c20_Name(const Unk_1052c20_Name& other);
    const Unk_1052c20_Data* field_0;
};
PKMN_SIZE_ASSERT(Unk_1052c20_Name, 0x8);

struct Unk_24ba4e0_Self {
    u8 _0[0x288];
    Unk_239a418_Ref<Unk_239a418> field_288;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Self, field_288, 0x288);
extern Unk_24ba4e0_Self* Unk_24ba4e0;
extern Unk_240b460* Unk_27f0358;

template <class T>
T* Unk_60cb50(const Unk_239a418_Ref<Unk_239a418_Handle>& handle);
bool Unk_fcb060(void* target, u32 choice);
bool Unk_fd9b00(void* self);
bool Unk_fd9f20(Unk_fd9f20_Self* self);
void Unk_fd8060_setName(Unk_fd7eb0* self, const char* name);
void Unk_fd8190_setInfo(Unk_fd7eb0* self, const Unk_fd7eb0_Info& info);
u64 Unk_fd80b0_getField78(const Unk_fd80b0* self);
bool Unk_10014e0(void* session);
void Unk_1001170_set(Unk_1001170* session);
bool Unk_1001180(void* session, bool a1);
bool Unk_10014b0_check(const Unk_10014b0* session);
bool Unk_10014d0_getField348(const Unk_10014d0* session);
Unk_1052c20_Name Unk_1052c20(Unk_240b460* a0);
u16 Unk_1345d20(void* cards, void* card, u8 a2, u32 a3);
u8 Unk_6a0d40();

// Puts the other player's card with the others; whether there was room.
inline bool Unk_fd95a0_SaveCard() {
    const Unk_1052c20_Data* data = Unk_1052c20(Unk_27f0358).field_0;
    if (data == nullptr)
        return false;
    Unk_239a418_Ref<Unk_fd95a0_Card> card = data->field_10;
    if (card.m_ptr == nullptr)
        return false;
    Unk_239a418_Ref<Unk_239a418> cards = Unk_24ba4e0->field_288;
    const bool second = Unk_6a0d40() == 2;
    return Unk_1345d20(cards.m_ptr, card.m_ptr->field_60, 1, second) != 0xffff;
}

inline bool Unk_2404c08::Unk_Quit() {
    Unk_24032c0* menu = Unk_60cb50<Unk_24032c0>(field_88);
    Unk_fd7eb0_Info info;
    info.field_0 = Unk_fd80b0_getField78(reinterpret_cast<const Unk_fd80b0*>(field_90));
    info.field_8 = field_78;
    info.field_c = menu->field_78;
    Unk_fd8190_setInfo(field_90, info);
    Unk_fd8060_setName(field_90, "ConfirmQuit");
    return true;
}

// 0x7100fd95a0
u32 Unk_2404c08::vf8() {
    Unk_24032c0* menu = Unk_60cb50<Unk_24032c0>(field_88);
    Unk_24067f8* session = Unk_60cb50<Unk_24067f8>(field_80);
    if (menu == nullptr || session == nullptr) {
        Unk_fd8060_setName(field_90, "Error");
        return true;
    }
    if (field_78 >= 6 && Unk_10014e0(session)) {
        Unk_fd8060_setName(field_90, "AnyoneLeftNotice");
        return true;
    }
    if (menu->Unk_Answer() == 0xc)
        return Unk_Quit();
    switch (field_78) {
        case 0:
            if (Unk_fd9b00(this)) {
                if (Unk_fcb060(menu, 0x2b))
                    field_78 = 1;
            } else {
                field_78 = 4;
            }
            break;
        case 1:
            if (menu->Unk_Answer() == 2) {
                if (!Unk_fd95a0_SaveCard()) {
                    field_78 = 4;
                    break;
                }
                field_78 = 2;
            }
            if (menu->Unk_Answer() == 3)
                field_78 = 4;
            break;
        case 2:
            if (Unk_fcb060(menu, 0x2c))
                field_78 = 3;
            break;
        case 3:
            if (menu->Unk_Answer() == 1)
                field_78 = 4;
            break;
        case 4:
            if (Unk_fcb060(menu, 0x27)) {
                Unk_1001170_set(reinterpret_cast<Unk_1001170*>(session));
                field_78 = 5;
                const bool found =
                    field_90->field_68 != nullptr &&
                    Unk_fd9f20(reinterpret_cast<Unk_fd9f20_Self*>(field_90->field_68));
                if (menu->field_b0 != nullptr)
                    menu->field_b0->field_b88 = found;
            }
            break;
        case 5:
            if (menu->Unk_Answer() == 1) {
                if (menu->field_b0 != nullptr)
                    menu->field_b0->field_b88 = false;
                field_90->field_98 = true;
                Unk_fd8060_setName(field_90, "BlackList");
                return true;
            }
            if (menu->Unk_Answer() == 2) {
                if (Unk_fcb060(menu, 0x28))
                    field_78 = 6;
            }
            if (menu->Unk_Answer() == 3) {
                if (Unk_fcb060(menu, 0x28))
                    field_78 = 7;
            }
            if (menu->Unk_Answer() == 4)
                return Unk_Quit();
            break;
        case 6:
            if (Unk_1001180(session, true))
                field_78 = 8;
            break;
        case 7:
            if (Unk_1001180(session, false))
                field_78 = 8;
            break;
        case 8:
            if (Unk_10014b0_check(reinterpret_cast<Unk_10014b0*>(session))) {
                if (Unk_10014d0_getField348(reinterpret_cast<Unk_10014d0*>(session))) {
                    if (Unk_fcb060(menu, 0x29))
                        field_78 = 9;
                } else {
                    if (Unk_fcb060(menu, 0x2a))
                        field_78 = 10;
                }
            }
            break;
        case 9:
            if (menu->Unk_Answer() == 1) {
                Unk_fd8060_setName(field_90, "DetermineBattleTeam");
                return true;
            }
            break;
        case 10:
            if (menu->Unk_Answer() == 1) {
                Unk_fd8060_setName(field_90, "DetermineLeader");
                return true;
            }
            break;
    }
    return false;
}
