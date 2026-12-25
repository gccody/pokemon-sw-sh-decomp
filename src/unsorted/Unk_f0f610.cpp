// Scope: common
//
// The view of a party's level gauges: makes the plate of each Pokemon (Unk_23fb4d0.h), hides the
// plates left over, and sets the names of the six parameters. Placeholder names: rename once the
// class is known.
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_12b1550.h"
#include "unsorted/Unk_23fb4d0.h"

// Placeholders: the signatures are what the calls pass.
struct Unk_7847d0;
u32 Unk_7847d0_getField88(const Unk_7847d0* self);
void Unk_14ab040(u64 parts, const u64& pane, bool visible);
void Unk_f0fea0(void* self, u64 pane, void* text);

// The party.
class Unk_f0f610_Party : public Unk_239a418 {
public:
    virtual void vf6b();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual Unk_239a418* vf10(u32 index);
};

struct Unk_f0f610_Icon {
    u8 _0[0x3e0];
};

class Unk_f0f610_View : public Unk_239a418 {
public:
    void Unk_f0f610();
    void Unk_SetText(u64 pane, u64 text) { Unk_f0fea0(this, reinterpret_cast<u64>(&pane), &text); }

    u8 _60[0x250];
    Unk_239a418_Ref<Unk_239a418> field_2b0;
    u8 _2b8[0x210];
    Unk_f0f610_Icon* field_4c8;
    u8 _4d0[0x100];
    Unk_f0f610_Party* field_5d0;
    Unk_239a418* field_5d8;
    u8 _5e0[0xb8];
    Unk_239a418_Ref<Unk_23fb4d0> field_698[6];
};
PKMN_OFFSET_ASSERT(Unk_f0f610_View, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_f0f610_View, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_f0f610_View, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_f0f610_View, field_698, 0x698);

inline u32 Unk_Count(const Unk_f0f610_Party* party) {
    return Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(party));
}

inline Unk_239a418_Ref<Unk_23fb4d0> Unk_MakePlate(Unk_239a418_Allocator* allocator,
                                                  u32 index,
                                                  const Unk_12b1550_Parts& parts,
                                                  Unk_239a418* pokemon,
                                                  Unk_f12ee0_View* view,
                                                  void* icon,
                                                  Unk_239a418* object) {
    return Unk_239a418_Ref<Unk_23fb4d0>(
        Unk_New().Create<Unk_23fb4d0>(allocator, index, parts, pokemon, view, icon, object));
}

// 0x7100f0f610
// NON_MATCHING: the first loop walks field_698 with a pointer; the original keeps the byte offset
// from this and adds it at each access. Everything else is the same.
void Unk_f0f610_View::Unk_f0f610() {
    u32 count = Unk_Count(field_5d0);
    Unk_12b1550_Parts root{};
    Unk_f0f610_Icon* icons = field_4c8;
    for (u32 i = 0; i < count; ++i) {
        Unk_239a418* pokemon = field_5d0->vf10(i);
        field_698[i] =
            Unk_MakePlate(field_8, i, root, pokemon, reinterpret_cast<Unk_f12ee0_View*>(this),
                          &icons[i], field_5d8);
    }
    for (s32 i = 6 - count; i > 0; --i) {
        Unk_12b1550_Parts parts = root.Sub3(Unk_12b1550_Name("L_pokeplate_%02d", 6 - i));
        Unk_14ab040(reinterpret_cast<u64>(Unk_239a418_Ref<Unk_239a418>(field_2b0).m_ptr),
                    parts.Pane(), false);
    }
    for (u32 i = 0, n = Unk_Count(field_5d0); i < n; ++i)
        field_698[i].m_ptr->Unk_f11a40();
    Unk_SetText(root.Pane("T_ParamName_00"), 0xb53597d09c76aa77);
    Unk_SetText(root.Pane("T_ParamName_01"), 0xb53594d09c76a55e);
    Unk_SetText(root.Pane("T_ParamName_02"), 0xb53595d09c76a711);
    Unk_SetText(root.Pane("T_ParamName_03"), 0xb53592d09c76a1f8);
    Unk_SetText(root.Pane("T_ParamName_04"), 0xb53593d09c76a3ab);
    Unk_SetText(root.Pane("T_ParamName_05"), 0xb53590d09c769e92);
}
