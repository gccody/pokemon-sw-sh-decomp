// Scope: common
//
// What two of the states of the list of the party's Pokemon do on each update
// ("PokeListFieldState" and "PokeListStateZukan"), and their answers to the
// buttons and the choices. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/common/views.h"
#include "gflib3/Unk_Random128.h"

struct Unk_1505a20;
struct Unk_12bda50;
struct Unk_12bedf0;
struct Unk_762d70;
struct Unk_7847d0;
struct Unk_eb8ea0;
bool Unk_1502120(const Unk_5cfaf0_Name& name);
void Unk_15032c0(void*);
bool Unk_1505a20_check(const Unk_1505a20*);
void Unk_1505a30(void*);
bool Unk_1505cf0(void*);
void Unk_14e1a00(void* pane, bool shown);
void Unk_e80580(u64 view, bool, bool);
void Unk_e807f0_call(Unk_e807f0* view, bool);
void Unk_eb6230(Unk_e807f0* view, u32);
bool Unk_eb6530(void* view);
bool Unk_eb7790(void* bar);
void Unk_eb77f0(u64 bar);
bool Unk_eb7830(void* bar);
void Unk_eb8a30(void* view, u32);
bool Unk_eb8c60(u64 view);
bool Unk_eb8e80(u64 view);
u32 Unk_eb8ea0_get(const Unk_eb8ea0* view);
void Unk_12bc6d0(void* view, bool);
void Unk_12bc780(void* view);
bool Unk_12bd0e0(void* view, u32, u32);
void Unk_12bd120(void* view);
void Unk_12bd7f0(void* view);
void Unk_12bd890(void* view);
void Unk_12bda50_call(const Unk_12bda50* view, bool);
void Unk_12bed00(void* data, u32, u32);
bool Unk_12bedf0_call(const Unk_12bedf0* data, u32);
void Unk_12c4830(void*);
void Unk_12c4990(void*);
void Unk_12c4ea0(void*);
void Unk_12c51a0(void*);
void Unk_12c52d0(void*);
void Unk_12c53d0(void*);
void Unk_12c5610(void*);
void Unk_12c58f0(void*);
void Unk_12c5a20(void*);
void Unk_12c5d80(void*);
void Unk_12c5f00(void* state, u64 text, bool, bool);
bool Unk_767950(void* pokemon, u32);
u16 Unk_762d70_call(const Unk_762d70* pokemon);
u32 Unk_7847d0_getField88(const Unk_7847d0* party);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);

// Sounds' and texts' names.
extern const Unk_5cfad0_Literal Unk_242ccd0 __attribute__((visibility("hidden")));
extern const Unk_5cfad0_Literal Unk_242cce8 __attribute__((visibility("hidden")));
extern const Unk_5cfad0_Literal Unk_242cd00 __attribute__((visibility("hidden")));
extern const Unk_5cfad0_Literal Unk_242cde8 __attribute__((visibility("hidden")));

struct Unk_12c3c60_Part {
    u8 _0[0x58];
    u8 field_58_0 : 1;
};
struct Unk_12c3c60_Text {
    void Unk_SetText(const Unk_5cfaf0_Name& name) { field_120 = name; }
    u8 _0[0x120];
    Unk_5cfaf0_Name field_120;
};
PKMN_OFFSET_ASSERT(Unk_12c3c60_Text, field_120, 0x120);

// The view named "PokeListView".
class Unk_12c3c60_View {
public:
    // Plays the sound of the way out, once.
    void Unk_Leave(const Unk_5cfad0_Literal& sound) {
        if (!field_5cb) {
            field_5cb = true;
            Unk_1502120(sound.Unk_5cfad0());
            Unk_eb6230(reinterpret_cast<Unk_e807f0*>(this), 1);
        }
    }
    bool Unk_IsLeft() { return field_5cb && !Unk_eb6530(this); }
    void Unk_HideButtons() {
        if (field_760)
            Unk_14e1a00(field_738, false);
        Unk_14e1a00(field_740, false);
        Unk_14e1a00(field_748, false);
        Unk_14e1a00(field_750, false);
        Unk_14e1a00(field_758, false);
    }
    // One of the buttons only.
    void Unk_ShowButton(bool shown) {
        Unk_14e1a00(field_750, shown);
        Unk_14e1a00(field_738, false);
        Unk_14e1a00(field_740, false);
        Unk_14e1a00(field_748, false);
        Unk_14e1a00(field_758, false);
    }

