// Scope: common
//
// The other detail switches of Unk_23d3130's views (Unk_ba7ac0.h): each plays the layout's switch
// for one of its six prefixes and hands panes on, with a key each (hashed names, their strings
// aren't in the executable). Placeholder names: rename once the class is
// known.
#include "contents/comp_organize/source/state/Unk_ba7ac0.h"

// Placeholders: the signatures are what the calls pass.
bool Unk_e83930(Unk_23f4760* self, const u64& key, f32 frame);
struct Unk_ba7530;
struct Unk_ba75f0;
struct Unk_ba7610;
void Unk_ba7530_call(const Unk_ba7530*, u32, void*);
void Unk_ba75f0_call(const Unk_ba75f0*, u32, u32);
void Unk_ba7610_call(const Unk_ba7610*, u32, u32);
void Unk_14ab040(u64, const u64&, bool);

inline void Unk_ba8e00_Show(Unk_23d3130* self, const u64& pane, bool on) {
    Unk_14ab040(
        reinterpret_cast<u64>(Unk_239a418_Ref<Unk_23d3130_Parts>(self->Body()->field_1b0).m_ptr),
        pane, on);
}

// Hands a pane on with its key.
inline void Unk_ba86b0_Name(Unk_23d3130* self,
                            const Unk_23d3240_Parts& parts,
                            const char* name,
                            u64 hash) {
    u64 pane = parts.Pane(name);
    u64 key = hash;
    self->Unk_ba7840(reinterpret_cast<u64>(&pane), &key);
}

// 0x7100ba86b0
void Unk_ba86b0(void* a0) {
    Unk_23d3130* self = static_cast<Unk_23d3130*>(a0);
    Unk_23d3240_Parts parts("L_co_top_detail_03");
    Unk_e83930(&self->field_100, parts.Anime("detail_switch"), 4.0f);
    u64 pane = parts.Pane("T_co_detail_l_13");
    u64 key = 0xac46749f13ab9fbe;
    self->Unk_ba7840(reinterpret_cast<u64>(&pane), &key);
}

// 0x7100ba8980
void Unk_ba8980(void* a0) {
    Unk_23d3130* self = static_cast<Unk_23d3130*>(a0);
    Unk_23d3240_Parts parts("L_co_top_detail_04");
    u64 pane = parts.Pane("T_co_detail_s_01");
    u64 key = 0xac46749f13ab9fbe;
    self->Unk_ba7840(reinterpret_cast<u64>(&pane), &key);
}

// 0x7100ba8b90
void Unk_ba8b90(void* a0) {
    Unk_23d3130* self = static_cast<Unk_23d3130*>(a0);
    Unk_23d3240_Parts parts("L_co_top_detail_05");
    u64 pane = parts.Pane("T_co_detail_s_01");
    u64 key = 0xac46749f13ab9fbe;
    self->Unk_ba7840(reinterpret_cast<u64>(&pane), &key);
}

// 0x7100ba8e00
void Unk_ba8e00(Unk_23f4660* a0, void* a1) {
    Unk_23d3130* self = static_cast<Unk_23d3130*>(a0);
    Unk_23d3008_Parts parts("L_co_top_detail_00");
    Unk_e83930(&self->field_100, parts.Anime("detail_switch"), 2.0f);
    u64 pane = parts.Pane("T_co_detail_l_09");
    if (a1 != nullptr) {
        Unk_ba7530_call(reinterpret_cast<const Unk_ba7530*>(self), 0, a1);
        u64 key = 0xac4d609f13b19c70;
        self->Unk_ba7840(reinterpret_cast<u64>(&pane), &key);
        Unk_ba8e00_Show(self, pane, true);
    } else {
        Unk_ba8e00_Show(self, pane, false);
    }
}

// 0x7100ba9170
void Unk_ba9170(Unk_23f4660* a0, void* a1) {
    Unk_23d3130* self = static_cast<Unk_23d3130*>(a0);
    Unk_23d3008_Parts parts("L_co_top_detail_00");
    Unk_e83930(&self->field_100, parts.Anime("detail_switch"), 2.0f);
    u64 pane = parts.Pane("T_co_detail_l_10");
    if (a1 != nullptr) {
        Unk_ba7530_call(reinterpret_cast<const Unk_ba7530*>(self), 0, a1);
        u64 key = 0xac4d619f13b19e23;
        self->Unk_ba7840(reinterpret_cast<u64>(&pane), &key);
        Unk_ba8e00_Show(self, pane, true);
    } else {
        Unk_ba8e00_Show(self, pane, false);
    }
}

