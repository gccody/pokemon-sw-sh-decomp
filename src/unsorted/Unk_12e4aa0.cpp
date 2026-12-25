// Scope: common
// The summary app's ribbons: what its view shows of the entry its menu is at,
// and what a chosen one does. Placeholder names: rename once the classes are
// known.
#include <types.h>

#include "unsorted/Unk_1106320.h"
#include "unsorted/Unk_add740_Callable.h"

struct Unk_7690a0;
struct Unk_e83430;
class Unk_23f4760;

struct Unk_12e4aa0_Frame {
    u8 _0[0xb0];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_12e4aa0_Frame, field_b0, 0xb0);
class Unk_12e4aa0_Parts : public Unk_239a418 {
public:
    u8 _60[0x2e0 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_2e0;  // what fills a text's words in
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_12e4aa0_Parts, field_2e0, 0x2e0);
// A file of texts, as the frame has it by number.
class Unk_e7eb10_Object : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_e7eb10_Object, field_60, 0x60);
struct Unk_12e4aa0_Picture {
    u8 _0[0x3d0];
};
struct Unk_12e4aa0_View {
    u8 _0[0x60];
    Unk_12e4aa0_Frame* field_60;
    u8 _68[0x100 - 0x68];
    u8 field_100[0x2b0 - 0x100];  // its parts
    Unk_239a418_Ref<Unk_12e4aa0_Parts> field_2b0;
    u8 _2b8[0x5d8 - 0x2b8];
    void* field_5d8;
    u8 _5e0[0x608 - 0x5e0];
    s32 field_608[98];  // the ribbon of each entry
    u8 _790[0x798 - 0x790];
    Unk_1106320_Node field_798;  // the document's root
    u8 _7a8[0x7b0 - 0x7a8];
    Unk_12e4aa0_Picture field_7b0[25];
    u8 _6700[0x6718 - 0x6700];
    f32 field_6718;
};
PKMN_OFFSET_ASSERT(Unk_12e4aa0_View, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_12e4aa0_View, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_12e4aa0_View, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_12e4aa0_View, field_798, 0x798);
PKMN_OFFSET_ASSERT(Unk_12e4aa0_View, field_7b0, 0x7b0);
PKMN_OFFSET_ASSERT(Unk_12e4aa0_View, field_6718, 0x6718);

// The parts of an entry, by the hash of their names.
struct Unk_242ddb8_Entry {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
};
extern Unk_242ddb8_Entry Unk_242ddb8[];

u8 Unk_7690a0_call(const Unk_7690a0* monster);
u32 Unk_769070(void* monster, u32 ribbon);
void* Unk_12d2130(void*);
void Unk_14bc910(void* picture, Unk_11069b0_String name, u32 arg2, Unk_add740_Callable callable);
void Unk_e83430_call(const Unk_e83430* parts, void* key);
void Unk_e83930(Unk_23f4760* parts, const u64& key, f32 frame);

Unk_239a418_Ref<Unk_e7eb10_Object> Unk_e7eb10(u64 owner, u32 id);
void Unk_1313730(void* words, u32 index, u32 ribbon, void* monster);
void Unk_1315b90(void* words, u32 index, u32 value, u32 digits, u32 arg4, u32 arg5);

struct Unk_14abe00_Parts;
void Unk_67d450(Unk_239a418* object, u64* arg1, Unk_239a418* arg2);
void Unk_14ac370(Unk_14abe00_Parts* self, u64 key, u32 arg);

// 0x71012e3e10
void Unk_12e3e10(void* a0, u64 text, u64 pane, Unk_239a418_Ref2<Unk_239a418> texts) {
    Unk_12e4aa0_View* self = static_cast<Unk_12e4aa0_View*>(a0);
    Unk_239a418* object = texts.m_ptr;
    {
        Unk_239a418_Ref2<Unk_12e4aa0_Parts> parts(self->field_2b0);
        Unk_239a418_Ref2<Unk_239a418> target(parts.m_ptr->field_2e8);
        Unk_67d450(object, &text, target.Get());
    }
    Unk_239a418_Ref2<Unk_12e4aa0_Parts> parts(self->field_2b0);
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(parts.Get()), reinterpret_cast<u64>(&pane),
                10);
}

