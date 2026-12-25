// Scope: common
//
// A view with the speech balloon of a character: takes the balloon's pane, by a name made at run
// time (Unk_12b1550.h), and hides it. Placeholder names: rename once the class is known.
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_12b1550.h"

// Placeholders: the signatures are what the calls pass.
struct Unk_14aaec0_Parts;
struct Unk_e7f7c0;
struct Unk_e83430;
struct Unk_14aad40_Result {
    u8 _0[0x58];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1;
            u8 : 7;
        };
    };
};
class Unk_e7eb10_Resource : public Unk_239a418 {
public:
    Unk_239a418_Ref2<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_e7eb10_Resource, field_60, 0x60);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
Unk_239a418_Ref<Unk_e7eb10_Resource> Unk_e7eb10(u64, u32);
u64 Unk_e7f7c0_get(const Unk_e7f7c0*);
void Unk_e83430_call(const Unk_e83430*, void*);

struct Unk_149f7b0_Body {
    Unk_14aad40_Result* Unk_Find(u64 key) { return Unk_14aad40(field_1b0, key); }
    void Unk_Play(u64 key) { Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(this), &key); }

    u8 _0[0x1b0];
    const Unk_14aaec0_Parts* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_149f7b0_Body, field_1b0, 0x1b0);

struct Unk_149f7b0_View {
    u8 _0[0x100];
    Unk_149f7b0_Body field_100;
    u8 _2b8[0x5d0 - 0x2b8];
    Unk_239a418_Ref2<Unk_239a418> field_5d0;
    Unk_14aad40_Result* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_149f7b0_View, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_149f7b0_View, field_5d0, 0x5d0);

// 0x710149f7b0
void Unk_149f7b0(void* a0) {
    Unk_149f7b0_View* self = static_cast<Unk_149f7b0_View*>(a0);
    self->field_5d0 = Unk_239a418_Ref2<Unk_239a418>(
        Unk_e7eb10(Unk_e7f7c0_get(reinterpret_cast<const Unk_e7f7c0*>(self)), 0).m_ptr->field_60);
    Unk_12b1550_Parts parts = {Unk_12b1550_Name("L_character_navi_00")};
    self->field_5d8 = self->field_100.Unk_Find(parts.Pane("N_balloon_00"));
    self->field_100.Unk_Play(0x3b8f5513c2470901);
    self->field_5d8->field_58_0 = false;
}
