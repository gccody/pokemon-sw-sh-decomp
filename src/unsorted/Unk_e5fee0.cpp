// Scope: common
//
// The step of the field menu's state ("FieldMenuState": 0x7100e5fa80 sets it up): its menu, the
// Rotom's messages that take turns next to it, and what the menu has been asked to do. Placeholder
// names: rename once the classes are known.
#include <types.h>

#include "contents/common/framework.h"

// A message of the Rotom's.
struct Unk_23f2880_Message {
    u64 field_0;   // its text
    bool field_8;  // with an icon
    u32 field_c;   // its kind
};
PKMN_SIZE_ASSERT(Unk_23f2880_Message, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f2880_Message, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f2880_Message, field_c, 0xc);

// The app's data; its type getter is out of line (0x7100e61170).
class Unk_23f2880 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    const Unk_23f2880_Message& Unk_Message(u32 index) const { return field_78[index]; }
    bool Unk_HasIcon() const { return field_b8 != 0 && field_4c8 && Unk_Message(field_bc).field_8; }

    u32 field_60;  // what the menu is asked to do
    u8 _64[0x14];
    Unk_23f2880_Message* field_78;
    u8 _80[0x38];
    u32 field_b8;  // the number of messages
    u32 field_bc;  // the one shown
    u32 field_c0;  // for how long
    u8 _c4[0x404];
    bool field_4c8;  // whether messages are shown
};
PKMN_OFFSET_ASSERT(Unk_23f2880, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23f2880, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23f2880, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23f2880, field_bc, 0xbc);
PKMN_OFFSET_ASSERT(Unk_23f2880, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23f2880, field_4c8, 0x4c8);

struct Unk_14aaec0_Parts;
struct Unk_14aad40_Result {
    u8 _0[0x58];
    u8 field_58_0 : 1, : 7;
};
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts* parts, const u64& key);
bool Unk_14ab2b0(u64 parts, u64 key);
class Unk_23f4760;
void Unk_e833a0(Unk_23f4760* layout, const char* name);

struct Unk_e5fee0_Icon {
    u8 _0[0x141];
    bool field_141;
};
PKMN_OFFSET_ASSERT(Unk_e5fee0_Icon, field_141, 0x141);

// The layout of a view.
struct Unk_e5fee0_Layout {
    // Shows or hides the part with that name.
    void Unk_ShowPart(u64 key, bool on) { Unk_14aad40(field_1b0, key)->field_58_0 = on; }
    // Whether the animation with that name is over.
    bool Unk_IsDone(u64 key) {
        if (field_1b0 == nullptr)
            return true;
        return Unk_14ab2b0(reinterpret_cast<u64>(field_1b0), reinterpret_cast<u64>(&key));
    }
    void Unk_Appear() {
        Unk_ShowPart(0x080a8e808288e407, true);
        Unk_Play("anime_in");
    }
    void Unk_Play(const char* name) { Unk_e833a0(reinterpret_cast<Unk_23f4760*>(this), name); }

    u8 _0[0x1b0];
    Unk_14aaec0_Parts* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_e5fee0_Layout, field_1b0, 0x1b0);

// A view of the menu: "FieldMenuView", its bar, "FieldMenuRotomView".
struct Unk_e5fee0_View {
    void Unk_SetPlain(bool plain) { field_618->field_141 = plain; }

    u8 _0[0x100];
    Unk_e5fee0_Layout field_100;
    u8 _2b8[0x313];
    bool field_5cb;  // whether it goes
    u8 _5cc[0x4c];
    Unk_e5fee0_Icon* field_618;
    u8 _620[0x1a8];
    Unk_e5fee0_View* field_7c8;
};
PKMN_OFFSET_ASSERT(Unk_e5fee0_View, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_e5fee0_View, field_5cb, 0x5cb);
PKMN_OFFSET_ASSERT(Unk_e5fee0_View, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_e5fee0_View, field_7c8, 0x7c8);

bool Unk_e649d0(void* menu);
void Unk_e64ab0(void* menu);
void Unk_e64780(void* menu);
bool Unk_e64b40(void* menu, u32 item);
void Unk_e64070(void* menu, u32 on);
void Unk_e664c0(void* rotom, u64 text, u32 face, void* name);
bool Unk_eb7790(void* bar);
bool Unk_eb7830(void* bar);
void Unk_eb77f0(u64 bar);
extern const Unk_5cfad0_Literal Unk_23f2868 __attribute__((visibility("hidden")));

class Unk_e5fee0_State : public Unk_23f43c8 {
public:
    void Unk_SetText(u64 text, u32 face) {
        Unk_e664c0(field_88, text, face, reinterpret_cast<void*>(0x69a2ca6dba693817));
    }
    void Unk_ShowMessage(Unk_23f2880* data) {
        const Unk_23f2880_Message& message = data->Unk_Message(data->field_bc);
        Unk_SetText(message.field_0, message.field_c == 7 ? 2 : 1);
    }
    void Unk_Leave(u32 state) {
        field_7c = state;
        Unk_e80580(reinterpret_cast<u64>(field_80), false, true);
    }

