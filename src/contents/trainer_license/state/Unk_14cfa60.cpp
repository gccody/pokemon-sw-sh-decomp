// Scope: common
// Five numbers on a League Card view: each is given its colour and digits, or
// hidden together with its title when there is none (-1). The two panes' names
// may have the view's prefix (+0x80) in them.
#include <stdio.h>
#include <types.h>
#include <algorithm>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_14abe00_Parts;
void Unk_1315b90(void*, u32, u32, u32, u32, u32);
void Unk_13133a0(void*, u32, void*, u32, u32);
void Unk_14ab040(u64 self, const u64& key, bool visible);
void Unk_14ac040(Unk_14abe00_Parts* self, const u64& key, Unk_239a418* message, u32 arg);
void Unk_14ac370(Unk_14abe00_Parts* self, u64 key, u32 arg);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);

// The parts as these functions use them. Unk_14abe00.h has the class.
struct Unk_14abe00_Parts {
    void Unk_SetMessage(const u64& key,
                        const Unk_239a418_Ref2<Unk_239a418>& message,
                        const u32& arg) {
        Unk_14ac040(this, key, message.m_ptr, arg);
    }
    void Unk_SetNumber(const u64& key, const u32& arg) {
        Unk_14ac370(this, reinterpret_cast<u64>(&key), arg);
    }
    void Unk_Show(const u64& key, bool visible) {
        Unk_14ab040(reinterpret_cast<u64>(this), key, visible);
    }

    u8 _0[0x2e0];
    // The numbers' words, and the message they go into.
    Unk_239a418_Ref2<Unk_239a418> field_2e0;
    Unk_239a418_Ref2<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_14abe00_Parts, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_14abe00_Parts, field_2e8, 0x2e8);

struct Unk_14cfa60_View {
    u64 Unk_Pane(const char* name) const {
        char str[100] = {};
        if (field_80[0] != '\0')
            snprintf(str, sizeof(str), "pane_%s_%s", field_80, name);
        else
            snprintf(str, sizeof(str), "pane_%s", name);
        return Unk_5cfaf0_Name::Hash(str);
    }

    u8 _0[0x68];
    Unk_239a418* field_68;
    u8 _70[8];
    Unk_14abe00_Parts* field_78;
    char field_80[100];
    u8 _e4[0x554 - 0xe4];
    u32 field_554;
};
PKMN_OFFSET_ASSERT(Unk_14cfa60_View, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14cfa60_View, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14cfa60_View, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14cfa60_View, field_554, 0x554);

inline void Unk_14cfa60_Load(Unk_239a418* messages,
                             const u64& key,
                             const Unk_239a418_Ref2<Unk_239a418>& target) {
    Unk_67d450(messages, const_cast<u64*>(&key), target.m_ptr);
}

// 0x71014cec60
void Unk_14cec60(void* a0, u32 value) {
    Unk_14cfa60_View* view = static_cast<Unk_14cfa60_View*>(a0);
    Unk_14cfa60_Load(view->field_68, 0x42f9095f84976df3,
                     Unk_239a418_Ref2<Unk_239a418>(view->field_78->field_2e8));
    view->field_78->Unk_SetMessage(view->Unk_Pane("T_info_title_07"),
                                   Unk_239a418_Ref2<Unk_239a418>(view->field_78->field_2e8),
                                   view->field_554);
    Unk_14cfa60_Load(view->field_68, 0x42f9165f8497840a,
                     Unk_239a418_Ref2<Unk_239a418>(view->field_78->field_2e8));
    Unk_1315b90(Unk_239a418_Ref2<Unk_239a418>(view->field_78->field_2e0).m_ptr, 0, value, 6, 2, 1);
    view->field_78->Unk_SetNumber(view->Unk_Pane("T_info_content_06"), view->field_554);
}

// 0x71014cefc0
void Unk_14cefc0(void* a0, void* a1, u8 a2) {
    Unk_14cfa60_View* view = static_cast<Unk_14cfa60_View*>(a0);
    const bool visible = a2 == 1;
    if (visible) {
        Unk_14cfa60_Load(view->field_68, 0xe87e4f463c318f12,
                         Unk_239a418_Ref2<Unk_239a418>(view->field_78->field_2e8));
        Unk_13133a0(Unk_239a418_Ref2<Unk_239a418>(view->field_78->field_2e0).m_ptr, 0,
                    *static_cast<void**>(a1), 0, 0);
        view->field_78->Unk_SetNumber(view->Unk_Pane("T_number_01"), view->field_554);
    }
    view->field_78->Unk_Show(view->Unk_Pane("T_number_01"), visible);
}

