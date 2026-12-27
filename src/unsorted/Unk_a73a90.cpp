// Scope: common
//
// The state of the list of up to 100 players that the save data keeps
// (src/unsorted/Unk_10466d0.cpp): it shows the list, asks whether to take the chosen player off it,
// and does. Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <types.h>

#include "contents/common/framework.h"
#include "unsorted/Unk_10473b0.h"

class Unk_e7eb10_Object : public Unk_239a418 {
public:
    Unk_239a418* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e7eb10_Object, field_60, 0x60);
Unk_239a418_Ref<Unk_e7eb10_Object> Unk_e7eb10(u64 owner, u32 id);
bool Unk_eb6530(void* view);
void Unk_eb6230(Unk_e807f0* view, u32);
bool Unk_eb7790(void* bar);
bool Unk_eb7830(void* bar);
struct Unk_eb8ea0;
u32 Unk_eb8ea0_get(const Unk_eb8ea0* message);

// The screen's fades.
extern u64 Unk_24ba638;
extern u8 Unk_1f07b30;
void Unk_c43ed0(u64 fade, u32 index, u32 arg2, u32 frames);
void Unk_c44410(u64 fade, u32 index, u32 kind, u64 from, u64 color, u32 frames, bool, bool);
bool Unk_c44310(u64 fade, u32 index);

// The players: the first function hands out their list, the second takes one off it.
u64 Unk_1047170(u64);
void* Unk_1046fa0(void*, void* player);

// The view of the list.
struct Unk_a73a90_View {
    void Unk_SetPlayers(const Unk_10473b0_List& players) { field_5e0 = players; }

    u8 _0[0x5cc];
    u32 field_5cc;  // what the player does: 1 chooses, 2 goes back
    s32 field_5d0;  // which player
    u8 _5d4[0xc];
    Unk_10473b0_List field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_a73a90_View, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_a73a90_View, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_a73a90_View, field_5e0, 0x5e0);
void Unk_a72860(void* view);
void Unk_a728d0(void* view);

struct Unk_23a0e68;
u32 Unk_67be60_call(Unk_23a0e68* buffer, const u16* text);
void Unk_1314a80(void* words, u32 index, Unk_239a418& text, u8 gender, u8 language);

// The app's data; its type getter is out of line (0x7100a70780).
class Unk_23c5d68 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x20];
    Unk_239a418_Ref<Unk_239a418> field_80;  // a text buffer
    Unk_239a418_Ref<Unk_239a418> field_88;  // the words of the messages
    u8 field_90[8];
};
PKMN_OFFSET_ASSERT(Unk_23c5d68, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c5d68, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23c5d68, field_90, 0x90);

// What a message with a choice shows besides its text.
struct Unk_a73a90_Choice {
    Unk_a73a90_Choice()
        : field_0(), field_38(true), field_3a(-1), field_3c(false), field_3d(false) {}
    u64 field_0[7];
    bool field_38;
    s16 field_3a;
    bool field_3c;
    bool field_3d;
};
PKMN_SIZE_ASSERT(Unk_a73a90_Choice, 0x40);
PKMN_OFFSET_ASSERT(Unk_a73a90_Choice, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_a73a90_Choice, field_3a, 0x3a);
PKMN_OFFSET_ASSERT(Unk_a73a90_Choice, field_3c, 0x3c);
void Unk_a6f780(void* data, void* params, void* choice, void* messages, void*, void*, void*);

class Unk_a73a90_State : public Unk_23f43c8 {
public:
    Unk_a73a90_View* field_78;
    Unk_23f6118* field_80;
    Unk_23f6218* field_88;
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_a73a90_State, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_a73a90_State, field_90, 0x90);

