// Scope: common
//
// Writes a row of the view where a Pokemon remembers moves: the move's name, its type's icon and
// its PP. What a callable of the view's calls. Placeholder names: rename once the classes are
// known.
#include "gflib3/Unk_239a418.h"

struct Unk_14abe00_Parts;
struct Unk_765ae0;
u8 Unk_765ae0_call(const Unk_765ae0* pokemon, u8 index);
u32 Unk_765b70(u64 pokemon, u32 index);
u8 Unk_780ca0(u32 move, u8 arg);
u8 Unk_780d40(u32 move);
u64 Unk_8f3180(void* parts, void* key);
void Unk_1314fd0(void* words, u32 index, u32 move);
void Unk_1315b90(void* words, u32 index, u32 number, u32 digits, u32 arg4, u32 arg5);
void Unk_14d6920(void* self, u8 a1, u32 a2, void* pane, u32 a4, u32 a5);
void Unk_67d450(Unk_239a418* messages, u64* message, Unk_239a418* text);
void Unk_14ac370(Unk_14abe00_Parts* parts, u64 key, u32 arg);

// What Unk_e7eb10 returns a reference to: a reference of its own.
class Unk_e7eb10_Object : public Unk_239a418 {
public:
    Unk_239a418_Ref2<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_e7eb10_Object, field_60, 0x60);
Unk_239a418_Ref<Unk_e7eb10_Object> Unk_e7eb10(u64 owner, u32 id);

// The panes' keys of a row.
struct Unk_2446a60_Entry {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 _20[0x18];
};
PKMN_SIZE_ASSERT(Unk_2446a60_Entry, 0x38);
extern const Unk_2446a60_Entry Unk_2446a60[];

// The view's parts (vtable 0x7102442140), as these functions read them.
class Unk_150c700_Parts : public Unk_239a418 {
public:
    u8 _60[0x2e0 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_2e0;
    Unk_239a418_Ref2<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_150c700_Parts, field_2e0, 0x2e0);

struct Unk_150c700_Args {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u64 field_10;  // the Pokemon
};
PKMN_OFFSET_ASSERT(Unk_150c700_Args, field_10, 0x10);
struct Unk_150c700_Scene {
    u8 _0[0xb0];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_150c700_Scene, field_b0, 0xb0);

inline void* Unk_Find(Unk_150c700_Parts* parts, u64 key) {
    return reinterpret_cast<void*>(Unk_8f3180(parts, &key));
}
// Neither the empty name's key nor 0.
inline bool Unk_Has(const u64& key) {
    return key != 0xcbf29ce484222645 && key != 0;
}

struct Unk_150c700_View {
    Unk_239a418_Ref2<Unk_239a418> Unk_Messages() const {
        return Unk_e7eb10(field_60->field_b0, 0).m_ptr->field_60;
    }
    Unk_239a418_Ref<Unk_239a418> Unk_Words() const {
        return Unk_239a418_Ref<Unk_150c700_Parts>(field_2b0).m_ptr->field_2e0;
    }
    // The pane of that key, null for no key.
    void* Unk_Pane(const u64& key) const {
        return Unk_Has(key) ? Unk_Find(field_2b0.m_ptr, key) : nullptr;
    }

    u8 _0[0x60];
    Unk_150c700_Scene* field_60;
    u8 _68[0x2b0 - 0x68];
    Unk_239a418_Ref<Unk_150c700_Parts> field_2b0;
    u8 _2b8[0x538 - 0x2b8];
    Unk_239a418_Ref<Unk_239a418> field_538;
    u8 _540[0x5d0 - 0x540];
    Unk_150c700_Args* field_5d0;
    u8 _5d8[0x610 - 0x5d8];
    u32 field_610[1];  // the rows' moves
};
PKMN_OFFSET_ASSERT(Unk_150c700_View, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_150c700_View, field_538, 0x538);
PKMN_OFFSET_ASSERT(Unk_150c700_View, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_150c700_View, field_610, 0x610);

struct Unk_150c700_Callable {
    Unk_150c700_View* field_0;
};

// 0x710150bf50
void Unk_150bf50(Unk_150c700_View* self,
                 u64 message,
                 u64 key,
                 Unk_239a418_Ref2<Unk_239a418> messages) {
    Unk_67d450(messages.m_ptr, &message,
               Unk_239a418_Ref2<Unk_239a418>(
                   Unk_239a418_Ref<Unk_150c700_Parts>(self->field_2b0).m_ptr->field_2e8)
                   .Get());
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(
                    Unk_239a418_Ref2<Unk_150c700_Parts>(self->field_2b0.m_ptr).Get()),
                reinterpret_cast<u64>(&key), 10);
}

// Writes both numbers of a row.
inline void Unk_SetNumbers(Unk_150c700_View* view,
                           void* words,
                           u32 row,
                           u8 left,
                           u8 most,
                           const Unk_239a418_Ref2<Unk_239a418>& messages) {
    Unk_1315b90(words, 0, left, 2, 0, 1);
    Unk_1315b90(words, 1, most, 2, 0, 1);
    Unk_150bf50(view, 0x2d69fa0c859013aa, Unk_2446a60[row].field_18, messages);
}

// 0x710150c700
void Unk_150c700(void* a0, void* a1, void* a2, void* a3) {
    Unk_150c700_View* view = static_cast<Unk_150c700_Callable*>(a0)->field_0;
    const u32 index = *static_cast<u32*>(a1);
    const u32 row = *static_cast<u32*>(a3);
    Unk_239a418_Ref2<Unk_239a418> messages = view->Unk_Messages();
    Unk_239a418_Ref<Unk_239a418> words = view->Unk_Words();
    Unk_239a418_Ref<Unk_239a418> icons = view->field_538;
    const u32 move = view->field_610[index];
    Unk_1314fd0(words.m_ptr, 0, move);
    Unk_150bf50(view, 0xd8e744aebeb7cd12, Unk_2446a60[row].field_8, messages);
    Unk_14d6920(icons.m_ptr, Unk_780d40(move), 1, view->Unk_Pane(Unk_2446a60[row].field_10), 0, 0);
    u8 left = Unk_780ca0(move, 0);
    u8 most = Unk_780ca0(move, 0);
    switch (view->field_5d0->field_4) {
        case 0:
            left = index >= 4
                       ? Unk_780ca0(move, 0)
                       : Unk_765ae0_call(
                             reinterpret_cast<const Unk_765ae0*>(view->field_5d0->field_10), index);
            most = index >= 4 ? Unk_780ca0(move, 0) : Unk_765b70(view->field_5d0->field_10, index);
            break;
        case 2:
            left = Unk_765ae0_call(reinterpret_cast<const Unk_765ae0*>(view->field_5d0->field_10),
                                   index);
            most = Unk_765b70(view->field_5d0->field_10, index);
            break;
    }
    Unk_SetNumbers(view, words.m_ptr, row, left, most, messages);
}