// 0x71014cf610
void Unk_14cf610(void* a0, u16 year, u8 month, u8 day) {
    Unk_14cfa60_View* view = static_cast<Unk_14cfa60_View*>(a0);
    Unk_14cfa60_Load(view->field_68, 0x42f90c5f8497730c,
                     Unk_239a418_Ref2<Unk_239a418>(view->field_78->field_2e8));
    view->field_78->Unk_SetMessage(view->Unk_Pane("T_info_title_02"),
                                   Unk_239a418_Ref2<Unk_239a418>(view->field_78->field_2e8),
                                   view->field_554);
    Unk_14cfa60_Load(view->field_68, 0x42f9085f84976c40,
                     Unk_239a418_Ref2<Unk_239a418>(view->field_78->field_2e8));
    Unk_1315b90(Unk_239a418_Ref2<Unk_239a418>(view->field_78->field_2e0).m_ptr, 0, year, 4, 0, 1);
    Unk_1315b90(Unk_239a418_Ref2<Unk_239a418>(view->field_78->field_2e0).m_ptr, 1, month, 2, 2, 1);
    Unk_1315b90(Unk_239a418_Ref2<Unk_239a418>(view->field_78->field_2e0).m_ptr, 2, day, 2, 2, 1);
    view->field_78->Unk_SetNumber(view->Unk_Pane("T_info_content_01"), view->field_554);
}

// 0x71014cfa60
void Unk_14cfa60(void* a0, u16 value, u8) {
    Unk_14cfa60_View* view = static_cast<Unk_14cfa60_View*>(a0);
    const bool visible = value != static_cast<u16>(-1);
    if (visible) {
        Unk_14cfa60_Load(view->field_68, 0x42f90f5f84977825,
                         Unk_239a418_Ref2<Unk_239a418>(view->field_78->field_2e8));
        view->field_78->Unk_SetMessage(view->Unk_Pane("T_info_title_01"),
                                       Unk_239a418_Ref2<Unk_239a418>(view->field_78->field_2e8),
                                       view->field_554);
        u16 shown = std::min<u16>(value, 999);
        Unk_14cfa60_Load(view->field_68, 0x42f90a5f84976fa6,
                         Unk_239a418_Ref2<Unk_239a418>(view->field_78->field_2e8));
        Unk_1315b90(Unk_239a418_Ref2<Unk_239a418>(view->field_78->field_2e0).m_ptr, 0, shown, 3, 1,
                    1);
        view->field_78->Unk_SetNumber(view->Unk_Pane("T_info_content_00"), view->field_554);
    }
    view->field_78->Unk_Show(view->Unk_Pane("T_info_title_01"), visible);
    view->field_78->Unk_Show(view->Unk_Pane("T_info_content_00"), visible);
}

// 0x71014cff70
void Unk_14cff70(void* a0, u16 value) {
    Unk_14cfa60_View* view = static_cast<Unk_14cfa60_View*>(a0);
    const bool visible = value != static_cast<u16>(-1);
    if (visible) {
        Unk_14cfa60_Load(view->field_68, 0x42fc9a5f849a9a2d,
                         Unk_239a418_Ref2<Unk_239a418>(view->field_78->field_2e8));
        view->field_78->Unk_SetMessage(view->Unk_Pane("T_info_title_03"),
                                       Unk_239a418_Ref2<Unk_239a418>(view->field_78->field_2e8),
                                       view->field_554);
        u16 shown = std::min<u16>(value, 999);
        Unk_14cfa60_Load(view->field_68, 0x42fc995f849a987a,
                         Unk_239a418_Ref2<Unk_239a418>(view->field_78->field_2e8));
        Unk_1315b90(Unk_239a418_Ref2<Unk_239a418>(view->field_78->field_2e0).m_ptr, 0, shown, 3, 1,
                    1);
        view->field_78->Unk_SetNumber(view->Unk_Pane("T_info_content_02"), view->field_554);
    }
    view->field_78->Unk_Show(view->Unk_Pane("T_info_title_03"), visible);
    view->field_78->Unk_Show(view->Unk_Pane("T_info_content_02"), visible);
}

