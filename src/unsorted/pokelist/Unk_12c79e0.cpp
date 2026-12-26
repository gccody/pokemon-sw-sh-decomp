// Scope: common
//
// The steps of a state of the list of the party's Pokemon ("PokeListStateBattle"):
// its answers to the choices, and whether it's done. Placeholder names: rename
// once the classes are known.
#include <types.h>

#include "contents/common/views.h"

struct Unk_14d6890;
bool Unk_14d6890_check(const Unk_14d6890*);
bool Unk_14ab2b0(u64 parts, u64 key);
bool Unk_eb6530(void* view);
bool Unk_eb7830(void* bar);
void Unk_e80580(u64 view, bool, bool);
void Unk_e807f0_call(Unk_e807f0* view, bool);
bool Unk_767950(void* pokemon, u32);
u32 Unk_765520(void* pokemon);
void Unk_1313580(void* values, u32 index, void* pokemon);
void Unk_12bfa20(void* view, u64* texts);
void Unk_12c00e0(void* view, u32);
void Unk_12c0320(void* view, u32);
void Unk_12c0410(void* view, u32);
void Unk_12c27e0(void* view);
void Unk_12c2ae0(void* view, bool);
void Unk_12c8840(void* view, u32);
void Unk_12c88e0(void* state, u64 text, bool);
bool Unk_12c8c10(void* state);

// The Pokemon the list goes through.
class Unk_12c79e0_Pokemon {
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
struct Unk_12c79e0_Args {
    void* Unk_At(u32 index) const { return field_8->vf10(index); }
    void* Unk_Chosen() const {
        if (field_0 == 2 && field_108 <= field_10)
            return Unk_At(field_108 + field_10 - 3);
        return Unk_At(field_10);
    }
    // Whether the choice isn't one of the Pokemon themselves.
    bool Unk_IsOther() const {
        const u32 index = field_10;
        if (field_0 == 2)
            return index >= field_108;
        if (index == 0)
            return false;
        return field_0 == 3;
    }

    u32 field_0;
    Unk_12c79e0_Pokemon* field_8;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    u32 field_1c;
    u8 _20[0x40];
    u32 field_60;
    u8 _64[0x7c];
    s32 field_e0[2];
    u8 _e8[0x18];
    bool field_100;
    u32 field_104;
    u32 field_108;
};
PKMN_OFFSET_ASSERT(Unk_12c79e0_Args, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_12c79e0_Args, field_108, 0x108);

class Unk_242c9a0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    Unk_12c79e0_Args* field_60;
};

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

struct Unk_12c79e0_Part {
    u8 _0[0x58];
    u8 field_58_0 : 1;
};
struct Unk_12c79e0_Entry {
    u8 _0[0x140];
    const Unk_14d6890* field_140;
};
PKMN_OFFSET_ASSERT(Unk_12c79e0_Entry, field_140, 0x140);
// The view named "PokeListViewBattle".
class Unk_12c79e0_View {
public:
    bool Unk_AreEntriesDone() const {
        return Unk_14d6890_check(field_6f8[0]->field_140) &&
               Unk_14d6890_check(field_6f8[1]->field_140) &&
               Unk_14d6890_check(field_6f8[2]->field_140) &&
               Unk_14d6890_check(field_6f8[3]->field_140);
    }
    // Whether the animation of the key is over.
    bool Unk_IsOver(const u64& key) const {
        return field_2b0 == 0 || Unk_14ab2b0(field_2b0, reinterpret_cast<u64>(&key));
    }

    u8 _0[0x2b0];
    u64 field_2b0;
    u8 _2b8[0x358];
    Unk_12c79e0_Part* field_610;
    u8 _618[0x88];
    // The choice made, or -1.
    u32 field_6a0;
    u8 _6a4[0x54];
    Unk_12c79e0_Entry* field_6f8[4];
};
PKMN_OFFSET_ASSERT(Unk_12c79e0_View, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_12c79e0_View, field_6a0, 0x6a0);
PKMN_OFFSET_ASSERT(Unk_12c79e0_View, field_6f8, 0x6f8);
// The view named "SystemMessageView".
struct Unk_12c79e0_MessageView {
    u8 _0[0x5d8];
    void* field_5d8;
};

// vtable 0x710242ce10
class Unk_12c79e0_State : public Unk_23f43c8 {
public:
    bool field_78;
    u32 field_7c;
    u32 field_80;
    const u32& Unk_Answer() const { return field_84[field_a0->field_6a0]; }

    // What each choice stands for.
    u32 field_84[5];
    Unk_12c79e0_MessageView* field_98;
    Unk_12c79e0_View* field_a0;
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_12c79e0_State, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_12c79e0_State, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_12c79e0_State, field_a8, 0xa8);

inline void Unk_Leave(Unk_12c79e0_State* self, const Unk_242c9a0* data, u32 how) {
    self->field_80 = 4;
    Unk_e80580(reinterpret_cast<u64>(self->field_a0), false, true);
    data->field_60->field_14 = how;
}
inline void Unk_Tell(Unk_12c79e0_State* self, u64 text) {
    Unk_12c2ae0(self->field_a0, false);
    Unk_12c8840(self->field_a0, 0);
    Unk_12c88e0(self, text, true);
    self->field_80 = 6;
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_98), false);
}

