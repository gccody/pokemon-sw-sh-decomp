// Scope: common
//
// The other detail switches of Unk_23d3130's views (Unk_ba7ac0.h): each plays the layout's switch
// for one of its six prefixes and hands panes on, with a key each (hashed names, their strings
// aren't in the executable). Last, a derived class's switch, which also takes its two callables.
// Placeholder names: rename once the class is known.
#include "contents/comp_organize/source/state/Unk_ba7ac0.h"
#include "unsorted/Unk_c6e010_Callable.h"

// Placeholders: the signatures are what the calls pass.
bool Unk_e83930(Unk_23f4760* self, const u64& key, f32 frame);
struct Unk_ba7530;
struct Unk_ba75f0;
void Unk_ba7530_call(const Unk_ba7530*, u32, void*);
void Unk_ba75f0_call(const Unk_ba75f0*, u32, u32);
void Unk_14ab040(u64, const u64&, bool);
void Unk_badb70(void* self);

namespace {

struct Unk_bad910_Self : public Unk_23d3130 {
    u8 _5e0[0x20];
    Unk_c6e010_Callable field_600;
    u8 _680[0x80];
    Unk_c6e010_Callable field_700;
    u8 _780[0x98];
    u32 field_818;
};
PKMN_OFFSET_ASSERT(Unk_bad910_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_bad910_Self, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_bad910_Self, field_818, 0x818);

}  // namespace

inline void Unk_ba8e00_Show(Unk_23d3130* self, const u64& pane, bool on) {
    Unk_14ab040(
        reinterpret_cast<u64>(Unk_239a418_Ref<Unk_23d3130_Parts>(self->Body()->field_1b0).m_ptr),
        pane, on);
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
void Unk_ba8e00(void* a0, void* a1) {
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
void Unk_ba9170(void* a0, void* a1) {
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

// 0x7100bad910
void Unk_bad910(void* a0, void* a1, void* a2, void* a3, void* a4) {
    Unk_bad910_Self* self = static_cast<Unk_bad910_Self*>(a0);
    self->field_818 = 1;
    self->field_600 = *static_cast<const Unk_c6e010_Callable*>(a4);
    self->field_700 = *static_cast<const Unk_c6e010_Callable*>(a3);
    Unk_23d3240_Parts parts{};
    Unk_e83930(&self->field_100, parts.Anime("switch"), 1.0f);
    self->Unk_ba7750(*static_cast<const Unk_ba7540_Arg*>(a1),
                     *static_cast<const Unk_ba7540_Arg*>(a2));
    u64 pane = parts.Pane("T_co_date_00");
    u64 name = 0x55891d39e75e3606;
    self->Unk_ba7840(reinterpret_cast<u64>(&pane), &name);
    Unk_badb70(self);
}
