// Scope: common
//
// What a report's page shows (0x7101342420). Placeholder names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_e83e60.h"

class Unk_2432ae0;
struct Unk_1311c60;
struct Unk_136f5e0;
struct Unk_136f5f0;
struct Unk_136f600;
struct Unk_136f610;
struct Unk_136f620;
struct Unk_1344120;
struct Unk_1344120_arg1;
struct Unk_1344130;
struct Unk_1344130_arg1;
struct Unk_13441b0;
struct Unk_13441b0_arg1;
struct Unk_13441c0;
struct Unk_13441c0_arg1;
[[gnu::visibility("hidden")]] void Unk_13440b0(void* captured);
[[gnu::visibility("hidden")]] void Unk_1344110_update();
[[gnu::visibility("hidden")]] void Unk_1344120_set(const Unk_1344120*, Unk_1344120_arg1*);
[[gnu::visibility("hidden")]] void Unk_1344130_set(const Unk_1344130*, Unk_1344130_arg1*);
[[gnu::visibility("hidden")]] void Unk_1344140(void* captured);
[[gnu::visibility("hidden")]] void Unk_13441a0_update();
[[gnu::visibility("hidden")]] void Unk_13441b0_set(const Unk_13441b0*, Unk_13441b0_arg1*);
[[gnu::visibility("hidden")]] void Unk_13441c0_set(const Unk_13441c0*, Unk_13441c0_arg1*);
extern const Unk_5cfad0_Literal Unk_2431718 __attribute__((visibility("hidden")));

void* Unk_e840a0(Unk_23f4760* panes, const char* name);
void Unk_14e6550(u64 list, void* cell, bool, bool);
void Unk_1341cd0(void* self, void* pane, void* text);
void Unk_1341e50(void* self);
void Unk_13421d0(void* self);
bool Unk_1343260();
void* Unk_e90930(void* self, void* key);
void Unk_1315880(void* words, u32 index, u64 word);
void Unk_1312f50(void* words);
void Unk_1315b90(void* words, u32 index, u32 number, u32 digits, u32 arg4, u32 arg5);
void Unk_67d450(Unk_239a418* messages, u64* key, Unk_239a418* text);
void Unk_1311c60_call(Unk_1311c60* words, void* text, Unk_239a418& buffer);
bool Unk_135a1a0(Unk_239a418* flags, u64 key);
u32 Unk_1379a60(const Unk_2432ae0* self);
u32 Unk_136f5e0_get(const Unk_136f5e0*);
u32 Unk_136f5f0_get(const Unk_136f5f0*);
u32 Unk_136f600_get(const Unk_136f600*);
u32 Unk_136f610_get(const Unk_136f610*);
u32 Unk_136f620_get(const Unk_136f620*);
// A text.
class Unk_23a0e68 : public Unk_239a418 {
public:
    explicit Unk_23a0e68(u32 length);
    u8 _60[0x20];
};
PKMN_SIZE_ASSERT(Unk_23a0e68, 0x80);
u64 Unk_67bdb0_getField58(const Unk_23a0e68* self);
void Unk_e83ac0(void* panes, const char* pane, void* string, u32);

class Unk_1342420_Save : public Unk_239a418 {
public:
    u8 _60[0x8];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_1342420_Save, field_68, 0x68);

struct Unk_1342420_Global {
    u8 _0[0x1b8];
    Unk_239a418_Ref<Unk_239a418> field_1b8;
    Unk_239a418_Ref<Unk_1342420_Save> field_1c0;
    u8 _1c8[0x30];
    Unk_239a418_Ref<Unk_239a418> field_1f8;
    u8 _200[0x98];
    Unk_239a418_Ref<Unk_239a418> field_298;
};
PKMN_OFFSET_ASSERT(Unk_1342420_Global, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_1342420_Global, field_298, 0x298);

class Unk_1342420_NameList : public Unk_239a418 {
public:
    u8 _60[0x770 - 0x60];
    Unk_239a418_Ref<Unk_239a418>* field_770;
};
PKMN_OFFSET_ASSERT(Unk_1342420_NameList, field_770, 0x770);

struct Unk_1342420_Names {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_1342420_NameList> field_90;
};

extern Unk_1342420_Global* Unk_24ba4e0;
extern Unk_1342420_Names* Unk_24ba5a8;

namespace {

class Formatter : public Unk_239a418 {
public:
    u8 _60[0x2e0 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_2e0;
    Unk_239a418_Ref<Unk_239a418> field_2e8;  // the message as it is before its words are filled in
    Unk_239a418_Ref<Unk_23a0e68> field_2f0;
};
PKMN_OFFSET_ASSERT(Formatter, field_2e0, 0x2e0);

struct Report {
    u8 _0[0x5c];
    bool field_5c;
};
PKMN_OFFSET_ASSERT(Report, field_5c, 0x5c);

struct Pane {
    u8 _0[0x58];
    u8 field_58_0 : 1;
};

struct Self {
    void* _0;
    Unk_239a418_Allocator* field_8;
    u8 _10[0xf0];
    u8 field_100[0x1b0];
    Unk_239a418_Ref<Formatter> field_2b0;
    u8 _2b8[0x350];
    void* field_608;  // the words
    Formatter* field_610;
    Unk_239a418* field_618;  // the messages
    Report* field_620;
    u8 _628[0x8];
    Pane* field_630;
    Pane* field_638;
    Pane* field_640;
    Pane* field_648;
    u8 _650[0x8];
    Pane* field_658;
    Pane* field_660;
};
PKMN_OFFSET_ASSERT(Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Self, field_620, 0x620);
PKMN_OFFSET_ASSERT(Self, field_660, 0x660);

// A reference to the message Unk_1311c60_call takes. It's let go of without a test: the callee's
// parameter is a C++ reference in the original.
struct Message {
    explicit Message(Unk_239a418* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Count().vf4();
    }
    ~Message() { Count().vf5(); }

