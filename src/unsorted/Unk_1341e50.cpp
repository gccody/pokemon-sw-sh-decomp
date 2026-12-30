// Scope: common
//
// A report's title and its date and time (0x7101341e50): the saved ones, or now.
// Placeholder names: rename once the class is known.
#include <time.h>

#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_1311c60;
class Unk_23a0e68;
void Unk_1341cd0(void* self, void* pane, void* text);
void Unk_eaed70(void* time);
void Unk_1312f50(void* words);
void Unk_1315b90(void* words, u32 index, u32 number, u32 digits, u32 arg4, u32 arg5);
void Unk_67d450(Unk_239a418* messages, u64* key, Unk_239a418* text);
void Unk_1311c60_call(Unk_1311c60* words, void* text, Unk_239a418& buffer);
u64 Unk_67bdb0_getField58(const Unk_23a0e68* self);
void Unk_e83ac0(void* panes, const char* pane, void* string, u32);

// A date and time.
struct Unk_eaed70_Date {
    Unk_eaed70_Date() {}
    Unk_eaed70_Date(const tm& date) : field_0(date) {}

    tm field_0;
};
PKMN_SIZE_ASSERT(Unk_eaed70_Date, 0x38);
Unk_eaed70_Date Unk_1361fd0(void* self);

struct Unk_1341e50_Global {
    u8 _0[0x200];
    Unk_239a418_Ref<Unk_239a418> field_200;
};
PKMN_OFFSET_ASSERT(Unk_1341e50_Global, field_200, 0x200);
extern Unk_1341e50_Global* Unk_24ba4e0;

namespace {

struct Formatter {
    u8 _0[0x2e8];
    Unk_239a418_Ref<Unk_239a418> field_2e8;  // the message as it is before its words are filled in
};
PKMN_OFFSET_ASSERT(Formatter, field_2e8, 0x2e8);

struct Report {
    u8 _0[0x5c];
    bool field_5c;
};
PKMN_OFFSET_ASSERT(Report, field_5c, 0x5c);

struct Self {
    u8 _0[0x100];
    u8 field_100[0x4d0];
    Unk_239a418_Ref<Unk_239a418> field_5d0;  // the date's text
    Unk_239a418_Ref<Unk_239a418> field_5d8;  // the time's
    u8 _5e0[0x28];
    void* field_608;  // the words
    Formatter* field_610;
    Unk_239a418* field_618;  // the messages
    Report* field_620;
};
PKMN_OFFSET_ASSERT(Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Self, field_620, 0x620);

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
inline void Show(Self* self, const char* pane, Unk_239a418* text) {
    Unk_e83ac0(
        self->field_100, pane,
        reinterpret_cast<void*>(Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(text))),
        10);
}

}  // namespace

// 0x7101341e50
void Unk_1341e50(void* a0) {
    Self* self = static_cast<Self*>(a0);
    Unk_eaed70_Date date;
    if (self->field_620->field_5c) {
        Unk_1341cd0(self, const_cast<char*>("pane_T_param_00"),
                    const_cast<char*>("msg_ui_report_title_05"));
        date = Unk_1361fd0(Unk_239a418_Ref2<Unk_239a418>(Unk_24ba4e0->field_200.m_ptr).m_ptr);
    } else {
        Unk_1341cd0(self, const_cast<char*>("pane_T_param_00"),
                    const_cast<char*>("msg_ui_report_title_00"));
        Unk_eaed70(&date);
    }
    Unk_1312f50(self->field_608);
    Unk_1315b90(self->field_608, 0, date.field_0.tm_year + 1900, 4, 2, 1);
    Unk_1315b90(self->field_608, 1, date.field_0.tm_mon + 1, 2, 2, 1);
    Unk_1315b90(self->field_608, 2, date.field_0.tm_mday, 2, 2, 1);
    SetText(self->field_618, 0xd9a9ef243ab803e6,
            Unk_239a418_Ref2<Unk_239a418>(self->field_610->field_2e8.m_ptr));
    Unk_1311c60_call(static_cast<Unk_1311c60*>(self->field_608), self->field_5d0.m_ptr,
                     *Message(self->field_610->field_2e8.m_ptr).m_ptr);
    Show(self, "pane_T_param_03", self->field_5d0.m_ptr);
    Unk_1312f50(self->field_608);
    Unk_1315b90(self->field_608, 0, date.field_0.tm_hour, 2, 2, 1);
    Unk_1315b90(self->field_608, 1, date.field_0.tm_min, 2, 2, 1);
    SetText(self->field_618, 0x3d0ca7a8fc1df13d,
            Unk_239a418_Ref2<Unk_239a418>(self->field_610->field_2e8.m_ptr));
    Unk_1311c60_call(static_cast<Unk_1311c60*>(self->field_608), self->field_5d8.m_ptr,
                     *Message(self->field_610->field_2e8.m_ptr).m_ptr);
    Show(self, "pane_T_param_04", self->field_5d8.m_ptr);
}
