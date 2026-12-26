// Scope: common
// A page that shows a set of rules: what it shows is read from them. Placeholder names: rename once
// the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_23a0e68.h"
#include "gflib3/Unk_New.h"
#include "unsorted/unk_8bf520/Unk_8e0670.h"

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

struct Unk_67bdb0;
// Of the rules (src/unsorted/unk_8bf520): a number, a kind, two flags, and their name in a
// language.
u32 Unk_8dfba0(u64 rules, u32 which);
u8 Unk_8e0b00(Unk_8e0670_Owner* self);
bool Unk_8e1490(Unk_8e0670_Owner* self);
bool Unk_8e0730(Unk_8e0670_Owner* self, u8 kind);
void Unk_8e0840(Unk_8e0670_Owner* self, u8 kind, u8 language, Unk_8e0670_Ref<Unk_23a0e68> out);
// The language the game is in.
u8 Unk_7c2280();
u64 Unk_67bdb0_getField58(const Unk_67bdb0* self);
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

// 0x7100fe1400
// NON_MATCHING: the test of the name's kind is `and #0xff; cmp #0xa; b.hs` in the original, here
// `and #0xfe; cmp #9; b.hi`.
bool Unk_fe1400(Unk_fe1400_Self* self, const Unk_239a418_Ref<Unk_239a418>& rulesOf) {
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
                   Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(text.m_ptr)), 37);
    }
    return true;
}
