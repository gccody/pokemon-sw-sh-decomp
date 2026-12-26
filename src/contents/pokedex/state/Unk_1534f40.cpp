// Scope: common
//
// The Pokedex's "list_main" state (vtable 0x7102448c88): the list of its
// Pokemon. Its type and thunks are tools/vtables.py's.
#include "battle/battle_engine/Unk_1379600.h"
#include "contents/pokedex/Unk_dex.h"

// The functions of the list's view: what was pressed, letting go of it, and
// opening and closing it.
struct Unk_152c2d0;
struct Unk_152c1b0;
u32 Unk_152c2d0_getField5cc(const Unk_152c2d0* self);
void Unk_152c1b0_clearField5cc(Unk_152c1b0* self);
void Unk_152bd40(void* view, bool arg1);
void Unk_152c110(void* view);
void Unk_152c1c0(void* view);
bool Unk_152e130(void* view);
void* Unk_152e1e0(void* view);
void Unk_152e650(void* view);
inline u32 Unk_GetInput(const Unk_24482c0* view) {
    return Unk_152c2d0_getField5cc(reinterpret_cast<const Unk_152c2d0*>(view));
}
inline void Unk_ClearInput(Unk_24482c0* view) {
    Unk_152c1b0_clearField5cc(reinterpret_cast<Unk_152c1b0*>(view));
}

void Unk_1529680(u64 top, u32 arg1);

// The Pokedex app's functions.
struct Unk_151cd10;
struct Unk_151c2d0;
struct Unk_151c2d0_Result {
    u32 field_0;
    u32 field_4;
};
void Unk_151cd10_call(const Unk_151cd10* self, void* list);
Unk_151c2d0_Result* Unk_151c2d0_getField60(const Unk_151c2d0* self);
struct Unk_151c7e0_Self;
void Unk_151c670(Unk_151c7e0_Self* app, u32 value);

// The save data's Pokedex.
struct Unk_24ba4e0_Type {
    u8 _0[0x1f8];
    Unk_239a418_Ref<Unk_2432ae0> field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1f8, 0x1f8);
extern Unk_24ba4e0_Type* Unk_24ba4e0;
u32 Unk_1379160(const Unk_2432ae0* dex);

class Unk_2448c88 : public Unk_23f43c8 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;

    Unk_24482c0* field_78;
};

// 0x7101534d10
void Unk_2448c88::vf7() {
    field_70 = Unk_d0c0_String("list_main");
    field_78 = Unk_StateView<Unk_24482c0>(this, "ViewList");
    UNK_CHECK(field_78 != nullptr);
    Unk_2447af8* app = Unk_DexApp(this);
    app->Unk_151cd20(Unk_1379160(Unk_239a418_Ref<Unk_2432ae0>(Unk_24ba4e0->field_1f8).m_ptr));
    Unk_151cd10_call(reinterpret_cast<const Unk_151cd10*>(app), Unk_152e1e0(field_78));
    Unk_152c110(field_78);
}

// The class's vf8. Written as a function because it returns a bool, while
// Unk_23f43c8 declares its vf8 with a u32.
// 0x7101534f40
bool Unk_1534f40(Unk_2448c88* self) {
    bool done = false;
    switch (Unk_GetInput(self->field_78)) {
        case 0:
            break;
        case 1: {
            Unk_152c1c0(self->field_78);
            Unk_1529680(reinterpret_cast<u64>(Unk_StateView<Unk_2447e50>(self, "ViewTop")), 0);
            Unk_2447af8* app = Unk_DexApp(self);
            Unk_SetField78(app, 0);
            Unk_SetField6c(app, 9);
            done = true;
            break;
        }
        case 2: {
            Unk_152c1c0(self->field_78);
            Unk_2447af8* app = Unk_DexApp(self);
            Unk_SetField78(app, 2);
            Unk_SetField6c(app, 9);
            done = true;
            break;
        }
        case 3: {
            Unk_152c1c0(self->field_78);
            Unk_2447af8* app = Unk_DexApp(self);
            Unk_SetField78(app, 3);
            Unk_SetField6c(app, 9);
            done = true;
            break;
        }
        case 4:
            Unk_152e650(self->field_78);
            Unk_ClearInput(self->field_78);
            break;
        case 5: {
            if (!Unk_152e130(self->field_78)) {
                Unk_152c110(self->field_78);
                break;
            }
            Unk_152c1c0(self->field_78);
            Unk_2432ae0* dex = Unk_239a418_Ref<Unk_2432ae0>(Unk_24ba4e0->field_1f8).m_ptr;
            Unk_2447af8* app = Unk_DexApp(self);
            Unk_151c670(reinterpret_cast<Unk_151c7e0_Self*>(app), dex->Unk_1379ef0());
            Unk_SetField78(app, 1);
            Unk_SetField6c(app, 9);
            done = true;
            break;
        }
        case 6:
            Unk_SetField6c(Unk_DexApp(self), 18);
            done = true;
            break;
        case 7: {
            Unk_2432ae0* dex = Unk_239a418_Ref<Unk_2432ae0>(Unk_24ba4e0->field_1f8).m_ptr;
            u32 species = Unk_1379160(dex);
            Unk_DexApp(self)->Unk_151cd20(species);
            Unk_152bd40(self->field_78, !dex->Unk_1379b90(species));
            Unk_ClearInput(self->field_78);
            break;
        }
        default: {
            Unk_152c1c0(self->field_78);
            Unk_2447af8* app = Unk_DexApp(self);
            Unk_151c2d0_getField60(reinterpret_cast<const Unk_151c2d0*>(app))->field_4 = 0;
            Unk_SetField6c(app, 2);
            done = true;
            break;
        }
    }
    return done;
}