    u8 _78[4];
    u32 field_7c;
    Unk_e5fee0_View* field_80;
    Unk_e5fee0_View* field_88;
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_e5fee0_State, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_e5fee0_State, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_e5fee0_State, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_e5fee0_State, field_90, 0x90);

inline void Unk_FadeOut(Unk_e5fee0_View* view) {
    if (view->field_5cb)
        return;
    view->field_5cb = true;
    Unk_e64070(view, 0);
    view->field_100.Unk_Play("anime_fade_out");
    Unk_e5fee0_View* other = view->field_7c8;
    if (!other->field_5cb) {
        other->field_5cb = true;
        other->field_100.Unk_Play("anime_fade_out");
    }
}

// 0x7100e5fee0
bool Unk_e5fee0(void* a0) {
    Unk_e5fee0_State* self = static_cast<Unk_e5fee0_State*>(a0);
    Unk_23f2880* data = Unk_DynamicCast<Unk_23f2880>(Unk_HandleObject(self->field_68));
    if (data->field_b8 >= 2 && data->field_4c8) {
        if (++data->field_c0 >= 150) {
            data->field_bc = (data->field_bc + 1) % data->field_b8;
            data->field_c0 = 0;
            self->Unk_ShowMessage(data);
            {
                self->field_88->field_100.Unk_ShowPart(0xb3b0f3cfce17c1a2, data->Unk_HasIcon());
                self->field_80->Unk_SetPlain(!data->Unk_HasIcon());
            }
        }
    }
    bool done = false;
    switch (self->field_7c) {
        case 0: {
            bool ready = Unk_e649d0(self->field_80);
            ready &= Unk_eb7790(reinterpret_cast<void*>(self->field_90));
            if (data->field_b8 != 0)
                ready &= self->field_88->field_100.Unk_IsDone(0xf7798f28a97c0468);
            if (!ready)
                break;
            self->field_7c = 1;
            if (data->field_b8 != 0) {
                self->field_88->field_100.Unk_ShowPart(0xb3b0f3cfce17c1a2, data->Unk_HasIcon());
                self->field_80->Unk_SetPlain(!data->Unk_HasIcon());
            }
            break;
        }
        case 1:
            switch (data->field_60) {
                case 1:
                case 2:
                    self->Unk_Leave(5);
                    break;
                case 4:
                    self->field_7c = 3;
                    break;
                case 5:
                    if (data->Unk_HasIcon() && Unk_e64b40(self->field_80, 5))
                        self->Unk_Leave(5);
                    break;
                case 6:
                    if (Unk_e64b40(self->field_80, 4))
                        self->Unk_Leave(5);
                    break;
                case 7:
                    if (data->field_b8 == 0) {
                        self->field_88->field_100.Unk_Appear();
                    }
                    data->field_4c8 = false;
                    self->Unk_SetText(0x3db982692d6f93e8, 1);
                    self->field_88->field_100.Unk_ShowPart(0xb3b0f3cfce17c1a2, false);
                    self->field_80->Unk_SetPlain(true);
                    break;
                case 8:
                    data->field_4c8 = true;
                    data->field_c0 = 0;
                    if (data->field_b8 != 0) {
                        self->Unk_ShowMessage(data);
                        {
                            self->field_88->field_100.Unk_ShowPart(0xb3b0f3cfce17c1a2,
                                                                   data->Unk_HasIcon());
                            self->field_80->Unk_SetPlain(!data->Unk_HasIcon());
                        }
                    } else {
                        self->field_88->field_100.Unk_Play("anime_out");
                        self->Unk_Leave(4);
                    }
                    break;
            }
            data->field_60 = 0;
            break;
        case 3:
            Unk_e64ab0(self->field_80);
            data->field_60 = 0;
            self->field_7c = 1;
            break;
        case 4:
            if (!self->field_88->field_100.Unk_IsDone(0xbf2bb2531b7cde14))
                break;
            self->field_7c = 1;
            Unk_e80580(reinterpret_cast<u64>(self->field_80), true, true);
            self->field_88->field_100.Unk_ShowPart(0x080a8e808288e407, false);
            break;
        case 5:
            Unk_e64780(self->field_80);
            Unk_FadeOut(self->field_80);
            Unk_eb77f0(self->field_90);
            if (data->Unk_HasIcon())
                self->field_88->field_100.Unk_ShowPart(0xb3b0f3cfce17c1a2, false);
            Unk_1502120(Unk_23f2868.Unk_5cfad0());
            self->field_7c = 6;
            break;
        case 6: {
            done = self->field_80->field_5cb &&
                   self->field_80->field_100.Unk_IsDone(0x0e11b6180524648d);
            done &= Unk_eb7830(reinterpret_cast<void*>(self->field_90));
            break;
        }
    }
    return done;
}
