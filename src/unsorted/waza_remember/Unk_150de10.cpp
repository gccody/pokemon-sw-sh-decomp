// Scope: common
//
// The steps of two states of the app where a Pokemon remembers moves: teaching a move
// (0x710150de10) and picking the move it replaces (0x710150eb20). Placeholder names: rename once
// the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"

// Placeholders: the signatures are what the calls pass.
struct Unk_14d6890;
struct Unk_1509aa0;
struct Unk_765dd0;
struct Unk_e807f0;
struct Unk_eb8ea0;
u32 Unk_765dd0_call(const Unk_765dd0* pokemon, u8 index);
u8 Unk_765de0(void* pokemon);
u32 Unk_766090(void* pokemon, u32 move);
void Unk_7664a0(void* pokemon, u8 index, u32 move);
void Unk_e80580(u64 view, bool, bool);
void Unk_e807f0_call(Unk_e807f0* view, bool);
void Unk_eb6230(Unk_e807f0* view, u32);
bool Unk_eb6530(void* view);
bool Unk_eb7790(void* fade);
void Unk_eb77f0(u64 fade);
bool Unk_eb7830(void* fade);
bool Unk_eb8e80(u64 message);
u32 Unk_eb8ea0_get(const Unk_eb8ea0* message);
void Unk_1313580(void* words, u32 index, void* pokemon);
void Unk_1314fd0(void* words, u32 index, u32 move);
void Unk_14d6840(void* list);
bool Unk_14d6890_check(const Unk_14d6890* list);
void Unk_14e1a00(void* pane, bool);
void Unk_14e1a30(u64 pane, bool);
void Unk_1509aa0_set(const Unk_1509aa0* view);
void Unk_150e220(void* state, u64 label, bool);
void Unk_150eef0(void* state, u64 label);

// What the app is asked to do, and what it did.
struct Unk_150de10_Args {
    u32 field_0;
    u32 field_4;  // 1: the Pokemon's own moves
    u32 field_8;  // the move to learn
    u32 field_c;  // the move it replaced
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_150de10_Args, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_150de10_Args, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_150de10_Args, field_10, 0x10);

// The app's data (its constructor: src/unsorted/Unk_15081e0.cpp).
class Unk_2446950 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();  // 0x7101508500

    Unk_150de10_Args* field_60;
};
PKMN_OFFSET_ASSERT(Unk_2446950, field_60, 0x60);

struct Unk_150de10_Pane {
    u8 _0[0x58];
    u8 field_58_0 : 1;
};
PKMN_SIZE_ASSERT(Unk_150de10_Pane, 0x59);
struct Unk_150de10_List {
    u8 _0[0x140];
    void* field_140;
};
PKMN_OFFSET_ASSERT(Unk_150de10_List, field_140, 0x140);

struct Unk_150de10_View {
    // The move the cursor is on.
    u32 Unk_Move() const {
        if (field_5d0->field_4 == 1)
            return Unk_765dd0_call(static_cast<const Unk_765dd0*>(field_5d0->field_10), field_5f0);
        return field_610[field_5f0];
    }
    void Unk_HidePanes() {
        Unk_14e1a00(field_738, false);
        Unk_14e1a00(field_748[0], false);
        Unk_14e1a00(field_748[1], false);
        Unk_14e1a00(field_748[2], false);
        Unk_14e1a00(field_748[3], false);
    }
    void Unk_HideTitle() {
        Unk_14e1a00(field_5d8, false);
        Unk_14e1a30(reinterpret_cast<u64>(field_5d8), false);
    }

    u8 _0[0x5d0];
    Unk_150de10_Args* field_5d0;
    void* field_5d8;
    u8 _5e0[0x10];
    u32 field_5f0;  // the cursor
    Unk_150de10_Pane* field_5f8;
    u32 field_600;  // what the player chose: 1 to leave, 2 a move
    void* field_608;
    u32 field_610[0x4a];  // the rows' moves
    void* field_738;
    void* field_740;
    void* field_748[4];
    Unk_150de10_List* field_768;
};
PKMN_OFFSET_ASSERT(Unk_150de10_View, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_150de10_View, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_150de10_View, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_150de10_View, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_150de10_View, field_738, 0x738);
PKMN_OFFSET_ASSERT(Unk_150de10_View, field_748, 0x748);
PKMN_OFFSET_ASSERT(Unk_150de10_View, field_768, 0x768);

struct Unk_150de10_Message {
    u8 _0[0x5d8];
    void* field_5d8;  // its words
};
PKMN_OFFSET_ASSERT(Unk_150de10_Message, field_5d8, 0x5d8);