// 0x71014d0480
void Unk_14d0480(void* a0, u32 value) {
    Unk_14cfa60_View* view = static_cast<Unk_14cfa60_View*>(a0);
    const bool visible = value != static_cast<u32>(-1);
    if (visible) {
        Unk_14cfa60_Load(view->field_68, 0x42fc8c5f849a8263,
                         Unk_239a418_Ref2<Unk_239a418>(view->field_78->field_2e8));
        view->field_78->Unk_SetMessage(view->Unk_Pane("T_info_title_04"),
                                       Unk_239a418_Ref2<Unk_239a418>(view->field_78->field_2e8),
                                       view->field_554);
        u32 shown = std::min<u32>(value, 99999);
        Unk_14cfa60_Load(view->field_68, 0x42fc8b5f849a80b0,
                         Unk_239a418_Ref2<Unk_239a418>(view->field_78->field_2e8));
        Unk_1315b90(Unk_239a418_Ref2<Unk_239a418>(view->field_78->field_2e0).m_ptr, 0, shown, 5, 1,
                    1);
        view->field_78->Unk_SetNumber(view->Unk_Pane("T_info_content_03"), view->field_554);
    }
    view->field_78->Unk_Show(view->Unk_Pane("T_info_title_04"), visible);
    view->field_78->Unk_Show(view->Unk_Pane("T_info_content_03"), visible);
}

// 0x71014d0980
void Unk_14d0980(void* a0, u32 value) {
    Unk_14cfa60_View* view = static_cast<Unk_14cfa60_View*>(a0);
    const bool visible = value != static_cast<u32>(-1);
    if (visible) {
        Unk_14cfa60_Load(view->field_68, 0x42f2825f84921ce0,
                         Unk_239a418_Ref2<Unk_239a418>(view->field_78->field_2e8));
        view->field_78->Unk_SetMessage(view->Unk_Pane("T_info_title_06"),
                                       Unk_239a418_Ref2<Unk_239a418>(view->field_78->field_2e8),
                                       view->field_554);
        u32 shown = std::min<u32>(value, 99999);
        Unk_14cfa60_Load(view->field_68, 0x42f2835f84921e93,
                         Unk_239a418_Ref2<Unk_239a418>(view->field_78->field_2e8));
        Unk_1315b90(Unk_239a418_Ref2<Unk_239a418>(view->field_78->field_2e0).m_ptr, 0, shown, 5, 1,
                    1);
        view->field_78->Unk_SetNumber(view->Unk_Pane("T_info_content_05"), view->field_554);
    }
    view->field_78->Unk_Show(view->Unk_Pane("T_info_title_06"), visible);
    view->field_78->Unk_Show(view->Unk_Pane("T_info_content_05"), visible);
}

// 0x71014d0e80
void Unk_14d0e80(void* a0, u16 value) {
    Unk_14cfa60_View* view = static_cast<Unk_14cfa60_View*>(a0);
    const bool visible = value != static_cast<u16>(-1);
    if (visible) {
        Unk_14cfa60_Load(view->field_68, 0x42f2845f84922046,
                         Unk_239a418_Ref2<Unk_239a418>(view->field_78->field_2e8));
        view->field_78->Unk_SetMessage(view->Unk_Pane("T_info_title_05"),
                                       Unk_239a418_Ref2<Unk_239a418>(view->field_78->field_2e8),
                                       view->field_554);
        u16 shown = std::min<u16>(value, 999);
        Unk_14cfa60_Load(view->field_68, 0x42f2855f849221f9,
                         Unk_239a418_Ref2<Unk_239a418>(view->field_78->field_2e8));
        Unk_1315b90(Unk_239a418_Ref2<Unk_239a418>(view->field_78->field_2e0).m_ptr, 0, shown, 3, 1,
                    1);
        view->field_78->Unk_SetNumber(view->Unk_Pane("T_info_content_04"), view->field_554);
    }
    view->field_78->Unk_Show(view->Unk_Pane("T_info_title_05"), visible);
    view->field_78->Unk_Show(view->Unk_Pane("T_info_content_04"), visible);
}
