// Scope: common
//
// The hair salon's "HairsalonStartState" (vtable 0x71023f9330): it lists what the shop has, makes
// the texts, shows the top view on the first page the shop has, and its option bar.
// Placeholder names: rename once the classes are known.
#include "contents/common/views.h"
#include "gflib3/Unk_23a0e68.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_eef950.h"

struct Unk_ef3930;
struct Unk_13575e0;
struct Unk_23f6218_Mode;
void Unk_67d450(Unk_239a418* messages, u64* name, Unk_239a418* text);
void Unk_ef7f10(void* lists);
void Unk_eb7e40(Unk_23f6218_Mode* view, u32 mode);
void Unk_ef3930_call(Unk_ef3930* view);
void Unk_ef3640(void* view, u32 page);
void Unk_ef4140(void* view, u32 page);
void Unk_ef3e10(void* view, u32 kind);
void Unk_c33950(void* player, bool on);
bool Unk_13575e0_check(const Unk_13575e0* options);
u8 Unk_eefa10(s32 kind, u8 mode);
u32 Unk_eefba0(u8 index, s32 kind, u8 mode);

// What Unk_e7eb10 returns a reference to: a reference of its own.
class Unk_e7eb10_Object : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_e7eb10_Object, field_60, 0x60);
Unk_239a418_Ref<Unk_e7eb10_Object> Unk_e7eb10(u64 owner, u32 id);

struct Unk_24ba4e0_Type {
    u8 _0[0x1f0];
    Unk_239a418_Ref2<Unk_239a418> field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1f0, 0x1f0);
extern Unk_24ba4e0_Type* Unk_24ba4e0;

// The sound it starts with.
extern const Unk_5cfad0_Literal Unk_23f9400 __attribute__((visibility("hidden")));
extern const Unk_5cfad0_Literal Unk_23f6100;

// The top view.
class Unk_23f9048 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }
};

struct Unk_ef9d10_Player {
    u8 _0[0x58];
    u8 field_58;
    u8 _59[0x168 - 0x59];
    bool field_168;
};
PKMN_OFFSET_ASSERT(Unk_ef9d10_Player, field_168, 0x168);

// The app.
class Unk_23f8f98 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    const Unk_eef950_Set* field_60;
    u8 field_68[0x1f8 - 0x68];
    Unk_ef9d10_Player* field_1f8;
    u8 _200[8];
    Unk_23a0e68* field_208;
    u32 field_210;
    u8 _214[0x220 - 0x214];
    Unk_23a0e68* field_220;
    Unk_23a0e68* field_228;
    u8 _230[0x260 - 0x230];
    Unk_239a4c0_Ref<Unk_23a0e68> field_260;
    Unk_239a4c0_Ref<Unk_23a0e68> field_268;
    Unk_239a4c0_Ref<Unk_23a0e68> field_270;
};
PKMN_OFFSET_ASSERT(Unk_23f8f98, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_23f8f98, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_23f8f98, field_260, 0x260);

class Unk_23f9330 : public Unk_23f43c8 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;

    Unk_23f9048* field_78;
    Unk_23f6118* field_80;
};

inline void Unk_SetText(Unk_239a418* messages, u64 name, const Unk_239a4c0_Ref<Unk_23a0e68>& text) {
    Unk_67d450(messages, &name, reinterpret_cast<Unk_239a418*>(text.m_ptr));
}

// The first of a kind's values that is allowed (9 when the kind has none).
inline u32 Unk_FirstAllowed(const Unk_23f8f98* app, u8 mode) {
    u32 value = 9;
    for (u8 i = 0; i < Unk_eefa10(app->field_60->field_0, mode); ++i) {
        value = Unk_eefba0(i, app->field_60->field_0, mode);
        if (Unk_eef950(app->field_60, value))
            break;
    }
    return value;
}

// 0x7100ef9d10
void Unk_23f9330::vf7() {
    field_70 = Unk_d0c0_String("HairsalonStartState");
    Unk_23f8f98* app = Unk_DynamicCast<Unk_23f8f98>(Unk_HandleObject(field_68));
    Unk_ef7f10(app->field_68);
    app->field_260 = Unk_239a4c0_Ref<Unk_23a0e68>(Unk_New().Create<Unk_23a0e68>(field_8, 0x80));
    app->field_268 = Unk_239a4c0_Ref<Unk_23a0e68>(Unk_New().Create<Unk_23a0e68>(field_8, 0x20));
    app->field_270 = Unk_239a4c0_Ref<Unk_23a0e68>(Unk_New().Create<Unk_23a0e68>(field_8, 0x20));
    app->field_210 = 1;
    app->field_208 = app->field_260.m_ptr;
    app->field_220 = app->field_268.m_ptr;
    app->field_228 = app->field_270.m_ptr;
    Unk_eb7e40(reinterpret_cast<Unk_23f6218_Mode*>(
                   Unk_StateViews(this)->Unk_a7bb80<Unk_23f6218>("SystemMessageView")),
               5);
    {
        Unk_239a418_Ref<Unk_239a418> messages =
            Unk_e7eb10(Unk_DynamicCast<Unk_23f41d0>(Unk_HandleObject(field_60))->field_b8, 0)
                .m_ptr->field_60;
        Unk_SetText(messages.m_ptr, 0xb824d840f6040f9, app->field_268);
        Unk_SetText(messages.m_ptr, 0xb824a840f603be0, app->field_270);
    }
    Unk_23f9048* view = Unk_StateViews(this)->Unk_a7bb80<Unk_23f9048>("HairsalonTopView");
    field_78 = view;
    Unk_ef3930_call(reinterpret_cast<Unk_ef3930*>(field_78));
    const u32 page = Unk_FirstAllowed(app, app->field_1f8->field_58);
    Unk_ef3640(field_78, page);
    Unk_ef4140(field_78, page);
    field_80 = Unk_StateViews(this)->Unk_a7bb80<Unk_23f6118>(Unk_23f6100.Unk_5cfad0());
    Unk_e806b0(field_78, true, true);
    Unk_ef3e10(field_78, 3);
    Unk_ef3e10(field_78, 2);
    Unk_eb7730(field_80);
    Unk_1502120(Unk_23f9400.Unk_5cfad0());
    Unk_c33950(app->field_1f8, true);
    Unk_ef9d10_Player* player = app->field_1f8;
    player->field_168 = !Unk_13575e0_check(reinterpret_cast<const Unk_13575e0*>(
        Unk_239a418_Ref2<Unk_239a418>(Unk_24ba4e0->field_1f0).m_ptr));
}