    Unk_239a458& Count() { return *m_ptr; }

    Unk_239a418* m_ptr;
};

inline void SetText(Unk_239a418* messages,
                    const u64& key,
                    const Unk_239a418_Ref2<Unk_239a418>& text) {
    Unk_67d450(messages, const_cast<u64*>(&key), text.m_ptr);
}
inline void Fill(void* words, Unk_239a418* text, const Message& message) {
    Unk_1311c60_call(static_cast<Unk_1311c60*>(words), text, *message.m_ptr);
}
inline void Select(void* list, const u64& cell) {
    Unk_14e6550(reinterpret_cast<u64>(list), const_cast<u64*>(&cell), true, false);
}
inline void SetFlag(Pane* pane, bool on) {
    pane->field_58_0 = on;
}
inline void Label(Self* self, const char* pane, const char* text) {
    Unk_1341cd0(self, const_cast<char*>(pane), const_cast<char*>(text));
}
inline void Show(Self* self, const char* pane, const Unk_23a0e68* text) {
    Unk_e83ac0(self->field_100, pane, reinterpret_cast<void*>(Unk_67bdb0_getField58(text)), 10);
}
inline void ShowShared(Self* self, const char* pane) {
    Show(self, pane, Unk_239a418_Ref2<Unk_23a0e68>(self->field_610->field_2f0.m_ptr).m_ptr);
}
inline Unk_e83e60_Object* Button(Self* self, const u64& key) {
    return Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100), key);
}

// The key of the name the saved report has.
inline void GetSavedKey(u64* key) {
    *key = Unk_239a418_Ref<Unk_1342420_Save>(Unk_24ba4e0->field_1c0).m_ptr->field_68;
}
inline bool IsSet(const Unk_239a418_Ref2<Unk_239a418>& flags, u64 key) {
    return Unk_135a1a0(flags.m_ptr, key);
}
inline bool HasFlag(u64 key) {
    Unk_239a418_Ref<Unk_1342420_NameList> names(Unk_24ba5a8->field_90);
    return IsSet(Unk_239a418_Ref2<Unk_239a418>(Unk_24ba4e0->field_1b8.m_ptr), key);
}
inline u32 GetCount() {
    return Unk_1379a60(reinterpret_cast<const Unk_2432ae0*>(
        Unk_239a418_Ref2<Unk_239a418>(Unk_24ba4e0->field_1f8.m_ptr).m_ptr));
}

}  // namespace

