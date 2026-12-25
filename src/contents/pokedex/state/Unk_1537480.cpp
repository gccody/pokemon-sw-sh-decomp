// Scope: common
//
// The Pokedex's "details_out" state (vtable 0x7102448fc8): its type and
// thunks are tools/vtables.py's.
#include "contents/pokedex/Unk_dex.h"

bool Unk_152a7a0_call(void* view);
bool Unk_15248d0_call(void* view);

struct Unk_151c330;
u32 Unk_151c330_getField78(const Unk_151c330* self);
inline u32 Unk_GetField78(const Unk_2447af8* app) {
    return Unk_151c330_getField78(reinterpret_cast<const Unk_151c330*>(app));
}

class Unk_2448fc8 : public Unk_23f43c8 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;

    Unk_2448020* field_78;
    Unk_2447cf0* field_80;
};

// 0x7101537480
void Unk_2448fc8::vf7() {
    field_70 = Unk_d0c0_String("details_out");
    field_78 = Unk_StateView<Unk_2448020>(this, "ViewBg");
    UNK_CHECK(field_78 != nullptr);
    Unk_152a790_call(field_78);
    field_80 = Unk_StateView<Unk_2447cf0>(this, "ViewDetails");
    UNK_CHECK(field_80 != nullptr);
    Unk_15248c0_call(field_80);
    Unk_DexApp(this)->Unk_151cd20(0);
}

// The class's vf8. Written as a function because it returns a bool, while
// Unk_23f43c8 declares its vf8 with a u32.
// 0x7101537710
bool Unk_1537710(Unk_2448fc8* self) {
    if (!Unk_152a7a0_call(self->field_78))
        return false;
    if (!Unk_15248d0_call(self->field_80))
        return false;
    Unk_2447af8* app = Unk_DexApp(self);
    switch (Unk_GetField78(app)) {
        case 0:
            Unk_SetField6c(app, 4);
            break;
        case 1:
            Unk_SetField6c(app, 7);
            break;
        case 3:
            Unk_SetField6c(app, 13);
            break;
        default:
            Unk_SetField6c(app, 4);
            break;
    }
    return true;
}
