// Scope: common
//
// The Pokedex's "nickname" state (vtable 0x7102449b70): its type and thunks are
// tools/vtables.py's.
#include "contents/pokedex/Unk_register.h"

// The software keyboard's jobs: starting one, whether it's done, ending it, the
// number of none, and a nickname's text.
struct Unk_27f1ed0_Type {
    u8 _0[0x68];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_27f1ed0_Type, field_68, 0x68);
extern Unk_27f1ed0_Type* Unk_27f1ed0;
struct Unk_e774b0_Result {
    s32 field_0;
    bool field_4;
};
void* Unk_e768a0(void* owner);
bool Unk_e76980(void* job);
void Unk_e769b0(void* job);
void* Unk_e76a20();
Unk_e774b0_Result Unk_e774b0(void* job, Unk_239a418_Ref<Unk_239a418> text, u32 species, u32 form);

// A string buffer: emptying it, and its length.
void Unk_67bfa0(void* buffer);
struct Unk_67bdc0;
u32 Unk_67bdc0_getField7a(const Unk_67bdc0* self);

// The Pokemon's species, form, and setting its nickname.
struct Unk_762930;
struct Unk_7670a0;
u32 Unk_762930_call(const Unk_762930* self);
u32 Unk_7670a0_call(const Unk_7670a0* self);
void Unk_767570(void* pokemon, void* name);

// The length of the name entered: 0 when none was.
inline u32 Unk_NameLength(Unk_e774b0_Result result, Unk_239a418* name) {
    if (!result.field_4 || result.field_0 < 0)
        return 0;
    return Unk_67bdc0_getField7a(reinterpret_cast<const Unk_67bdc0*>(name));
}

class Unk_2449b70 : public Unk_23f43c8 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;

    Unk_2449670* field_78;
    Unk_23f6218* field_80;
    u32 field_88;
    void* field_90;
};

// NON_MATCHING: the lookup of "SystemMessageView" isn't inlined here. It is, and
// this matches, with Unk_2449670::Unk_GetType inline; but then this file emits a
// larger copy of Unk_a7bb80<Unk_2449670> than the one the linker kept (the
// original at 0x710153f320), and check.py takes this one for it.
// 0x71015455d0
void Unk_2449b70::vf7() {
    field_70 = Unk_d0c0_String("nickname");
    field_78 = Unk_StateView<Unk_2449670>(this, "ViewDetails");
    UNK_CHECK(field_78 != nullptr);
    Unk_23f6218* view = Unk_StateViews(this)->Unk_a7bb80<Unk_23f6218>("SystemMessageView");
    field_80 = view;
    UNK_CHECK(field_80 != nullptr);
    Unk_e806b0(field_80, true, true);
    Unk_ViewE807f0(field_80, false);
    Unk_eb8930_Params params;
    Unk_239a418_Ref<Unk_239a418> message = Unk_1541340(
        field_78, 1, reinterpret_cast<u64>(Unk_RegisterData(Unk_RegisterApp(this))->field_8), 0, 0);
    params.field_0 = message.m_ptr;
    Unk_eb8ec0_Params menu;
    menu.field_0.field_0 = Unk_1541600(field_78, 1, 0, nullptr).m_ptr;
    menu.field_0.field_8 = Unk_1541600(field_78, 1, 1, nullptr).m_ptr;
    Unk_eb7e40(reinterpret_cast<Unk_23f6218_Mode*>(field_80), 5);
    field_80->vf17(params, menu);
    field_88 = 0;
}

// 0x71015459a0
u32 Unk_2449b70::vf8() {
    switch (field_88) {
        case 0:
            if (!field_80->Unk_IsDoneEb8e80())
                break;
            switch (Unk_Answer(field_80)) {
                case 0:
                    ++field_88;
                    break;
                case 1:
                    field_88 = 6;
                    break;
            }
            break;
        case 1:
            field_90 = Unk_e768a0(Unk_27f1ed0->field_68);
            ++field_88;
        case 2:
            if (!Unk_e76980(field_90))
                break;
            ++field_88;
        case 3: {
            // Whether a nickname was given.
            auto enter = [this]() {
                Unk_239a418_Ref<Unk_239a418> name = Unk_15415a0(field_78);
                Unk_67bfa0(name.m_ptr);
                u32 species = Unk_762930_call(static_cast<const Unk_762930*>(
                    Unk_RegisterData(Unk_RegisterApp(this))->field_8));
                u32 form = Unk_7670a0_call(static_cast<const Unk_7670a0*>(
                    Unk_RegisterData(Unk_RegisterApp(this))->field_8));
                Unk_e774b0_Result result =
                    Unk_e774b0(field_90, Unk_239a418_Ref<Unk_239a418>(name.m_ptr), species, form);
                if (Unk_NameLength(result, name.m_ptr) == 0) {
                    field_88 = 5;
                    return false;
                }
                return true;
            };
            if (!enter())
                break;
            ++field_88;
            break;
        }
        case 4:
            Unk_767570(Unk_RegisterData(Unk_RegisterApp(this))->field_8,
                       Unk_15415a0(field_78).m_ptr);
            ++field_88;
        case 5:
            Unk_e769b0(field_90);
            field_90 = Unk_e76a20();
            ++field_88;
        case 6: {
            Unk_2449478* app = Unk_RegisterApp(this);
            Unk_153bdb0_Result* data = Unk_RegisterData(app);
            if (Unk_153be80(app)) {
                app->Unk_SetField6c(8);
            } else {
                data->field_1c = 0;
                app->Unk_SetField6c(2);
            }
            return 1;
        }
    }
    return 0;
}