// 0x7101342420
void Unk_1342420(void* a0) {
    Self* self = static_cast<Self*>(a0);
    Select(Unk_e840a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "grid_messageWin"), 0);
    if (self->field_620->field_5c)
        Label(self, "pane_L_button_00_T_00", "msg_ui_report_select_04");
    else
        Label(self, "pane_L_button_00_T_00", "msg_ui_report_select_02");
    Label(self, "pane_L_button_01_T_00", "msg_ui_report_select_03");
    Unk_1341e50(self);
    {
        Unk_239a418_Ref<Unk_1342420_NameList> names(Unk_24ba5a8->field_90);
        if (self->field_620->field_5c) {
            Label(self, "pane_T_param_01", "msg_ui_report_title_06");
            u64 key;
            GetSavedKey(&key);
            u64 name = reinterpret_cast<u64>(Unk_e90930(names.m_ptr, &key));
            Unk_1315880(Unk_239a418_Ref2<Unk_239a418>(
                            Unk_239a418_Ref<Formatter>(self->field_2b0).m_ptr->field_2e0.m_ptr)
                            .m_ptr,
                        0, name);
            SetText(self->field_618, 0xb51603e29e8da41b,
                    Unk_239a418_Ref2<Unk_239a418>(self->field_610->field_2e8.m_ptr));
            Unk_239a418_Ref<Unk_239a418> words(self->field_610->field_2e0);
            Unk_239a418_Ref<Unk_23a0e68> text(self->field_610->field_2f0);
            Fill(words.m_ptr, text.m_ptr, Message(self->field_610->field_2e8.m_ptr));
        } else {
            Label(self, "pane_T_param_01", "msg_ui_report_title_01");
            Unk_239a418_Ref<Unk_239a418>* name = names.m_ptr->field_770;
            Unk_239a418_Ref<Unk_239a418> words(self->field_610->field_2e0);
            Unk_239a418_Ref<Unk_23a0e68> text(self->field_610->field_2f0);
            Fill(words.m_ptr, text.m_ptr, Message(name->m_ptr));
        }
        ShowShared(self, "pane_T_param_05");
    }
    Label(self, "pane_T_param_02", "msg_ui_report_title_02");
    Unk_13421d0(self);
    const bool has = HasFlag(0x711644f9ed6e814d);
    self->field_658->field_58_0 = has;
    self->field_660->field_58_0 = has;
    if (has) {
        Label(self, "pane_T_param_07", "msg_ui_report_title_03");
        Unk_239a418_Ref<Unk_23a0e68> text(Unk_New().Create<Unk_23a0e68>(self->field_8, 0x28u));
        u32 number = GetCount();
        Unk_1312f50(self->field_608);
        Unk_1315b90(self->field_608, 0, number, 3, 0, 1);
        SetText(self->field_618, 0x387225c24203a27e,
                Unk_239a418_Ref2<Unk_239a418>(self->field_610->field_2e8.m_ptr));
        Fill(self->field_608, text.m_ptr, Message(self->field_610->field_2e8.m_ptr));
        Show(self, "pane_T_param_08", text.m_ptr);
    }
    Label(self, "pane_T_param_09", "msg_ui_report_title_04");
    bool on = Unk_1343260();
    {
        Unk_239a418_Ref<Unk_239a418> first(Unk_24ba4e0->field_298);
        {
            Unk_239a418_Ref<Unk_23a0e68> text(Unk_New().Create<Unk_23a0e68>(self->field_8, 0x50u));
            Unk_1312f50(self->field_608);
            if (on) {
                Unk_1315b90(
                    self->field_608, 0,
                    Unk_136f5e0_get(reinterpret_cast<const Unk_136f5e0*>(first.m_ptr)) + 1900, 4, 2,
                    1);
                Unk_1315b90(self->field_608, 1,
                            Unk_136f5f0_get(reinterpret_cast<const Unk_136f5f0*>(first.m_ptr)) + 1,
                            2, 2, 1);
                Unk_1315b90(self->field_608, 2,
                            Unk_136f600_get(reinterpret_cast<const Unk_136f600*>(first.m_ptr)), 2,
                            2, 1);
                SetText(self->field_618, 0xd9a9ef243ab803e6,
                        Unk_239a418_Ref2<Unk_239a418>(self->field_610->field_2e8.m_ptr));
            } else {
                SetText(self->field_618, 0xd9a9f0243ab80599,
                        Unk_239a418_Ref2<Unk_239a418>(self->field_610->field_2e8.m_ptr));
            }
            Fill(self->field_608, text.m_ptr, Message(self->field_610->field_2e8.m_ptr));
            Show(self, "pane_T_param_10", text.m_ptr);
        }
        Unk_239a418_Ref<Unk_23a0e68> text(Unk_New().Create<Unk_23a0e68>(self->field_8, 0x28u));
        Unk_1312f50(self->field_608);
        if (on) {
            Unk_1315b90(self->field_608, 0,
                        Unk_136f610_get(reinterpret_cast<const Unk_136f610*>(first.m_ptr)), 2, 2,
                        1);
            Unk_1315b90(self->field_608, 1,
                        Unk_136f620_get(reinterpret_cast<const Unk_136f620*>(first.m_ptr)), 2, 2,
                        1);
            SetText(self->field_618, 0x3d0ca7a8fc1df13d,
                    Unk_239a418_Ref2<Unk_239a418>(self->field_610->field_2e8.m_ptr));
        } else {
            SetText(self->field_618, 0x3d0ca5a8fc1dedd7,
                    Unk_239a418_Ref2<Unk_239a418>(self->field_610->field_2e8.m_ptr));
        }
        Fill(self->field_608, text.m_ptr, Message(self->field_610->field_2e8.m_ptr));
        Show(self, "pane_T_param_11", text.m_ptr);
    }
    SetFlag(self->field_630, !self->field_620->field_5c);
    SetFlag(self->field_638, !self->field_620->field_5c);
    self->field_640->field_58_0 = true;
    self->field_648->field_58_0 = true;
    {
        Unk_e83e60_Object* button = Button(self, 0x4e037850425419da);
        Unk_add740_Callable chosen;
        chosen.Unk_Take(self, Unk_13440b0, Unk_1344110_update, Unk_1344120_set, Unk_1344130_set);
        const Unk_add740_Callable::Dispose old = button->field_150.field_0.field_8;
        button->field_150.Unk_Replace(old, chosen);
    }
    Unk_e83e60_Object* button = Button(self, 0x4e03795042541b8d);
    button->field_100 = Unk_2431718.Unk_5cfad0();
    button->field_f8 = 0x2000000000000;
    button->field_120 = Unk_2431718.Unk_5cfad0();
    Unk_add740_Callable chosen;
    chosen.Unk_Take(self, Unk_1344140, Unk_13441a0_update, Unk_13441b0_set, Unk_13441c0_set);
    const Unk_add740_Callable::Dispose old = button->field_150.field_0.field_8;
    button->field_150.Unk_Replace(old, chosen);
}