    u8 _0[0x5cb];
    bool field_5cb;
    u8 _5cc[0x34];
    void* field_600;
    u8 _608[0x10];
    Unk_12c3c60_Part* field_618;
    u8 _620[0x110];
    u32 field_730;
    void* field_738;
    Unk_12c3c60_Text* field_740;
    void* field_748;
    void* field_750;
    void* field_758;
    bool field_760;
};
PKMN_OFFSET_ASSERT(Unk_12c3c60_View, field_5cb, 0x5cb);
PKMN_OFFSET_ASSERT(Unk_12c3c60_View, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_12c3c60_View, field_760, 0x760);

struct Unk_12c3c60_Message {
    u8 _0[0x2d8];
    Unk_5cfaf0_Name field_2d8;
    u8 _2f8[0x181];
    bool field_479;
};
PKMN_OFFSET_ASSERT(Unk_12c3c60_Message, field_479, 0x479);
struct Unk_12c3c60_Choices {
    void Unk_SetText(Unk_5cfaf0_Name name) {
        Unk_12c3c60_Message* message = field_18;
        message->field_479 = false;
        message->field_2d8 = name;
    }
    u8 _0[0x18];
    Unk_12c3c60_Message* field_18;
    u8 _20[0x38];
    bool field_58;
};
PKMN_OFFSET_ASSERT(Unk_12c3c60_Choices, field_58, 0x58);
// The view named "SystemMessageView".
struct Unk_12c3c60_MessageView {
    void Unk_SetText(const Unk_5cfaf0_Name& name) { field_5e0->Unk_SetText(name); }
    u8 _0[0x5e0];
    Unk_12c3c60_Choices* field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_12c3c60_MessageView, field_5e0, 0x5e0);

// The Pokemon the list goes through.
class Unk_12c3c60_Pokemon {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    // The Pokemon of the index.
    virtual void* vf10(u32 index);
};
// How the app was opened, and what's chosen in it.
struct Unk_12c3c60_Args {
    void* Unk_Chosen() const {
        if (field_0 == 2 && field_108 <= field_10)
            return Unk_At(field_108 + field_10 - 3);
        return Unk_At(field_10);
    }
    void* Unk_At(u32 index) const { return field_8->vf10(index); }

    u32 field_0;
    Unk_12c3c60_Pokemon* field_8;
    u32 field_10;
    u32 field_14;
    u8 _18[0xf0];
    u32 field_108;
};
PKMN_OFFSET_ASSERT(Unk_12c3c60_Args, field_108, 0x108);

class Unk_242c9a0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    Unk_12c3c60_Args* field_60;
    u32 field_68;
    u32 field_6c;
    void* field_70;
    Unk_239a418* field_78[7];
    bool field_b0;
    Unk_239a418* field_b8[7];
    Unk_239a418* field_f0;
};
PKMN_OFFSET_ASSERT(Unk_242c9a0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_242c9a0, field_f0, 0xf0);

inline bool Unk_IsListData(Unk_239a498& object) {
    const Unk_239a418_Type* type = object.vf_type();
    const Unk_239a418_Type* kind = Unk_242c9a0::Unk_GetType();
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}

// The app's data, of a state, or null.
inline Unk_242c9a0* Unk_ListData(Unk_23f43c8* state) {
    Unk_239a418_Handle* handle = reinterpret_cast<Unk_239a418_Handle*>(state->field_68.m_ptr);
    if (handle == nullptr)
        return nullptr;
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle->field_60);
    if (object == nullptr)
        return nullptr;
    return Unk_IsListData(*object)
               ? reinterpret_cast<Unk_242c9a0*>(reinterpret_cast<u8*>(object) - 0x50)
               : nullptr;
}

