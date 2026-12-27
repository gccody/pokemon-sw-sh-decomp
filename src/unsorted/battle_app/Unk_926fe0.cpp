// Scope: common
//
// The start of the battle app's "wazawasure" state: it shows the moves of the player's Pokemon.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "battle/battle_scene/Unk_23c4ef0_Owner.h"
#include "contents/common/framework.h"
#include "contents/comp_organize/source/state/Unk_f498d0.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/battle_app/Unk_918c10.h"

struct Unk_7ee6b0;
struct Unk_7efe00;
u8 Unk_7efe00_getField33c(const Unk_7efe00* self);
u32 Unk_7efef0(void* self, u8 slot);
u16 Unk_7f0130(const Unk_7ee6b0* self, u8 slot);
u16 Unk_7f01d0(const Unk_7ee6b0* self, u8 slot);
void Unk_918980(void* view);

class Unk_23be158 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

// The battle app.
class Unk_23bdd98 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x310];
    Unk_23c4ef0_Owner* field_370;
    u8 _378[0x3f0];
    bool field_768;
    u32 field_76c;
    u32 field_770;
    bool field_774;
    bool field_775;
};
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_768, 0x768);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_774, 0x774);

class Unk_23bf1a0 : public Unk_23f43c8 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;

    // The app, checked.
    Unk_23bdd98* Unk_FindApp() const {
        return Unk_DynamicCast<Unk_23bdd98>(Unk_HandleObject(field_68));
    }
    // The app: the original doesn't expect it to be of another class.
    Unk_23bdd98& Unk_GetApp() const {
        Unk_239a498* object = reinterpret_cast<Unk_239a498*>(
            reinterpret_cast<Unk_239a418_Handle*>(field_68.m_ptr)->field_60);
        const Unk_239a418_Type* type = object->vf_type();
        const Unk_239a418_Type* wanted = Unk_23bdd98::Unk_GetType();
        while (type != wanted)
            type = type->field_0;
        return static_cast<Unk_23bdd98&>(static_cast<Unk_239a418&>(*object));
    }

    Unk_23be158* field_78;
};
PKMN_OFFSET_ASSERT(Unk_23bf1a0, field_78, 0x78);

// 0x7100926fe0
void Unk_23bf1a0::vf7() {
    field_70 = Unk_d0c0_String("wazawasure");
    field_78 = Unk_StateView<Unk_23be158>(this, "View_SelectWaza");
    UNK_CHECK(field_78 != nullptr);
    Unk_23bdd98* app = Unk_FindApp();
    Unk_918980(field_78);
    app->field_768 = false;
    app->field_774 = false;
    app->field_775 = false;
    app->field_76c = 0;
    app->field_770 = 0;
    void* pokemon = Unk_GetApp().field_370->vf253(0);
    {
        Unk_918c10_Moves moves;
        moves.field_44 = false;
        moves.field_45 = false;
        moves.field_48 = 0;
        const u8 count = Unk_7efe00_getField33c(static_cast<const Unk_7efe00*>(pokemon));
        moves.field_0 = Unk_239a418_Ref<Unk_239a418>(
            Unk_e7eb10(Unk_DynamicCast<Unk_23f41d0>(Unk_HandleObject(field_60))->field_b8, 0)
                .m_ptr->field_60);
        moves.field_44 = false;
        moves.field_45 = false;
        for (u8 i = 0; i < 4; ++i) {
            if (i < count) {
                moves.field_14[i].field_0 = Unk_7efef0(pokemon, i);
                moves.field_14[i].field_4 = Unk_7f0130(static_cast<const Unk_7ee6b0*>(pokemon), i);
                moves.field_14[i].field_8 = Unk_7f01d0(static_cast<const Unk_7ee6b0*>(pokemon), i);
            } else {
                moves.field_14[i].field_0 = 0;
                moves.field_14[i].field_4 = 0;
                moves.field_14[i].field_8 = 0;
            }
        }
        Unk_918c10(field_78, &moves);
    }
    Unk_ViewE807f0(field_78, false);
}