// NON_MATCHING: the original hashes the texts' names in loops that are unrolled late (so the test
// of the text is folded late as well); the names aren't known. With other names it's of the same
// size. 0x71012c79e0
void Unk_12c79e0(void* a0) {
    Unk_12c79e0_State* self = static_cast<Unk_12c79e0_State*>(a0);
    if (self->field_a0->field_6a0 == static_cast<u32>(-1))
        return;
    Unk_242c9a0* data = Unk_ListData(self);
    switch (self->field_84[self->field_a0->field_6a0]) {
        case 0: {
            Unk_12c79e0_Args* args = data->field_60;
            Unk_1313580(self->field_98->field_5d8, 0, args->Unk_Chosen());
            u64 text = 0;
            if (Unk_767950(args->Unk_Chosen(), 2)) {
                text = 0x06661bba3f954c76;
            } else if (args->Unk_IsOther()) {
                text = 0xb413806c9fbbfdbd;
            } else if (args->field_e0[0] == args->field_10 || args->field_e0[1] == args->field_10) {
                text = 0xb4137b6c9fbbf53e;
            } else if (Unk_765520(args->Unk_Chosen()) == 0) {
                text = 0xb4137e6c9fbbfa57;
            } else if (args->field_18 == args->field_10 || args->field_1c == args->field_10) {
                text = 0xb4137f6c9fbbfc0a;
            } else if (args->field_60 == 3) {
                text = 0xb4137d6c9fbbf8a4;
            } else if (args->field_104 == args->field_10) {
                text = 0xb4137b6c9fbbf53e;
            }
            if (text != 0) {
                Unk_Tell(self, text);
            } else {
                if (args->field_60 == 2) {
                    if (args->field_e0[0] == -1)
                        args->field_e0[0] = args->field_10;
                    else if (args->field_e0[1] == -1)
                        args->field_e0[1] = args->field_10;
                }
                data->field_60->field_14 = 1;
                self->field_80 = 4;
                Unk_e80580(reinterpret_cast<u64>(self->field_a0), false, true);
            }
            break;
        }
        case 1:
            Unk_Leave(self, data, 5);
            break;
        case 2:
            Unk_Leave(self, data, 4);
            break;
        case 3:
            self->field_80 = 1;
            self->field_a0->field_610->field_58_0 = true;
            break;
    }
    self->field_a0->field_6a0 = -1;
}

// NON_MATCHING: the original hashes the texts' names in loops that are unrolled late (so the test
// of the text is folded late as well); the names aren't known. With other names it's of the same
// size. 0x71012c7d60
void Unk_12c7d60(void* a0) {
    Unk_12c79e0_State* self = static_cast<Unk_12c79e0_State*>(a0);
    if (self->field_a0->field_6a0 == static_cast<u32>(-1))
        return;
    Unk_242c9a0* data = Unk_ListData(self);
    Unk_12c79e0_Args* args = data->field_60;
    const u32& answer = self->Unk_Answer();
    switch (answer) {
        case 4:
        case 5: {
            Unk_1313580(self->field_98->field_5d8, 0, args->Unk_Chosen());
            u64 text = 0;
            if (Unk_767950(args->Unk_Chosen(), 2)) {
                text = 0x06661bba3f954c76;
            } else if (args->Unk_IsOther()) {
                text = 0xb413806c9fbbfdbd;
            } else if (Unk_765520(args->Unk_Chosen()) == 0) {
                text = 0xb4137e6c9fbbfa57;
            } else if (args->field_18 == args->field_10 || args->field_1c == args->field_10) {
                text = 0xb4137f6c9fbbfc0a;
            } else if (args->field_60 == 3) {
                text = 0xb4137d6c9fbbf8a4;
            }
            if (text != 0) {
                Unk_Tell(self, text);
            } else {
                args->field_e0[answer == 5] = args->field_10;
                Unk_12c0410(self->field_a0, 1);
                self->field_80 = 1;
                self->field_a0->field_610->field_58_0 = true;
                Unk_12c27e0(self->field_a0);
            }
            break;
        }
        case 1:
            Unk_Leave(self, data, 5);
            break;
        case 3:
            self->field_80 = 1;
            self->field_a0->field_610->field_58_0 = true;
            break;
    }
    self->field_a0->field_6a0 = -1;
}

// 0x71012c80f0
bool Unk_12c80f0(void* a0) {
    Unk_12c79e0_State* self = static_cast<Unk_12c79e0_State*>(a0);
    bool done = self->field_a0->Unk_AreEntriesDone();
    const bool left = !Unk_eb6530(self->field_a0);
    const Unk_12c79e0_View* view = self->field_a0;
    done = done && left;
    // "anime_f_out"
    done &= view->Unk_IsOver(0x31b5f77ad1a1d139);
    done &= Unk_eb7830(self->field_a8);
    return done;
}