// vtable 0x710242cc10
class Unk_12c3c60_Field : public Unk_23f43c8 {
public:
    bool field_78;
    u32 field_7c;
    void* field_80;
    Unk_12c3c60_MessageView* field_88;
    Unk_12c3c60_View* field_90;
    u32 field_98;
    u32 field_9c;
    u32 field_a0[4];
    u32 field_b0[5];
};
PKMN_OFFSET_ASSERT(Unk_12c3c60_Field, field_b0, 0xb0);

// vtable 0x710242cd28
class Unk_12c6d60_Zukan : public Unk_23f43c8 {
public:
    bool field_78;
    u32 field_7c;
    void* field_80;
    Unk_12c3c60_View* field_88;
};
PKMN_OFFSET_ASSERT(Unk_12c6d60_Zukan, field_88, 0x88);

void Unk_12c40b0(void* a0);
void Unk_12c4540(void* a0);
void Unk_12c5ab0(void* a0);
void Unk_12c6250(void* a0);

inline void Unk_Show(Unk_12c3c60_View* view, bool a, bool b) {
    Unk_e80580(reinterpret_cast<u64>(view), a, b);
}
inline void Unk_Enable(Unk_12c3c60_View* view, bool on) {
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(view), on);
}
inline void Unk_Mark(Unk_12c3c60_View* view, bool on) {
    Unk_12bda50_call(reinterpret_cast<const Unk_12bda50*>(view), on);
}
inline bool Unk_IsLoaded(Unk_242c9a0* data) {
    return Unk_1505a20_check(static_cast<const Unk_1505a20*>(data->field_70));
}

// 0x71012c3c60
bool Unk_12c3c60(void* a0) {
    Unk_12c3c60_Field* self = static_cast<Unk_12c3c60_Field*>(a0);
    Unk_242c9a0* data = Unk_ListData(self);
    Unk_15032c0(data->field_70);
    bool done = false;
    switch (self->field_7c) {
        case 0:
            if (!Unk_eb6530(self->field_90) && Unk_eb7790(self->field_80)) {
                Unk_12bc780(self->field_90);
                self->field_7c = 1;
                Unk_Show(self->field_90, true, true);
            }
            break;
        case 1:
            Unk_12c40b0(self);
            break;
        case 3:
            Unk_12c4540(self);
            break;
        case 2:
            Unk_12c4830(self);
            break;
        case 4:
            Unk_12c4990(self);
            break;
        case 5:
            if (Unk_eb8c60(reinterpret_cast<u64>(self->field_88))) {
                Unk_eb8a30(self->field_88, 1);
                self->field_7c = 6;
                self->field_90->field_730 = 0;
            }
            break;
        case 6:
            if (Unk_eb8e80(reinterpret_cast<u64>(self->field_88))) {
                self->field_7c = 1;
                Unk_Mark(self->field_90, false);
                Unk_12bd120(self->field_90);
                self->field_90->field_618->field_58_0 = true;
                Unk_Enable(self->field_90, false);
                Unk_Show(self->field_90, true, true);
            }
            break;
        case 7:
            Unk_12c4ea0(self);
            break;
        case 8:
            Unk_12c51a0(self);
            break;
        case 9: {
            Unk_242c9a0* chosen = Unk_ListData(self);
            const u32 first = chosen->field_68;
            const u32 second = chosen->field_6c;
            const bool a = Unk_12bd0e0(self->field_90, first, 0);
            const bool b = Unk_12bd0e0(self->field_90, second, 0);
            if (a && b) {
                Unk_12c5f00(self, 0x2cac14c062276fd6, true, true);
                self->field_7c = 10;
            }
            break;
        }
        case 10:
            Unk_12c52d0(self);
            break;
        case 11:
            self->field_90->field_618->field_58_0 = false;
            if (Unk_IsLoaded(data)) {
                Unk_1505a30(data->field_70);
                self->field_7c = 12;
            } else {
                self->field_7c = 13;
            }
            break;
        case 13:
            if (Unk_IsLoaded(data)) {
                Unk_1505a30(data->field_70);
                self->field_7c = 12;
            }
            break;
        case 14:
            Unk_12c53d0(self);
            break;
        case 15:
            Unk_12c5610(self);
            break;
        case 16:
            Unk_12c58f0(self);
            break;
        case 17:
            Unk_12c5a20(self);
            break;
        case 18:
            if (Unk_eb8c60(reinterpret_cast<u64>(self->field_88))) {
                Unk_12c5f00(self, 0x2ca892c062245d19, false, false);
                self->field_7c = 14;
                Unk_Enable(self->field_90, false);
            }
            break;
        case 12:
            done = Unk_1505cf0(data->field_70);
            done &= self->field_90->Unk_IsLeft();
            done &= Unk_eb7830(self->field_80);
            break;
    }
    if (self->field_7c != 12)
        Unk_12bd7f0(self->field_90);
    return done;
}