// 0x7100ba94e0
void Unk_ba94e0(void* a0, u32 a1, u32 a2) {
    Unk_23d3130* self = static_cast<Unk_23d3130*>(a0);
    Unk_23d3240_Parts parts("L_co_top_detail_01");
    Unk_e83930(&self->field_100, parts.Anime("detail_switch"), 0.0f);
    switch (a1) {
        case 0: {
            u64 pane = parts.Pane("T_co_detail_l_01");
            u64 key = 0xac4d679f13b1a855;
            self->Unk_ba7840(reinterpret_cast<u64>(&pane), &key);
            break;
        }
        case 1: {
            u64 pane = parts.Pane("T_co_detail_l_01");
            u64 key = 0xac4d649f13b1a33c;
            self->Unk_ba7840(reinterpret_cast<u64>(&pane), &key);
            break;
        }
    }
    switch (a2) {
        case 0: {
            u64 pane = parts.Pane("T_co_detail_l_02");
            u64 key = 0xac4d659f13b1a4ef;
            self->Unk_ba7840(reinterpret_cast<u64>(&pane), &key);
            break;
        }
        case 1: {
            u64 pane = parts.Pane("T_co_detail_l_02");
            u64 key = 0xac4d6a9f13b1ad6e;
            self->Unk_ba7840(reinterpret_cast<u64>(&pane), &key);
            break;
        }
        case 2: {
            u64 pane = parts.Pane("T_co_detail_l_02");
            u64 key = 0xac4d6b9f13b1af21;
            self->Unk_ba7840(reinterpret_cast<u64>(&pane), &key);
            break;
        }
    }
}

// 0x7100ba9f10
void Unk_ba9f10(void* a0, void* a1, void* a2, void* a3, void* a4) {
    Unk_23d3130* self = static_cast<Unk_23d3130*>(a0);
    Unk_23d3240_Parts parts("L_co_top_detail_02");
    Unk_e83930(&self->field_100, parts.Anime("detail_switch"), 1.0f);
    self->Unk_ba7540(*static_cast<const Unk_ba7540_Arg*>(a1));
    {
        u64 pane = parts.Pane("T_co_detail_l_03");
        u64 key = 0xac50ea9f13b4bcc5;
        self->Unk_ba7840(reinterpret_cast<u64>(&pane), &key);
    }
    self->Unk_ba7540(*static_cast<const Unk_ba7540_Arg*>(a2));
    {
        u64 pane = parts.Pane("T_co_detail_l_05");
        u64 key = 0xac50e49f13b4b293;
        self->Unk_ba7840(reinterpret_cast<u64>(&pane), &key);
    }
    self->Unk_ba7540(*static_cast<const Unk_ba7540_Arg*>(a3));
    {
        u64 pane = parts.Pane("T_co_detail_l_06");
        u64 key = 0xac50ea9f13b4bcc5;
        self->Unk_ba7840(reinterpret_cast<u64>(&pane), &key);
    }
    self->Unk_ba7540(*static_cast<const Unk_ba7540_Arg*>(a4));
    {
        u64 pane = parts.Pane("T_co_detail_l_08");
        u64 key = 0xac50e49f13b4b293;
        self->Unk_ba7840(reinterpret_cast<u64>(&pane), &key);
    }
}

// 0x7100baa460
void Unk_baa460(void* a0, u32 a1, u32 a2) {
    Unk_23d3130* self = static_cast<Unk_23d3130*>(a0);
    Unk_23d3008_Parts parts("L_co_top_detail_03");
    Unk_e83930(&self->field_100, parts.Anime("detail_switch"), 3.0f);
    Unk_ba75f0_call(reinterpret_cast<const Unk_ba75f0*>(self), 0, a1);
    switch (a2) {
        case 0: {
            u64 pane = parts.Pane("T_co_detail_l_11");
            u64 key = 0xac46729f13ab9c58;
            self->Unk_ba7840(reinterpret_cast<u64>(&pane), &key);
        } break;
        case 1: {
            u64 pane = parts.Pane("T_co_detail_l_11");
            u64 key = 0xac46739f13ab9e0b;
            self->Unk_ba7840(reinterpret_cast<u64>(&pane), &key);
        } break;
    }
    Unk_14ab040(
        reinterpret_cast<u64>(Unk_239a418_Ref<Unk_23d3130_Parts>(self->Body()->field_1b0).m_ptr),
        parts.Pane("T_co_detail_l_12"), false);
}

// 0x7100baa8f0
void Unk_baa8f0(void* a0, u32 a1, u32 a2) {
    Unk_23d3130* self = static_cast<Unk_23d3130*>(a0);
    Unk_23d3008_Parts parts("L_co_top_detail_03");
    Unk_e83930(&self->field_100, parts.Anime("detail_switch"), 3.0f);
    Unk_ba75f0_call(reinterpret_cast<const Unk_ba75f0*>(self), 0, a1);
    {
        u64 pane = parts.Pane("T_co_detail_l_11");
        u64 key = 0xac46729f13ab9c58;
        self->Unk_ba7840(reinterpret_cast<u64>(&pane), &key);
    }
    Unk_ba75f0_call(reinterpret_cast<const Unk_ba75f0*>(self), 0, a2);
    {
        u64 pane = parts.Pane("T_co_detail_l_12");
        u64 key = 0xac46739f13ab9e0b;
        self->Unk_ba7840(reinterpret_cast<u64>(&pane), &key);
    }
    Unk_14ab040(
        reinterpret_cast<u64>(Unk_239a418_Ref<Unk_23d3130_Parts>(self->Body()->field_1b0).m_ptr),
        parts.Pane("T_co_detail_l_12"), true);
}