static inline Unk_239a418_Ref<Unk_239a418> Unk_Words(const Unk_12e4aa0_View* self) {
    Unk_239a418_Ref<Unk_12e4aa0_Parts> parts = self->field_2b0;
    return parts.m_ptr->field_2e0;
}

// The two memorial ribbons stand for others.
static inline bool Unk_IsMemorial(s32 ribbon) {
    return ribbon == 37 || ribbon == 38;
}

// Shows the name and the text of the ribbon the menu is at.
static inline void Unk_Describe(Unk_12e4aa0_View** capture, u32 at) {
    Unk_12e4aa0_View* self = *capture;
    const s32 ribbon = self->field_608[at];
    const Unk_1106320_Node table = self->field_798.Unk_11063e0("ribbon_table");
    const Unk_1106320_Node row = table.Unk_1106320(ribbon);
    Unk_239a418_Ref<Unk_239a418> words = Unk_Words(self);
    Unk_239a418_Ref<Unk_239a418> texts = Unk_e7eb10(self->field_60->field_b0, 0).m_ptr->field_60;
    Unk_239a418_Ref<Unk_239a418> names = Unk_e7eb10(self->field_60->field_b0, 3).m_ptr->field_60;
    Unk_12e3e10(self, Unk_1106cd0(row.Unk_11063e0("textLabelName"), 0), 0xfe8aa621090adc6e, names);
    Unk_12e3e10(self, Unk_1106cd0(row.Unk_11063e0("textLabelInfo"), 0), 0x7816439791f2f650, names);
    Unk_1313730(words.m_ptr, 0, ribbon, Unk_12d2130(self->field_5d8));
    Unk_12e3e10(self, 0xdd8312cba3a1ab08, 0x38b6db5baa281e18, texts);
    if (!Unk_IsMemorial(ribbon)) {
        Unk_12e3e10(self, 0x6a925b115a9f05b0, 0x94163e39dc6456c1, texts);
    } else {
        // How many it stands for.
        Unk_1315b90(words.m_ptr, 0, Unk_769070(Unk_12d2130(self->field_5d8), ribbon), 2, 0, 1);
        Unk_12e3e10(self, 0x48b490a58e0ec0e9, 0x94163e39dc6456c1, texts);
    }
}

// 0x71012e4aa0
void Unk_12e4aa0(void* a0, void* a1) {
    Unk_Describe(static_cast<Unk_12e4aa0_View**>(a0), *static_cast<u32*>(a1));
}

// Shows a chosen entry's ribbon.
static inline void Unk_Choose(Unk_12e4aa0_View** capture, u32 at, u32 index) {
    Unk_12e4aa0_View* self = *capture;
    const s32 ribbon = self->field_608[at];
    const Unk_1106320_Node table = self->field_798.Unk_11063e0("ribbon_table");
    const Unk_1106320_Node row = table.Unk_1106320(ribbon);
    void* monster = Unk_12d2130(self->field_5d8);
    Unk_11069b0_String name = row.Unk_11063e0("imageName").Unk_11069b0("");
    // The two memorial ribbons have another picture once they're complete.
    if ((ribbon == 37 && Unk_769070(Unk_12d2130(self->field_5d8), 37) == 40) ||
        (ribbon == 38 && Unk_769070(monster, 38) == 8)) {
        name = row.Unk_11063e0("imageName2").Unk_11069b0("");
    }
    Unk_14bc910(&self->field_7b0[index], name, 0, Unk_add740_Callable());
    const u8 current = Unk_7690a0_call(static_cast<const Unk_7690a0*>(monster));
    Unk_23f4760* parts = reinterpret_cast<Unk_23f4760*>(self->field_100);
    u64& shown = Unk_242ddb8[index].field_10;
    if (ribbon == current) {
        Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(parts), &shown);
        Unk_e83930(parts, shown, self->field_6718);
    } else {
        Unk_e83930(parts, shown, 0.0f);
        Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(parts), &Unk_242ddb8[index].field_18);
    }
}

// 0x71012e5110
void Unk_12e5110(void* a0, void* a1, u64, void* a3) {
    Unk_Choose(static_cast<Unk_12e4aa0_View**>(a0), *static_cast<u32*>(a1), *static_cast<u32*>(a3));
}
