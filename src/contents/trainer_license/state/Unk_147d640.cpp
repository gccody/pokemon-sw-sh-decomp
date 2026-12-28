// Scope: common
//
// The League Card's "StateAlbumKikkakeSelect" state (vtable 0x710243ef40): it asks for one of six
// answers. Its type and thunks are tools/vtables.py's.
#include "contents/common/views.h"
#include "contents/trainer_license/Unk_trlicense.h"
#include "gflib3/Unk_New.h"

void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);

// What Unk_e7eb10 returns a reference to: a reference of its own.
class Unk_e7eb10_Object : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_e7eb10_Object, field_60, 0x60);
Unk_239a418_Ref<Unk_e7eb10_Object> Unk_e7eb10(u64 owner, u32 id);

struct Unk_147d640_Views {
    u8 _0[0xb0];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_147d640_Views, field_b0, 0xb0);

// 0x80 bytes: its constructor is 0x710067b990.
struct Unk_23a0e68 : public Unk_239a418 {
    explicit Unk_23a0e68(u32 arg);

    u8 _60[0x20];
};
PKMN_SIZE_ASSERT(Unk_23a0e68, 0x80);

class Unk_243ef40 : public Unk_23f43c8 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;

    Unk_243e198* field_78;
    Unk_23f6218* field_80;
    Unk_239a418_Ref<Unk_23a0e68> field_88;     // the question
    Unk_239a418_Ref<Unk_23a0e68> field_90[6];  // the answers
};
PKMN_OFFSET_ASSERT(Unk_243ef40, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_243ef40, field_90, 0x90);

// The answers' texts.
struct Unk_147d640_Keys {
    u64 field_0[6];
};
PKMN_SIZE_ASSERT(Unk_147d640_Keys, 0x30);
extern const Unk_147d640_Keys Unk_1f35968 __attribute__((visibility("hidden")));

static inline void Unk_147d640_SetText(Unk_239a418* messages,
                                       u64 key,
                                       const Unk_239a418_Ref<Unk_23a0e68>& text) {
    Unk_67d450(messages, &key, text.m_ptr);
}

// 0x710147d640
void Unk_243ef40::vf7() {
    field_70 = Unk_d0c0_String("StateAlbumKikkakeSelect");
    Unk_a7bb80_Views* views = Unk_StateViews(this);
    Unk_243e198* list = views->Unk_a7bb80<Unk_243e198>("ViewList");
    field_78 = list;
    Unk_239a418_Ref<Unk_239a418> texts =
        Unk_e7eb10(reinterpret_cast<const Unk_147d640_Views*>(Unk_StateViews(this))->field_b0, 0)
            .m_ptr->field_60;
    field_88 = Unk_239a418_Ref<Unk_23a0e68>(Unk_New().Create<Unk_23a0e68>(field_8, 0x200));
    Unk_147d640_SetText(texts.m_ptr, 0xe4fae7b8d6ec1888, field_88);
    Unk_147d640_Keys answers = Unk_1f35968;
    for (u64 i = 0; i < 6; ++i) {
        field_90[i] = Unk_239a418_Ref<Unk_23a0e68>(Unk_New().Create<Unk_23a0e68>(field_8, 0x40));
        Unk_67d450(texts.m_ptr, &answers.field_0[i], field_90[i].m_ptr);
    }
    Unk_23f6218* view = views->Unk_a7bb80<Unk_23f6218>("ViewMsg");
    field_80 = view;
    Unk_eb8930_Params params;
    params.field_12 = true;
    params.field_0 = field_88.m_ptr;
    Unk_eb8ec0_Params menu;
    Unk_239a418** messages = reinterpret_cast<Unk_239a418**>(&menu.field_0);
    for (u32 i = 0; i < 6; ++i)
        messages[i] = field_90[i].m_ptr;
    menu.field_3a = 5;
    field_80->vf17(params, menu);
    Unk_e80580(field_80, true, true);
    Unk_ViewE807f0(field_80, false);
}
