// Scope: common
//
// The Pokedex's "details_main" state (vtable 0x7102449098): the page of a
// Pokemon. Its type and thunks are tools/vtables.py's.
#include "battle/battle_engine/Unk_1379600.h"
#include "contents/pokedex/Unk_dex.h"

// The functions of the details' view: what was pressed, letting go of it, and
// opening and closing it.
struct Unk_15248f0;
struct Unk_15247d0;
struct Unk_1525940;
struct Unk_1527be0;
u32 Unk_15248f0_getField5cc(const Unk_15248f0* self);
void Unk_15247d0_clearField5cc(Unk_15247d0* self);
u32 Unk_1525940_getField5d4(const Unk_1525940* self);
void Unk_1527be0_set(Unk_1527be0* self, bool value);
void Unk_1524790(void* view);
void Unk_15247e0(void* view, u32 arg1);
void Unk_1524810(void* view);
void* Unk_1527950(void* view);
inline u32 Unk_GetInput(const Unk_2447cf0* view) {
    return Unk_15248f0_getField5cc(reinterpret_cast<const Unk_15248f0*>(view));
}
inline void Unk_ClearInput(Unk_2447cf0* view) {
    Unk_15247d0_clearField5cc(reinterpret_cast<Unk_15247d0*>(view));
}
inline u32 Unk_GetSpecies(const Unk_2447cf0* view) {
    return Unk_1525940_getField5d4(reinterpret_cast<const Unk_1525940*>(view));
}

void Unk_1529680(u64 top, u32 arg1);
void Unk_1538300(void* state);

// The Pokedex app's functions.
struct Unk_151c2d0;
struct Unk_151c2d0_Result {
    u32 field_0;
    u32 field_4;
};
struct Unk_151c2e0;
struct Unk_151cd10;
struct Unk_151cf70;
struct Unk_151d5c0;
Unk_151c2d0_Result* Unk_151c2d0_getField60(const Unk_151c2d0* self);
u32 Unk_151c2e0_getField70(const Unk_151c2e0* self);
struct Unk_151c7e0_Self;
void Unk_151c670(Unk_151c7e0_Self* app, u32 value);
void Unk_151cd10_call(const Unk_151cd10* self, void* list);
void Unk_151cf20(void* app);
u32 Unk_151cf70_getField70c(const Unk_151cf70* self);
void Unk_151cf80(void* app, u32 arg1);
void Unk_151d040(void* app);
bool Unk_151d5c0_check(const Unk_151d5c0* self);
inline u32 Unk_GetField70c(const Unk_2447af8* app) {
    return Unk_151cf70_getField70c(reinterpret_cast<const Unk_151cf70*>(app));
}
inline void Unk_ShowRegistered(Unk_2447cf0* view, const Unk_2447af8* app) {
    Unk_1527be0_set(reinterpret_cast<Unk_1527be0*>(view),
                    Unk_151d5c0_check(reinterpret_cast<const Unk_151d5c0*>(app)));
}

// The save data's Pokedex.
struct Unk_24ba4e0_Type {
    u8 _0[0x1f8];
    Unk_239a418_Ref<Unk_2432ae0> field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1f8, 0x1f8);
extern Unk_24ba4e0_Type* Unk_24ba4e0;
u32 Unk_1379160(const Unk_2432ae0* dex);

// 0x7102449168
static const Unk_5cfad0_Literal Unk_2449168("Play_UI_common_decide");

class Unk_2449098 : public Unk_23f43c8 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;

    Unk_2447e50* field_78;
    Unk_2447cf0* field_80;
    bool field_88;
};