template <class T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
inline Unk_23c5d68* Unk_Data(Unk_a73a90_State* self) {
    return Unk_DynamicCast<Unk_23c5d68>(Unk_HandleObject(self->field_68));
}
inline const Unk_10473b0_List& Unk_Players(Unk_23c5d68* data) {
    return *reinterpret_cast<const Unk_10473b0_List*>(
        Unk_1047170(reinterpret_cast<u64>(data->field_90)));
}
inline void Unk_SetName(const Unk_239a418_Ref2<Unk_239a418>& buffer, const u16* name) {
    Unk_67be60_call(reinterpret_cast<Unk_23a0e68*>(buffer.m_ptr), name);
}
inline void Unk_SetWord(const Unk_239a418_Ref2<Unk_239a418>& words,
                        const Unk_239a418_Ref2<Unk_239a418>& text,
                        const Unk_10473b0& player) {
    Unk_1314a80(words.m_ptr, 0, *text.m_ptr, player.field_31, player.field_0);
}
// Shows a message with a choice (the view's vf17).
inline void Unk_Show(Unk_23f6218* view,
                     const Unk_eb8930_Params& params,
                     const Unk_a73a90_Choice& choice) {
    using Method = void (*)(Unk_23f6218*, const Unk_eb8930_Params&, const Unk_a73a90_Choice&);
    (*reinterpret_cast<Method**>(view))[17](view, params, choice);
}

// 0x7100a73a90
bool Unk_a73a90(void* a0) {
    Unk_a73a90_State* self = static_cast<Unk_a73a90_State*>(a0);
    switch (self->field_90) {
        case 0:
            if (Unk_eb6530(self->field_78) || !Unk_eb7790(self->field_80))
                break;
            self->field_90 = 1;
        case 1:
            Unk_a72860(self->field_78);
            self->field_90 = 2;
        case 2:
            if (self->field_78->field_5cc == 2)
                self->field_90 = 7;
            else if (self->field_78->field_5cc == 1)
                self->field_90 = 3;
            break;
        case 3: {
            Unk_eb8930_Params params;
            Unk_a73a90_Choice choice;
            const u64 owner =
                Unk_DynamicCast<Unk_23f41d0>(Unk_HandleObject(self->field_60))->field_b8;
            Unk_239a418_Ref<Unk_e7eb10_Object> found = Unk_e7eb10(owner, 0);
            Unk_23c5d68* data = Unk_Data(self);
            Unk_10473b0 player = Unk_Players(data)[self->field_78->field_5d0];
            Unk_SetName(data->field_80, player.field_2);
            Unk_SetWord(data->field_88, data->field_80, player);
            Unk_a6f780(data, &params, &choice,
                       Unk_Temporary(Unk_239a418_Ref<Unk_239a418>(found.Get()->field_60)),
                       Unk_Temporary(u64(0x21ca60d9676419be)),
                       Unk_Temporary(u64(0xa48f7c7ea132f2e1)),
                       Unk_Temporary(u64(0xa48f757ea132e6fc)));
            Unk_Show(self->field_88, params, choice);
            Unk_ViewE807f0(self->field_88, false);
        }
            self->field_90 = 4;
        case 4:
            if (!self->field_88->Unk_IsDoneEb8e80())
                break;
            if (Unk_eb8ea0_get(reinterpret_cast<const Unk_eb8ea0*>(self->field_88)) == 0) {
                Unk_10473b0 player = Unk_Players(Unk_Data(self))[self->field_78->field_5d0];
                Unk_1046fa0(Unk_Data(self)->field_90, &player);
                const float32x4_t color = {0.0f, 0.0f, 0.0f, 255.0f};
                Unk_c44410(Unk_24ba638, 0, 0, reinterpret_cast<u64>(&Unk_1f07b30),
                           reinterpret_cast<u64>(&color), 0x10, false, true);
                self->field_90 = 5;
            } else {
                self->field_90 = 1;
            }
            break;
        case 5:
            if (Unk_c44310(Unk_24ba638, 0)) {
                self->field_78->Unk_SetPlayers(Unk_Players(Unk_Data(self)));
                Unk_a728d0(self->field_78);
                Unk_c43ed0(Unk_24ba638, 0, 0, 0x10);
                self->field_90 = 6;
            }
            break;
        case 6:
            if (Unk_c44310(Unk_24ba638, 0))
                self->field_90 = 1;
            break;
        case 7:
            Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_78), 1);
            Unk_eb77f0(self->field_80);
            self->field_90 = 8;
        case 8:
            if (!Unk_eb6530(self->field_78) && Unk_eb7830(self->field_80))
                return true;
            break;
        default:
            UNK_CHECK(false);
    }
    return false;
}