// 0x71012c40b0
void Unk_12c40b0(void* a0) {
    Unk_12c3c60_Field* self = static_cast<Unk_12c3c60_Field*>(a0);
    Unk_242c9a0* data = Unk_ListData(self);
    switch (self->field_90->field_730) {
        case 0:
            return;
        case 1:
            self->field_90->Unk_Leave(Unk_242ccd0);
            Unk_eb77f0(reinterpret_cast<u64>(self->field_80));
            self->field_7c = 11;
            Unk_Show(self->field_90, false, true);
            data->field_60->field_14 = 2;
            Unk_14e1a00(self->field_90->field_600, false);
            self->field_90->Unk_HideButtons();
            break;
        case 2:
            self->field_7c = 3;
            Unk_12c5ab0(self);
            Unk_12bd120(self->field_90);
            Unk_Mark(self->field_90, true);
            Unk_12c5d80(self);
            self->field_90->field_618->field_58_0 = false;
            break;
        case 3:
            self->field_9c = data->field_60->field_10;
            Unk_12bd890(self->field_90);
            self->field_7c = 2;
            self->field_90->field_740->Unk_SetText(Unk_242cce8.Unk_5cfad0());
            data->field_60->field_14 = 0;
            Unk_12bd120(self->field_90);
            Unk_12c5f00(self, 0x2ca894c06224607f, true, false);
            break;
        case 4:
            self->field_9c = data->field_60->field_10;
            self->field_7c = 14;
            Unk_Mark(self->field_90, true);
            Unk_12c5f00(self, 0x2ca892c062245d19, true, false);
            if (self->field_90->field_760)
                Unk_14e1a00(self->field_90->field_738, false);
            break;
        case 5:
            if (!Unk_767950(data->field_60->Unk_Chosen(), 2)) {
                const bool a = Unk_12bedf0_call(reinterpret_cast<const Unk_12bedf0*>(data), 0);
                const bool b = Unk_12bedf0_call(reinterpret_cast<const Unk_12bedf0*>(data), 1);
                const u32 which = a && b ? Unk_RandomUpTo(1) : b;
                Unk_12bed00(data, which, data->field_60->field_10);
            }
            break;
        case 6:
            self->field_90->Unk_Leave(Unk_242ccd0);
            Unk_eb77f0(reinterpret_cast<u64>(self->field_80));
            Unk_14e1a00(self->field_90->field_600, false);
            self->field_90->Unk_HideButtons();
            self->field_7c = 11;
            Unk_Show(self->field_90, false, true);
            data->field_60->field_14 = 6;
            break;
    }
    self->field_90->field_730 = 0;
}

