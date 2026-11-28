// Scope: common
//
// Unk_23d3240's setters and detail switches (Unk_ba7ac0.h), after Unk_23d3130's
// functions in their TU.
#include "contents/comp_organize/source/state/Unk_ba7ac0.h"

// Placeholders: the signatures are what the calls pass.
void* Unk_e83d70(Unk_23f4760* self, const char* name);
void Unk_14e1a00(void*, u32);
bool Unk_e83930(Unk_23f4760* self, const u64& key, f32 frame);

// 0x7100ba7c30
void Unk_23d3240::Unk_ba7c30(bool visible) {
    Unk_14e1a00(Unk_e83d70(&field_100, "C_button_confirm"), visible);
}

// 0x7100ba7c60
void Unk_23d3240::Unk_ba7c60(const Unk_23d3008_Callable& callable) {
    field_5f0 = callable;
}

// 0x7100ba7cd0
void Unk_23d3240::Unk_ba7cd0(const Unk_23d3008_Callable& callable) {
    field_670 = callable;
}

// 0x7100ba7d40
void Unk_23d3240::Unk_ba7d40(const Unk_23d3008_Callable& callable) {
    field_6f0 = callable;
}

// 0x7100ba7db0
void Unk_ba7db0(u64 self) {
    Unk_23d3240* view = reinterpret_cast<Unk_23d3240*>(self);
    view->field_5f0.Reset();
    view->field_670.Reset();
    view->field_6f0.Reset();
}

// Plays the layout's detail switch and hands its pane on.
static inline void Unk_ShowDetail(Unk_23d3240* self, Unk_23d3240_Name layout) {
    char anime[100] = {};
    if (layout.field_0[0] != '\0')
        snprintf(anime, sizeof(anime), "anime_%s_%s", layout.field_0, "detail_switch");
    else
        snprintf(anime, sizeof(anime), "anime_%s", "detail_switch");
    u64 animeKey = Unk_5cfaf0_Name::Hash(anime);
    Unk_e83930(&self->field_100, animeKey, 4.0f);

    char pane[100] = {};
    if (layout.field_0[0] != '\0')
        snprintf(pane, sizeof(pane), "pane_%s_%s", layout.field_0, "T_co_detail_l_13");
    else
        snprintf(pane, sizeof(pane), "pane_%s", "T_co_detail_l_13");
    u64 paneKey = Unk_5cfaf0_Name::Hash(pane);
    u64 key = 0xac46749f13ab9fbe;
    self->Unk_ba7840(reinterpret_cast<u64>(&paneKey), &key);
}

// 0x7100ba7e40
void Unk_23d3240::Unk_ba7e40() {
    Unk_ShowDetail(this, Unk_23d3240_Name(Unk_23d3240_Name("L_co_top_detail_00").field_0));
}

// 0x7100ba8110
void Unk_23d3240::Unk_ba8110() {
    Unk_ShowDetail(this, Unk_23d3240_Name(Unk_23d3240_Name("L_co_top_detail_01").field_0));
}

// 0x7100ba83e0
void Unk_23d3240::Unk_ba83e0() {
    Unk_ShowDetail(this, Unk_23d3240_Name(Unk_23d3240_Name("L_co_top_detail_02").field_0));
}