struct Unk_150de10_State {
    Unk_2446950* Unk_Data() const {
        Unk_239a498* object =
            field_68 == nullptr ? nullptr : reinterpret_cast<Unk_239a498*>(field_68->field_60);
        if (object == nullptr || !Unk_IsKind<Unk_2446950>(object->vf_type()))
            return nullptr;
        return static_cast<Unk_2446950*>(object);
    }
    bool Unk_IsShown() const {
        const bool busy = Unk_eb6530(field_90);
        return Unk_eb7790(field_80) && !busy;
    }
    bool Unk_IsGone() const {
        return !Unk_eb6530(field_90) &
               Unk_14d6890_check(static_cast<const Unk_14d6890*>(field_90->field_768->field_140)) &
               Unk_eb7830(field_80);
    }

    u8 _0[0x68];
    Unk_239a418_Handle* field_68;
    u8 _70[0xc];
    u32 field_7c;
    void* field_80;
    Unk_150de10_Message* field_88;
    Unk_150de10_View* field_90;
    bool field_98;  // the move is one the Pokemon knows
};
PKMN_OFFSET_ASSERT(Unk_150de10_State, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_150de10_State, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_150de10_State, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_150de10_State, field_98, 0x98);

// 0x710150de10
bool Unk_150de10(void* a0) {
    Unk_150de10_State* self = static_cast<Unk_150de10_State*>(a0);
    Unk_150de10_Args* args = self->Unk_Data()->field_60;
    switch (self->field_7c) {
        case 0:
            if (self->Unk_IsShown()) {
                Unk_e80580(reinterpret_cast<u64>(self->field_90), true, true);
                Unk_1509aa0_set(reinterpret_cast<const Unk_1509aa0*>(self->field_90));
                self->field_7c = 1;
            }
            return false;
        case 1:
            if (self->field_90->field_600 == 0)
                return false;
            if (self->field_90->field_600 == 1) {
                self->field_7c = 4;
                Unk_1314fd0(self->field_88->field_5d8, 0, args->field_8);
                Unk_1313580(self->field_88->field_5d8, 0, args->field_10);
                Unk_150e220(self, 0x31bf7eddda46aa60, true);
                self->field_90->field_5f8->field_58_0 = false;
            } else if (self->field_90->field_600 == 2) {
                self->field_7c = Unk_765de0(args->field_10) < 4 ? 5 : 3;
                Unk_1314fd0(self->field_88->field_5d8, 0, args->field_8);
                Unk_150e220(self, 0x31bf80ddda46adc6, true);
                self->field_90->field_5f8->field_58_0 = false;
            }
            self->field_90->field_600 = 0;
            return false;
        case 2:
            if (Unk_eb8e80(reinterpret_cast<u64>(self->field_88))) {
                self->field_7c = 6;
                args->field_0 = 2;
            }
            return false;
        case 3:
            if (Unk_eb8e80(reinterpret_cast<u64>(self->field_88))) {
                switch (Unk_eb8ea0_get(reinterpret_cast<const Unk_eb8ea0*>(self->field_88))) {
                    case 0:
                        Unk_1314fd0(self->field_88->field_5d8, 0, args->field_8);
                        Unk_150e220(self, 0x31bf81ddda46af79, false);
                        self->field_7c = 2;
                        break;
                    case 1:
                        self->field_7c = 1;
                        self->field_90->field_5f8->field_58_0 = true;
                        Unk_e80580(reinterpret_cast<u64>(self->field_90), true, true);
                        Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_90), false);
                        break;
                }
            }
            return false;
        case 4:
            if (Unk_eb8e80(reinterpret_cast<u64>(self->field_88))) {
                switch (Unk_eb8ea0_get(reinterpret_cast<const Unk_eb8ea0*>(self->field_88))) {
                    case 0:
                        self->field_7c = 6;
                        args->field_0 = 0;
                        break;
                    case 1:
                        self->field_7c = 1;
                        self->field_90->field_5f8->field_58_0 = true;
                        Unk_e80580(reinterpret_cast<u64>(self->field_90), true, true);
                        Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_90), false);
                        break;
                }
            }
            return false;
        case 5:
            if (Unk_eb8e80(reinterpret_cast<u64>(self->field_88))) {
                switch (Unk_eb8ea0_get(reinterpret_cast<const Unk_eb8ea0*>(self->field_88))) {
                    case 0:
                        if (Unk_765de0(args->field_10) < 4) {
                            Unk_766090(args->field_10, args->field_8);
                        } else {
                            Unk_7664a0(args->field_10, self->field_90->field_5f0, args->field_8);
                            args->field_c = self->field_90->Unk_Move();
                        }
                        args->field_0 = 1;
                        self->field_7c = 6;
                        break;
                    case 1:
                        self->field_7c = 1;
                        self->field_90->field_5f8->field_58_0 = true;
                        Unk_e80580(reinterpret_cast<u64>(self->field_90), true, true);
                        Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_90), false);
                        break;
                }
            }
            return false;
        case 6:
            Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_90), 1);
            Unk_eb77f0(reinterpret_cast<u64>(self->field_80));
            self->field_90->Unk_HidePanes();
            self->field_90->Unk_HideTitle();
            Unk_14e1a00(self->field_90->field_608, false);
            self->field_90->field_5f8->field_58_0 = false;
            Unk_14d6840(self->field_90->field_768->field_140);
            self->field_7c = 7;
            return false;
        case 7:
            return self->Unk_IsGone();
    }
    return false;
}