// 0x7100baad90
void Unk_baad90(void* a0, u32 a1) {
    Unk_23d3130* self = static_cast<Unk_23d3130*>(a0);
    Unk_23d3240_Parts parts("L_co_top_detail_04");
    switch (a1) {
        case 0: {
            u64 pane = parts.Pane("T_co_detail_s_01");
            u64 key = 0xac50e69f13b4b5f9;
            self->Unk_ba7840(reinterpret_cast<u64>(&pane), &key);
        } break;
        case 1: {
            u64 pane = parts.Pane("T_co_detail_s_01");
            u64 key = 0xac50e59f13b4b446;
            self->Unk_ba7840(reinterpret_cast<u64>(&pane), &key);
        } break;
    }
}

// 0x7100bab070
void Unk_bab070(void* a0, u32 a1) {
    Unk_23d3130* self = static_cast<Unk_23d3130*>(a0);
    Unk_23d3240_Parts parts = Unk_23d3240_Sub(Unk_23d3240_Parts{}, "L_co_top_detail_05");
    Unk_ba7610_call(reinterpret_cast<const Unk_ba7610*>(self), 0, a1);
    u64 pane = parts.Pane("T_co_detail_s_01");
    u64 key = 0xac46789f13aba68a;
    self->Unk_ba7840(reinterpret_cast<u64>(&pane), &key);
}

// 0x7100ba9aa0
// NON_MATCHING: in the switch's two loops over the pane's name the original
// keeps the hash in x9 and the pointer in x10, here it's the other way round.
void Unk_ba9aa0(void* a0, u32 a1, void* a2) {
    Unk_23d3130* self = static_cast<Unk_23d3130*>(a0);
    Unk_23d3240_Parts parts("L_co_top_detail_01");
    Unk_e83930(&self->field_100, parts.Anime("detail_switch"), 0.0f);
    switch (a1) {
        case 1:
            Unk_ba86b0_Name(self, parts, "T_co_detail_l_01", 0xac4d649f13b1a33c);
            break;
        case 0:
            Unk_ba86b0_Name(self, parts, "T_co_detail_l_01", 0xac4d679f13b1a855);
            break;
    }
    Unk_ba7530_call(reinterpret_cast<const Unk_ba7530*>(self), 0, a2);
    {
        u64 pane = parts.Pane("T_co_detail_l_02");
        u64 key = 0xac50e89f13b4b95f;
        self->Unk_ba7840(reinterpret_cast<u64>(&pane), &key);
    }
}

// 0x7100bab610
void Unk_bab610(void* a0) {
    Unk_23d3130* self = static_cast<Unk_23d3130*>(a0);
    Unk_23d3240_Parts root{};
    Unk_23d3240_Parts parts = Unk_23d3240_Sub(root, "L_co_top_detail_00");
    Unk_ba86b0_Name(self, parts, "T_co_detail_l_00", 0xac4d639f13b1a189);
    parts = Unk_23d3240_Sub(root, "L_co_top_detail_01");
    Unk_ba86b0_Name(self, parts, "T_co_detail_l_00", 0xac4d669f13b1a6a2);
    parts = Unk_23d3240_Sub(root, "L_co_top_detail_02");
    Unk_ba86b0_Name(self, parts, "T_co_detail_l_00", 0xac50e79f13b4b7ac);
    Unk_ba86b0_Name(self, parts, "T_co_detail_l_04", 0xac50e99f13b4bb12);
    Unk_ba86b0_Name(self, parts, "T_co_detail_l_07", 0xac50e99f13b4bb12);
    parts = Unk_23d3240_Sub(root, "L_co_top_detail_03");
    Unk_ba86b0_Name(self, parts, "T_co_detail_l_00", 0xac46799f13aba83d);
    parts = Unk_23d3240_Sub(root, "L_co_top_detail_04");
    Unk_ba86b0_Name(self, parts, "T_co_detail_l__01", 0xac50e39f13b4b0e0);
    parts = Unk_23d3240_Sub(root, "L_co_top_detail_05");
    Unk_ba86b0_Name(self, parts, "T_co_detail_l__01", 0xac46779f13aba4d7);
    parts = Unk_23d3240_Sub(root, "L_co_top_button_00");
    Unk_ba86b0_Name(self, parts, "T_00", 0xac50f09f13b4c6f7);
    Unk_ba86b0_Name(self, root, "T_co_title_00", 0xac4d629f13b19fd6);
    Unk_ba86b0_Name(self, root, "T_co_top_caution_00", 0xac46769f13aba324);
}
