// Scope: common
//
// The Pokedex's registration, "first" state (vtable 0x7102449788): its vf8,
// which records the Pokemon once it's been shown. Its vf7 is Unk_1541dc0.
#include "battle/battle_engine/Unk_1379600.h"
#include "contents/pokedex/Unk_register.h"

// The registration's views (vtables 0x7102449870 and 0x7102449970: "ViewBg"
// and "ViewTop").
class Unk_2449870;
class Unk_2449970;
bool Unk_1542b70_call(void* view);
void* Unk_1541250(void* view);
void Unk_1540790(void* view);
void Unk_1542160(void* state);

// The registration app's functions.
struct Unk_153c340;
struct Unk_153c350;
bool Unk_153c340_check(const Unk_153c340* self);
void Unk_153c350_call(const Unk_153c350* self, void* details);

// The fades.
extern u64 Unk_24ba638;
bool Unk_c44310(u64 fade, u32 index);
void Unk_c43ed0(u64 fade, u32 index, u32 arg2, u32 arg3);

// The save data's Pokedex.
struct Unk_24ba4e0_Type {
    u8 _0[0x1f8];
    Unk_239a418_Ref<Unk_2432ae0> field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1f8, 0x1f8);
extern Unk_24ba4e0_Type* Unk_24ba4e0;
bool Unk_12fff40(void* pokemon);

// 0x7102449858
static const Unk_5cfad0_Literal Unk_2449858("Play_UI_picturebook_record");

class Unk_2449788 : public Unk_23f43c8 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;

    Unk_2449870* field_78;
    Unk_2449670* field_80;
    Unk_2449970* field_88;
    u32 field_90;
};

// Whether a Pokemon is one to announce.
inline bool Unk_IsSpecial(Unk_239a418_Ref<Unk_239a418> pokemon) {
    return Unk_12fff40(&pokemon);
}

// The class's vf8. Written as a function because it returns a bool, while
// Unk_23f43c8 declares its vf8 with a u32.
// 0x7101542290
bool Unk_1542290(Unk_2449788* self) {
    Unk_2449478* app = Unk_RegisterApp(self);
    switch (self->field_90) {
        case 0:
            if (Unk_c44310(Unk_24ba638, 1)) {
                Unk_c43ed0(Unk_24ba638, 1, 1, 0);
                Unk_1542160(self);
                ++self->field_90;
            }
            break;
        case 1: {
            if (!Unk_1542b70_call(self->field_78))
                break;
            if (Unk_RegisterData(app)->field_10 && !Unk_c44310(Unk_24ba638, 0))
                break;
            if (!Unk_153c340_check(reinterpret_cast<const Unk_153c340*>(app)))
                break;
            Unk_153c350_call(reinterpret_cast<const Unk_153c350*>(app),
                             Unk_1541250(self->field_80));
            Unk_153c320_call(reinterpret_cast<const Unk_153c320*>(app), true);
            Unk_1540790(self->field_80);
            Unk_153bdb0_Result* data = Unk_RegisterData(app);
            if (data->field_18) {
                app->Unk_SetField6c(8);
            } else {
                bool special = Unk_IsSpecial(
                    reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(data->field_8));
                Unk_2432ae0* dex = Unk_239a418_Ref<Unk_2432ae0>(Unk_24ba4e0->field_1f8).m_ptr;
                dex->Unk_1379700(static_cast<const Unk_762fd0*>(data->field_8), 0);
                if (data->field_19) {
                    Unk_1502120(Unk_2449858.Unk_5cfad0());
                    app->Unk_SetField6c(4);
                } else if (special) {
                    Unk_1502120(Unk_2449858.Unk_5cfad0());
                    app->Unk_SetField6c(4);
                } else if (Unk_153bde0(app)) {
                    app->Unk_SetField6c(7);
                } else if (Unk_153be80(app)) {
                    app->Unk_SetField6c(8);
                } else {
                    app->Unk_SetField6c(4);
                }
            }
            data->field_11 = false;
            return true;
        }
    }
    return false;
}