// 0x71012c4540
void Unk_12c4540(void* a0) {
    Unk_12c3c60_Field* self = static_cast<Unk_12c3c60_Field*>(a0);
    Unk_242c9a0* data = Unk_ListData(self);
    if (self->field_88->field_5e0->field_58)
        return;
    switch (self->field_b0[Unk_eb8ea0_get(reinterpret_cast<const Unk_eb8ea0*>(self->field_88))]) {
        case 0:
            data->field_60->field_14 = 5;
            self->field_90->Unk_Leave(Unk_242ccd0);
            Unk_eb77f0(reinterpret_cast<u64>(self->field_80));
            self->field_7c = 11;
            Unk_Show(self->field_90, false, true);
            break;
        case 1:
            Unk_Mark(self->field_90, false);
            Unk_12bd890(self->field_90);
            self->field_7c = 2;
            self->field_90->field_740->Unk_SetText(Unk_242cce8.Unk_5cfad0());
            data->field_60->field_14 = 0;
            Unk_12bd120(self->field_90);
            Unk_12c5f00(self, 0x2ca894c06224607f, true, false);
            Unk_Enable(self->field_90, false);
            self->field_9c = data->field_60->field_10;
            break;
        case 2:
            data->field_60->field_14 = 4;
            self->field_90->Unk_Leave(Unk_242ccd0);
            Unk_eb77f0(reinterpret_cast<u64>(self->field_80));
            self->field_7c = 11;
            Unk_Show(self->field_90, false, true);
            break;
        case 3:
            Unk_12c6250(self);
            self->field_7c = 4;
            Unk_12c5d80(self);
            Unk_Show(self->field_90, true, true);
            break;
        case 4:
            self->field_7c = 1;
            data->field_60->field_14 = 0;
            Unk_Mark(self->field_90, false);
            Unk_12bd120(self->field_90);
            self->field_90->field_618->field_58_0 = true;
            Unk_Show(self->field_90, true, true);
            Unk_Enable(self->field_90, false);
            break;
    }
}

// 0x71012c6600
void Unk_12c6600(void* a0, void* a1, u32 count) {
    Unk_242c9a0* self = static_cast<Unk_242c9a0*>(a0);
    u64* keys = static_cast<u64*>(a1);
    self->field_b0 = true;
    for (s32 i = 0; i < 7; ++i) {
        if (i < static_cast<s32>(count)) {
            Unk_67d450(self->field_f0, &keys[i], self->field_b8[i]);
            self->field_78[i] = self->field_b8[i];
        } else {
            self->field_78[i] = nullptr;
        }
    }
}

// The keys of the choices' texts.
struct Unk_12c5ab0_Texts {
    u64 field_0[7];
};
// The key of an empty text.
constexpr u64 kNone = 0xcbf29ce484222645;

// NON_MATCHING: the original doesn't move the first answers' stores, the same in both arms, ahead
// of the test. 0x71012c5ab0
void Unk_12c5ab0(void* a0) {
    Unk_12c3c60_Field* self = static_cast<Unk_12c3c60_Field*>(a0);
    Unk_242c9a0* data = Unk_ListData(self);
    Unk_12c5ab0_Texts texts;
    if (Unk_767950(data->field_60->Unk_Chosen(), 2)) {
        self->field_b0[0] = 0;
        self->field_b0[1] = 1;
        self->field_b0[2] = 4;
        static const Unk_12c5ab0_Texts kTexts = {{0xea265cc0849781a8, 0xea2660c084978874,
                                                  0xea265fc0849786c1, kNone, kNone, kNone, kNone}};
        texts = kTexts;
        u32 count;
        if (Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(data->field_60->field_8)) >
            1) {
            count = 3;
        } else {
            self->field_b0[1] = 4;
            texts.field_0[1] = 0xea265fc0849786c1;
            count = 2;
        }
        Unk_12c6600(data, texts.field_0, count);
    } else {
        self->field_b0[0] = 0;
        self->field_b0[1] = 1;
        self->field_b0[2] = 2;
        self->field_b0[3] = 3;
        self->field_b0[4] = 4;
        static const Unk_12c5ab0_Texts kTexts = {{0xea265cc0849781a8, 0xea2660c084978874,
                                                  0xea265dc08497835b, 0xea265ec08497850e,
                                                  0xea265fc0849786c1, kNone, kNone}};
        texts = kTexts;
        u32 count;
        if (Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(data->field_60->field_8)) >
            1) {
            count = 5;
        } else {
            self->field_b0[1] = 2;
            self->field_b0[2] = 3;
            self->field_b0[3] = 4;
            texts.field_0[1] = 0xea265dc08497835b;
            texts.field_0[2] = 0xea265ec08497850e;
            texts.field_0[3] = 0xea265fc0849786c1;
            texts.field_0[4] = kNone;
            texts.field_0[5] = kNone;
            count = 4;
        }
        Unk_12c6600(data, texts.field_0, count);
    }
    self->field_88->Unk_SetText(Unk_242cce8.Unk_5cfad0());
}

