// Scope: common
//
// The League Card's view: filled from a card's data, with its animations found by names made at run
// time (Unk_12b1550.h). Placeholder names: rename once the classes are known.
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_12b1550.h"

// Placeholders: the signatures are what the calls pass.
void Unk_14d1b20(void*);
const u64* Unk_5fd000(u64);
void Unk_14ab0c0(u64, u64);
bool Unk_14ab440(u64, u64, f32);
void Unk_67bfa0(void*);
struct Unk_67be60;
void Unk_67be60_call(Unk_67be60*, u64);
struct Unk_b6f8c0 {
    void Unk_b6fa70(Unk_67be60*) const;
};
void Unk_14cea80(void*, void*, u8, u8);
void Unk_14cec60(void*, u32);
void Unk_14cefc0(void*, void*, u8);
void Unk_14cf290(void*, u8);
void Unk_14cf610(void*, u16, u8, u8);
void Unk_14cfa60(void*, u16, u8);
void Unk_14cff70(void*, u16);
void Unk_14d0480(void*, u32);
void Unk_14d0980(void*, u32);
void Unk_14d0e80(void*, u16);

struct Unk_14cc210_Node {
    u8 _0[0x18];
    struct {
        u8 _0[0x8];
        void* field_8;
    }* field_18;
};
Unk_14cc210_Node* Unk_17ac6a0(void*);

// What the view hands the node at its +0x18: a value of its own.
struct Unk_14cc210_Slot {
    void Unk_Set(u64 arg) {
        void* target = field_18;
        if (target != nullptr) {
            field_8 = *Unk_5fd000(arg);
            Unk_17ac6a0(target)->field_18->field_8 = this;
        }
    }

    u64 field_0;
    u64 field_8;
    u64 field_10;
    void* field_18;
};

struct Unk_14cc210_Pane {
    u8 _0[0x58];
    u8 field_58;
};

inline void Unk_Start(u64 parts, u64 key) {
    Unk_14ab0c0(parts, reinterpret_cast<u64>(&key));
}

struct Unk_14cc210_View {
    // Stops an animation at a frame.
    void Unk_SetFrame(u64 key, f32 frame) {
        Unk_14ab0c0(field_78, reinterpret_cast<u64>(&key));
        Unk_14ab440(field_78, reinterpret_cast<u64>(&key), frame);
    }

    u8 _0[0x78];
    u64 field_78;
    Unk_12b1550_Parts field_80;
    u8 _e4[0x530 - 0xe4];
    Unk_14cc210_Slot field_530;
    u8 _550[0x8];
    Unk_14cc210_Pane* field_558;
    u8 _560[0x1760 - 0x560];
    Unk_12b1550_Parts field_1760;
    bool field_17c4;
    u8 _17c5[0x17d0 - 0x17c5];
    Unk_239a418* field_17d0;
    Unk_239a418* field_17d8;
};
PKMN_OFFSET_ASSERT(Unk_14cc210_View, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14cc210_View, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_14cc210_View, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_14cc210_View, field_1760, 0x1760);
PKMN_OFFSET_ASSERT(Unk_14cc210_View, field_17d0, 0x17d0);

struct Unk_14cc210_State {
    u8 _0[0x58];
    Unk_14cc210_View* field_58;
};
PKMN_OFFSET_ASSERT(Unk_14cc210_State, field_58, 0x58);

// 0x71014cc210
void Unk_14cc210(void* a0, u64 a1) {
    Unk_14cc210_View* view = static_cast<Unk_14cc210_State*>(a0)->field_58;
    Unk_14d1b20(view);
    view->field_530.Unk_Set(a1);
    if (view->field_17c4) {
        Unk_Start(view->field_78, view->field_1760.Anime("out"));
        view->field_558->field_58 |= 1;
        view->field_17c4 = false;
    }
}

// The card's data, as the view reads it.
struct Unk_14ce1f0_Card {
    u8 _0[0x1a];
    u8 field_1a;
    u8 field_1b;
    u32 field_1c;
    u16 field_20;
    u16 field_22;
    u8 _24;
    u8 field_25;
    u16 field_26;
    u32 field_28;
    u32 field_2c;
    u8 _30;
    u8 field_31;
    u8 _32[6];
    Unk_b6f8c0 field_38;
    u8 _39[0x170 - 0x39];
    u16 field_170;
    u8 field_172;
    u8 field_173;
    u8 _174[0x1b3 - 0x174];
    u8 field_1b3;
};
PKMN_OFFSET_ASSERT(Unk_14ce1f0_Card, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_14ce1f0_Card, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_14ce1f0_Card, field_1b3, 0x1b3);

// A reference passed by value: what the callee gets is its address.
template <class T>
inline void* Unk_ByValue(T value) {
    return &value;
}

// 0x71014ce1f0
void Unk_14ce1f0(void* a0, void* a1) {
    Unk_14cc210_View* view = static_cast<Unk_14cc210_View*>(a0);
    const Unk_14ce1f0_Card* card = static_cast<const Unk_14ce1f0_Card*>(a1);
    Unk_67bfa0(view->field_17d0);
    Unk_67be60_call(reinterpret_cast<Unk_67be60*>(view->field_17d0), reinterpret_cast<u64>(card));
    Unk_67bfa0(view->field_17d8);
    card->field_38.Unk_b6fa70(reinterpret_cast<Unk_67be60*>(view->field_17d8));
    Unk_14cea80(view, Unk_ByValue(Unk_239a418_Ref<Unk_239a418>(view->field_17d0)), card->field_1a,
                card->field_1b);
    Unk_14cec60(view, card->field_1c);
    Unk_14cefc0(view, Unk_ByValue(Unk_239a418_Ref<Unk_239a418>(view->field_17d8)), card->field_1b3);
    Unk_14cf290(view, card->field_25);
    Unk_14cf610(view, card->field_170, card->field_172, card->field_173);
    Unk_14cfa60(view, card->field_20, card->field_31);
    Unk_14cff70(view, card->field_26);
    Unk_14d0480(view, card->field_28);
    Unk_14d0980(view, card->field_2c);
    Unk_14d0e80(view, card->field_22);
    view->Unk_SetFrame(view->field_80.Anime("pattern_npc"), 1.0f);
    view->Unk_SetFrame(view->field_80.Anime("pattern_prog"), 0.0f);
}
