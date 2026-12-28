// Scope: common
//
// The step of the state "DetermineRegulation" (vtable 0x71024052f0), and the page that shows a set
// of rules: what it shows is read from them. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_23a0e68.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23f43c8.h"
#include "unsorted/unk_8bf520/Unk_8e0670.h"
#include "unsorted/unk_fd7eb0/Unk_fd7eb0.h"

template <class T>
class Unk_8e0670_Ref {
public:
    explicit Unk_8e0670_Ref(T* ptr) : m_ptr(ptr) {
        if (m_ptr != nullptr)
            static_cast<Unk_239a4f8*>(m_ptr)->vf3();
    }
    Unk_8e0670_Ref(const Unk_8e0670_Ref& other) : m_ptr(other.m_ptr) {
        if (m_ptr != nullptr)
            static_cast<Unk_239a4f8*>(m_ptr)->vf3();
    }
    ~Unk_8e0670_Ref() {
        if (m_ptr != nullptr) {
            static_cast<Unk_239a4f8*>(m_ptr)->vf4();
            m_ptr = nullptr;
        }
    }

    T* m_ptr;
};

struct Unk_23a0e68;
// Of the rules (src/unsorted/unk_8bf520): a number, a kind, two flags, and their name in a
// language.
u32 Unk_8dfba0(u64 rules, u32 which);
u8 Unk_8e0b00(Unk_8e0670_Owner* self);
bool Unk_8e1490(Unk_8e0670_Owner* self);
bool Unk_8e0730(Unk_8e0670_Owner* self, u8 kind);
void Unk_8e0840(Unk_8e0670_Owner* self, u8 kind, u8 language, Unk_8e0670_Ref<Unk_23a0e68> out);
// The language the game is in.
u8 Unk_7c2280();
u64 Unk_67bdb0_getField58(const Unk_23a0e68* self);
u32 Unk_67c120(u64 to, u64 from, u32 size);

struct Unk_fe1400_Page {
    u8 _0[0x55];
    u8 field_55;       // the kind of name: 10 is one of the rules' own
    u16 field_56[37];  // that name
    u8 _a0[0xa8];
    u32 field_148;  // whether the next two differ
    u32 field_14c;
    u32 field_150;
    u32 field_154;
    u8 field_158;
    u32 field_15c;
    u32 field_160;
    u32 field_164;
};
PKMN_OFFSET_ASSERT(Unk_fe1400_Page, field_56, 0x56);
PKMN_OFFSET_ASSERT(Unk_fe1400_Page, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_fe1400_Page, field_164, 0x164);
struct Unk_fe1400_View {
    u8 _0[0x60];
    Unk_fe1400_Page* field_60;
};
struct Unk_fe1400_Self {
    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x80];
    Unk_fe1400_View* field_90;
};
PKMN_OFFSET_ASSERT(Unk_fe1400_Self, field_90, 0x90);

class Unk_24067f8;
struct Unk_fd80b0;
struct Unk_fd84e0;
struct Unk_ffd7e0;
struct Unk_ffd870_Self;
struct Unk_ffe0f0;
struct Unk_ffe100;
struct Unk_ffe110;
struct Unk_ffe190;
struct Unk_ffe4d0;
struct Unk_ffe4f0;

// The menu.
struct Unk_24032c0 {
    u32 Unk_Answer() const { return field_b8; }

    u8 _0[0x78];
    s32 field_78;
    u8 _7c[0x3c];
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24032c0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_24032c0, field_b8, 0xb8);