// 0x71015379d0
void Unk_2449098::vf7() {
    field_70 = Unk_d0c0_String("details_main");
    field_78 = Unk_StateView<Unk_2447e50>(this, "ViewTop");
    UNK_CHECK(field_78 != nullptr);
    field_80 = Unk_StateView<Unk_2447cf0>(this, "ViewDetails");
    UNK_CHECK(field_80 != nullptr);
    Unk_2447af8* app = Unk_DexApp(this);
    app->Unk_151cd20(Unk_GetSpecies(field_80));
    Unk_151cd10_call(reinterpret_cast<const Unk_151cd10*>(app), Unk_1527950(field_80));
    if (Unk_151c2e0_getField70(reinterpret_cast<const Unk_151c2e0*>(app)) != 10)
        field_88 = true;
    Unk_ShowRegistered(field_80, app);
    Unk_1524790(field_80);
}

// The class's vf8. Written as a function because it returns a bool, while
// Unk_23f43c8 declares its vf8 with a u32.
// 0x7101537ca0
bool Unk_1537ca0(Unk_2449098* self) {
    if (!self->field_88 && Unk_GetField70c(Unk_DexApp(self)) == 0) {
        Unk_1538300(self);
        self->field_88 = true;
    }
    Unk_ShowRegistered(self->field_80, Unk_DexApp(self));
    switch (Unk_GetInput(self->field_80)) {
        case 0:
            return false;
        case 1: {
            Unk_1524810(self->field_80);
            Unk_2447af8* app = Unk_DexApp(self);
            switch (Unk_GetField7c(app)) {
                case 0:
                    Unk_1529680(
                        reinterpret_cast<u64>(self->field_78),
                        Unk_1379160(Unk_239a418_Ref2<Unk_2432ae0>(Unk_24ba4e0->field_1f8).m_ptr));
                    Unk_SetField78(app, 0);
                    break;
                case 1:
                    Unk_SetField78(app, 1);
                    break;
                default:
                    Unk_SetField78(app, 0);
                    break;
            }
            Unk_SetField6c(app, 12);
            return true;
        }
        case 2: {
            Unk_1524810(self->field_80);
            Unk_2447af8* app = Unk_DexApp(self);
            Unk_SetField78(app, 3);
            Unk_SetField6c(app, 12);
            return true;
        }
        case 3:
            Unk_15247e0(self->field_80, 0);
            Unk_ClearInput(self->field_80);
            Unk_SetField6c(Unk_DexApp(self), 16);
            return true;
        case 8:
            Unk_15247e0(self->field_80, 0);
            Unk_ClearInput(self->field_80);
            Unk_SetField6c(Unk_DexApp(self), 17);
            return true;
        case 5: {
            Unk_2432ae0* dex = Unk_239a418_Ref<Unk_2432ae0>(Unk_24ba4e0->field_1f8).m_ptr;
            Unk_2447af8* app = Unk_DexApp(self);
            app->Unk_151cd20(Unk_GetSpecies(self->field_80));
            Unk_151c670(reinterpret_cast<Unk_151c7e0_Self*>(app), dex->Unk_1379ef0());
            self->field_88 = false;
            Unk_ClearInput(self->field_80);
            return false;
        }
        case 6: {
            Unk_2447af8* app = Unk_DexApp(self);
            if (Unk_GetField70c(app) == 0) {
                Unk_151cf80(app, 1);
                Unk_1538300(self);
            }
            Unk_ClearInput(self->field_80);
            return false;
        }
        case 7: {
            Unk_2447af8* app = Unk_DexApp(self);
            if (Unk_GetField70c(app) == 0) {
                Unk_151d040(app);
                Unk_1502120(Unk_2449168.Unk_5cfad0());
            }
            Unk_ClearInput(self->field_80);
            return false;
        }
        case 9: {
            Unk_2447af8* app = Unk_DexApp(self);
            if (Unk_GetField70c(app) == 0)
                Unk_151cf20(app);
            Unk_ClearInput(self->field_80);
            return false;
        }
        case 4:
            Unk_ClearInput(self->field_80);
            return false;
        default: {
            Unk_1524810(self->field_80);
            Unk_2447af8* app = Unk_DexApp(self);
            Unk_151c2d0_getField60(reinterpret_cast<const Unk_151c2d0*>(app))->field_4 = 0;
            Unk_SetField6c(app, 2);
            return true;
        }
    }
}