// 0x710150eb20
bool Unk_150eb20(void* a0) {
    Unk_150de10_State* self = static_cast<Unk_150de10_State*>(a0);
    Unk_150de10_Args* args = self->Unk_Data()->field_60;
    switch (self->field_7c) {
        case 0:
            if (self->Unk_IsShown()) {
                Unk_e80580(reinterpret_cast<u64>(self->field_90), true, true);
                Unk_1509aa0_set(reinterpret_cast<const Unk_1509aa0*>(self->field_90));
                self->field_7c = 1;
            }
            return false;
        case 1:
            if (self->field_90->field_600 == 0)
                return false;
            if (self->field_90->field_600 == 1) {
                self->field_7c = 3;
                Unk_1314fd0(self->field_88->field_5d8, 0, args->field_8);
                Unk_150eef0(self, 0x73cd0d0f31b2412d);
                self->field_90->field_5f8->field_58_0 = false;
            } else if (self->field_90->field_600 == 2) {
                if (self->field_90->Unk_Move() == args->field_8) {
                    self->field_98 = true;
                    self->field_7c = 3;
                    Unk_1314fd0(self->field_88->field_5d8, 0, args->field_8);
                    Unk_150eef0(self, 0x73cd0d0f31b2412d);
                    self->field_90->field_5f8->field_58_0 = false;
                } else {
                    self->field_7c = 2;
                    Unk_1314fd0(self->field_88->field_5d8, 0, self->field_90->Unk_Move());
                    Unk_1314fd0(self->field_88->field_5d8, 1, args->field_8);
                    Unk_150eef0(self, 0x73cd0b0f31b23dc7);
                    self->field_90->field_5f8->field_58_0 = false;
                }
            }
            self->field_90->field_600 = 0;
            return false;
        case 2:
            if (Unk_eb8e80(reinterpret_cast<u64>(self->field_88))) {
                switch (Unk_eb8ea0_get(reinterpret_cast<const Unk_eb8ea0*>(self->field_88))) {
                    case 0:
                        Unk_7664a0(args->field_10, self->field_90->field_5f0, args->field_8);
                        args->field_c = self->field_90->Unk_Move();
                        args->field_0 = 1;
                        self->field_7c = 4;
                        break;
                    case 1:
                        self->field_7c = 1;
                        Unk_e80580(reinterpret_cast<u64>(self->field_90), true, true);
                        Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_90), false);
                        self->field_90->field_5f8->field_58_0 = true;
                        break;
                }
            }
            return false;
        case 3:
            if (Unk_eb8e80(reinterpret_cast<u64>(self->field_88))) {
                switch (Unk_eb8ea0_get(reinterpret_cast<const Unk_eb8ea0*>(self->field_88))) {
                    case 0:
                        self->field_7c = 4;
                        args->field_0 = 0;
                        if (self->field_98)
                            args->field_c = self->field_90->Unk_Move();
                        break;
                    case 1:
                        self->field_7c = 1;
                        Unk_e80580(reinterpret_cast<u64>(self->field_90), true, true);
                        Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_90), false);
                        self->field_90->field_5f8->field_58_0 = true;
                        break;
                }
            }
            return false;
        case 4:
            Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_90), 1);
            Unk_eb77f0(reinterpret_cast<u64>(self->field_80));
            self->field_90->Unk_HideTitle();
            Unk_14e1a00(self->field_90->field_608, false);
            self->field_90->field_5f8->field_58_0 = false;
            Unk_14d6840(self->field_90->field_768->field_140);
            self->field_7c = 5;
            return false;
        case 5:
            return self->Unk_IsGone();
    }
    return false;
}