class Unk_24052e0 : public Unk_23f43c8 {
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
PKMN_SIZE_ASSERT(Unk_24052e0, 0x98);
PKMN_OFFSET_ASSERT(Unk_24052e0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_24052e0, field_88, 0x88);

template <class T>
T* Unk_60cb50(const Unk_239a418_Ref<Unk_239a418_Handle>& handle);
bool Unk_fcb060(void* menu, u32 choice);
void Unk_fd8060_setName(Unk_fd7eb0* self, const char* name);
u64 Unk_fd80b0_getField78(const Unk_fd80b0* self);
void Unk_fd8190_setInfo(Unk_fd7eb0* self, const Unk_fd7eb0_Info& info);
void Unk_fd8300_setRef(Unk_fd7eb0* self, Unk_fd7eb0_Ref ref);
void Unk_fd84e0_set(const Unk_fd84e0* self, u32 value);
void Unk_fd85d0_notify(Unk_fd7eb0* self);
Unk_fd7eb0_Ref Unk_fd87b0_getRef(const Unk_fd7eb0* self);
bool Unk_fe1400(Unk_fe1400_Self* self, Unk_239a418_Ref<Unk_239a418> rulesOf);
bool Unk_ffd7e0_check(const Unk_ffd7e0* session);
bool Unk_ffd800(void* session);
bool Unk_ffd870(Unk_ffd870_Self* session, Unk_fd7eb0_Ref regulation);
bool Unk_ffdea0(void* session);
void Unk_ffe0f0_clearField120(Unk_ffe0f0* session);
bool Unk_ffe100_check(const Unk_ffe100* session);
bool Unk_ffe110_call(const Unk_ffe110* session);
Unk_fd7eb0_Optional<Unk_fd7eb0_Ref> Unk_ffe120(void* session);
u8 Unk_ffe190_getField120(const Unk_ffe190* session);
bool Unk_ffe1a0(void* session, bool a1);
bool Unk_ffe4d0_check(const Unk_ffe4d0* session);
bool Unk_ffe4f0_getField148(const Unk_ffe4f0* session);
bool Unk_10014e0(void* session);

inline bool Unk_24052e0::Unk_Quit() {
    Unk_24032c0* menu = Unk_60cb50<Unk_24032c0>(field_88);
    Unk_fd7eb0_Info info;
    info.field_0 = Unk_fd80b0_getField78(reinterpret_cast<const Unk_fd80b0*>(field_90));
    info.field_8 = field_78;
    info.field_c = menu->field_78;
    Unk_fd8190_setInfo(field_90, info);
    Unk_fd8060_setName(field_90, "ConfirmQuit");
    return true;
}

// 0x7100fe0ec0
u32 Unk_24052e0::vf8() {
    Unk_24032c0* menu = Unk_60cb50<Unk_24032c0>(field_88);
    Unk_24067f8* session = Unk_60cb50<Unk_24067f8>(field_80);
    if (menu == nullptr || session == nullptr) {
        Unk_fd8060_setName(field_90, "Error");
        return true;
    }
    if (Unk_10014e0(session)) {
        Unk_fd8060_setName(field_90, "AnyoneLeftNotice");
        return true;
    }
    if (menu->Unk_Answer() == 0xc)
        return Unk_Quit();
    switch (field_78) {
        case 0:
            Unk_ffe0f0_clearField120(reinterpret_cast<Unk_ffe0f0*>(session));
            if (Unk_ffd7e0_check(reinterpret_cast<Unk_ffd7e0*>(session))) {
                if (Unk_fcb060(menu, 0xd))
                    field_78 = 1;
            } else {
                if (Unk_fcb060(menu, 0xa))
                    field_78 = 7;
            }
            break;
        case 1:
            if (menu->Unk_Answer() == 1) {
                if (Unk_fcb060(menu, 0xe))
                    field_78 = 2;
            }
            break;
        case 2:
            Unk_fd84e0_set(reinterpret_cast<Unk_fd84e0*>(field_90), 1);
            Unk_fd8060_setName(field_90, "end");
            return true;
        case 3:
            if (menu->field_78 == 0x10 || Unk_fcb060(menu, 0x10)) {
                Unk_fd7eb0_Ref regulation = Unk_fd87b0_getRef(field_90);
                if (Unk_ffd870(reinterpret_cast<Unk_ffd870_Self*>(session), regulation))
                    field_78 = 8;
            }
            break;
        case 4:
            if (Unk_fcb060(menu, 0xf))
                field_78 = 5;
            break;
        case 5:
            switch (menu->Unk_Answer()) {
                case 2:
                    field_78 = 6;
                    break;
                case 3:
                    field_78 = 0;
                    break;
            }
            break;
        case 6:
            if (menu->field_78 == 0 || Unk_fcb060(menu, 0)) {
                if (Unk_ffdea0(session))
                    field_78 = 8;
            }
            break;
        case 7:
            if (Unk_ffd800(session))
                field_78 = 8;
            break;
        case 8:
            if (Unk_ffe100_check(reinterpret_cast<Unk_ffe100*>(session))) {
                switch (Unk_ffe190_getField120(reinterpret_cast<Unk_ffe190*>(session))) {
                    case 1:
                        if (Unk_ffd7e0_check(reinterpret_cast<Unk_ffd7e0*>(session))) {
                            Unk_fd8060_setName(field_90, "DetermineLeader");
                            return true;
                        }
                        field_78 = 11;
                        break;
                    case 2:
                        field_78 = 9;
                        break;
                }
            }
            break;
        case 9:
            if (Unk_ffe1a0(session, Unk_ffe110_call(reinterpret_cast<Unk_ffe110*>(session))))
                field_78 = 10;
            break;
        case 10:
            if (Unk_ffe4d0_check(reinterpret_cast<Unk_ffe4d0*>(session)))
                field_78 = Unk_ffe4f0_getField148(reinterpret_cast<Unk_ffe4f0*>(session)) ? 13 : 15;
            break;
        case 11:
            if (Unk_fcb060(menu, 9))
                field_78 = 12;
            break;
        case 12:
            if (menu->Unk_Answer() == 1) {
                Unk_fd8060_setName(field_90, "DetermineLeader");
                return true;
            }
            break;
        case 13: {
            {
                Unk_fd7eb0_Optional<Unk_fd7eb0_Ref> regulation = Unk_ffe120(session);
                if (regulation.m_engaged && Unk_fe1400(reinterpret_cast<Unk_fe1400_Self*>(this),
                                                       Unk_fd7eb0_Ref(regulation.m_value))) {
                    Unk_fd85d0_notify(field_90);
                    Unk_fd8300_setRef(field_90, Unk_fd7eb0_Ref(regulation.m_value));
                    Unk_fd8060_setName(field_90, "DetermineBattleTeam");
                    return true;
                }
            }
            Unk_fd8060_setName(field_90, "Error");
            return true;
        }
        case 14:
            if (Unk_ffd7e0_check(reinterpret_cast<Unk_ffd7e0*>(session))) {
                if (Unk_fcb060(menu, 0x12))
                    field_78 = 16;
            } else {
                if (Unk_fcb060(menu, 0xc))
                    field_78 = 16;
            }
            break;
        case 15:
            if (Unk_ffd7e0_check(reinterpret_cast<Unk_ffd7e0*>(session))) {
                if (Unk_fcb060(menu, 0x11))
                    field_78 = 16;
            } else {
                if (Unk_fcb060(menu, 0xb))
                    field_78 = 16;
            }
            break;
        case 16:
            if (menu->Unk_Answer() == 1)
                field_78 = 0;
            break;
    }
    return false;
}

// 0x7100fe1400
// NON_MATCHING: the test of the name's kind is `and #0xff; cmp #0xa; b.hs` in the original, here
// `and #0xfe; cmp #9; b.hi`.
bool Unk_fe1400(Unk_fe1400_Self* self, Unk_239a418_Ref<Unk_239a418> rulesOf) {
    Unk_8e0670_Owner* const& rules = reinterpret_cast<Unk_8e0670_Owner* const&>(rulesOf.m_ptr);
    if (rules == nullptr)
        return false;
    Unk_fe1400_Page* page = self->field_90->field_60;
    if (page == nullptr)
        return false;
    const u32 least = Unk_8dfba0(reinterpret_cast<u64>(rules), 3);
    const u32 most = Unk_8dfba0(reinterpret_cast<u64>(rules), 2);
    page->field_14c = least;
    page->field_150 = most;
    page->field_148 = least != most;
    const u8 number = Unk_8dfba0(reinterpret_cast<u64>(rules), 5);
    const u8 kind = Unk_8e0b00(rules);
    page->field_158 = number;
    if (kind <= 5)
        page->field_154 = kind;
    page->field_15c = !Unk_8e1490(rules);
    page->field_160 = Unk_8e0730(rules, 1);
    page->field_164 = Unk_8e0730(rules, 2);
    const u8 name = Unk_8dfba0(reinterpret_cast<u64>(rules), 10);
    if (name < 10) {
        page->field_55 = name;
    } else {
        page->field_55 = 10;
        Unk_8e0670_Ref<Unk_23a0e68> text(Unk_New().Create<Unk_23a0e68>(self->field_8, 37));
        Unk_8e0840(rules, 0, Unk_7c2280(), text);
        Unk_67c120(reinterpret_cast<u64>(page->field_56),
                   Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(text.m_ptr)), 37);
    }
    return true;
}