// NON_MATCHING: the original doesn't move the first answers' stores, the same in both arms, ahead
// of the test. 0x71012c6250
void Unk_12c6250(void* a0) {
    Unk_12c3c60_Field* self = static_cast<Unk_12c3c60_Field*>(a0);
    Unk_242c9a0* data = Unk_ListData(self);
    Unk_12c5ab0_Texts texts;
    if (Unk_762d70_call(static_cast<const Unk_762d70*>(
            data->field_60->field_8->vf10(data->field_60->field_10))) != 0) {
        self->field_a0[0] = 0;
        self->field_a0[1] = 1;
        self->field_a0[2] = 2;
        self->field_a0[3] = 3;
        static const Unk_12c5ab0_Texts kTexts = {{0xe6288c0bc3f37a80, 0xe6288d0bc3f37c33,
                                                  0xe6288e0bc3f37de6, 0xe6288f0bc3f37f99, kNone,
                                                  kNone, kNone}};
        texts = kTexts;
        Unk_12c6600(data, texts.field_0, 4);
    } else {
        self->field_a0[0] = 0;
        self->field_a0[1] = 3;
        static const Unk_12c5ab0_Texts kTexts = {
            {0xe6288c0bc3f37a80, 0xe6288f0bc3f37f99, kNone, kNone, kNone, kNone, kNone}};
        texts = kTexts;
        Unk_12c6600(data, texts.field_0, 2);
    }
    self->field_88->Unk_SetText(Unk_242cd00.Unk_5cfad0());
}

// 0x71012c6d60
bool Unk_12c6d60(void* a0) {
    Unk_12c6d60_Zukan* self = static_cast<Unk_12c6d60_Zukan*>(a0);
    Unk_242c9a0* data = Unk_ListData(self);
    Unk_15032c0(data->field_70);
    bool done = false;
    switch (self->field_7c) {
        case 0:
            if (Unk_eb6530(self->field_88) && Unk_eb7790(self->field_80)) {
                self->field_88->Unk_ShowButton(true);
                Unk_12bc780(self->field_88);
                Unk_Enable(self->field_88, false);
                self->field_7c = 1;
            }
            break;
        case 1:
            if (self->field_88->field_730 != 0) {
                switch (self->field_88->field_730) {
                    case 1:
                        self->field_7c = 2;
                        data->field_60->field_14 = 2;
                        Unk_Show(self->field_88, false, true);
                        Unk_12bc6d0(self->field_88, false);
                        break;
                    case 2:
                        self->field_7c = 2;
                        data->field_60->field_14 = 1;
                        Unk_Show(self->field_88, false, true);
                        Unk_12bc6d0(self->field_88, false);
                        break;
                }
                self->field_88->field_730 = 0;
            }
            break;
        case 2:
            self->field_88->Unk_Leave(Unk_242cde8);
            Unk_eb77f0(reinterpret_cast<u64>(self->field_80));
            Unk_14e1a00(self->field_88->field_600, false);
            self->field_88->Unk_ShowButton(false);
            self->field_88->field_618->field_58_0 = false;
            if (Unk_IsLoaded(data)) {
                Unk_1505a30(data->field_70);
                self->field_7c = 3;
            } else {
                self->field_7c = 4;
            }
            break;
        case 4:
            if (Unk_IsLoaded(data)) {
                Unk_1505a30(data->field_70);
                self->field_7c = 3;
            }
            break;
        case 3:
            done = Unk_1505cf0(data->field_70);
            done &= self->field_88->Unk_IsLeft();
            done &= Unk_eb7830(self->field_80);
            break;
    }
    if (self->field_7c != 3)
        Unk_12bd7f0(self->field_88);
    return done;
}
