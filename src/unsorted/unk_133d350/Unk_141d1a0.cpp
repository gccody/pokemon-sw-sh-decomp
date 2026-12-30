// Scope: common
//
// The shop's view ("View_Shop"; the app is in Unk_1418910.cpp): what the player has to pay with.
// Placeholder names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

class Unk_23f4760;
class Unk_23a0ed0;
struct Unk_e83430;
u16 Unk_141a8b0(void* goods, u32 index);
u16 Unk_786c10_call(u16 item);
bool Unk_786cf0(u16 item);
u8 Unk_780ca0(u32 move, u8 arg);
u16 Unk_780d10(u32 move);
u8 Unk_780d40(u32 move);
u32 Unk_780d70(u32 move);
u16 Unk_780e00(u32 move);
bool Unk_780e30(u32 move);
void Unk_67d080(Unk_23a0ed0* texts, u32 index, Unk_239a418* message);
u64 Unk_8f3180(void* parts, void* key);
void Unk_e83430_call(const Unk_e83430* self, void* key);
void Unk_e83930(Unk_23f4760* self, const u64& key, f32 frame);
void Unk_1314fd0(void* words, u32 index, u32 move);
void Unk_1315270(void* words, u32 index, u32 item, u32);
void Unk_141e080(void* self);
void Unk_14ab0c0(u64 parts, u64 key);
void Unk_14ab440(u64 parts, u64 key, f32 frame);
void Unk_14d6920(void* self, u8 a1, u32 a2, void* pane, u32 a4, u32 a5);
struct Unk_136b790;
struct Unk_137baa0;
struct Unk_137b8b0;
u32 Unk_136b790_getField130(const Unk_136b790* self);
u32 Unk_137baa0_getField17c(const Unk_137baa0* self);
u32 Unk_137b8b0_getField64(const Unk_137b8b0* self);

void Unk_67d450(Unk_239a418* texts, u64* key, Unk_239a418* text);
void Unk_1315b90(void* words, u32 place, u32 number, u32 digits, u32, u32);
class Unk_14abe00_Parts;
void Unk_14ac040(Unk_14abe00_Parts* parts, const u64& pane, Unk_239a418* message, u32 kind);
void Unk_14ac370(Unk_14abe00_Parts* parts, u64 pane, u32 kind);

// What fills in a view's texts: the words (+0x2e0) and the message that's read (+0x2e8).
class Unk_14abe00_Parts : public Unk_239a418 {
public:
    Unk_239a418_Ref2<Unk_239a418> GetWords() const {
        return Unk_239a418_Ref2<Unk_239a418>(field_2e0);
    }
    Unk_239a418_Ref2<Unk_239a418> GetMessage() const {
        return Unk_239a418_Ref2<Unk_239a418>(field_2e8);
    }

    u8 _60[0x2e0 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_2e0;
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_14abe00_Parts, field_2e0, 0x2e0);

// What the app's views share (its +0x810).
class Unk_2439200_Work : public Unk_239a418 {
public:
    s32 field_60;  // what's sold
    u32 field_64;  // what's paid with
};
PKMN_OFFSET_ASSERT(Unk_2439200_Work, field_64, 0x64);

struct Unk_24ba4e0_Type {
    u8 _0[0x1e8];
    Unk_239a418_Ref<Unk_239a418> field_1e8;
    u8 _1f0[0x18];
    Unk_239a418_Ref<Unk_239a418> field_208;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_208, 0x208);
extern Unk_24ba4e0_Type* Unk_24ba4e0;

// The view's layout.
struct Unk_141d1a0_Layout {
    u8 _0[0x1b0];
    void* field_1b0;
    u8 _1b8[0x438 - 0x1b8];
    Unk_239a418_Ref<Unk_239a418> field_438;  // the move's type icon
};
PKMN_OFFSET_ASSERT(Unk_141d1a0_Layout, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_141d1a0_Layout, field_438, 0x438);

struct Unk_141d1a0_Self {
    u8 _0[0x100];
    Unk_141d1a0_Layout field_100;
    u8 _540[0x5d0 - 0x540];
    Unk_2439200_Work* field_5d0;
    u8 _5d8[0x20];
    void* field_5f8;         // what's on sale
    Unk_23a0ed0* field_600;  // the items' texts
    Unk_23a0ed0* field_608;  // the moves' texts
    Unk_239a418_Ref<Unk_23a0ed0> field_610;
    u32 field_618;
    u32 field_61c;
    u8 _620[0x10];
    Unk_14abe00_Parts* field_630;
};
PKMN_OFFSET_ASSERT(Unk_141d1a0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_141d1a0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_141d1a0_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_141d1a0_Self, field_630, 0x630);

namespace {

// Reads a message of the view's file.
inline void SetText(Unk_141d1a0_Self* self, u64 key) {
    Unk_239a418* texts = reinterpret_cast<Unk_239a418*>(self->field_610.m_ptr);
    u64 hash = key;
    Unk_67d450(texts, &hash, self->field_630->GetMessage().Get());
}
// Puts it in the pane of that name.
inline void SetPane(Unk_14abe00_Parts* parts, u64 pane) {
    Unk_14ac370(parts, reinterpret_cast<u64>(&pane), 10);
}

inline void SetMessage(Unk_14abe00_Parts* parts, u64 pane) {
    Unk_14ac040(parts, pane, parts->GetMessage().Get(), 10);
}
// Plays an animation at a frame.
inline void SetFrame(Unk_141d1a0_Self* self, u64 key, f32 frame) {
    Unk_14ab0c0(reinterpret_cast<u64>(self->field_630), reinterpret_cast<u64>(&key));
    Unk_14ab440(reinterpret_cast<u64>(self->field_630), reinterpret_cast<u64>(&key), frame);
}
// It sells moves, or the item has one.
inline bool HasMove(const Unk_141d1a0_Self* self, u16 item) {
    return self->field_5d0->field_60 == 3 || Unk_786cf0(item);
}
// The pane of that name.
inline void* FindPane(void* panes, u64 name) {
    return reinterpret_cast<void*>(Unk_8f3180(panes, &name));
}
template <class T>
inline const T* As(Unk_239a418* object) {
    return reinterpret_cast<const T*>(object);
}

// A move's number in the pane's text, or the text for none.
inline void SetPower(Unk_141d1a0_Self* self, u32 power) {
    if (power <= 1) {
        SetText(self, 0x7985c782aea2d209);
    } else {
        SetText(self, 0x0d633deac9107bdd);
        Unk_1315b90(self->field_630->GetWords().Get(), 0, power, 3, 0, 1);
    }
}

}  // namespace

// 0x710141d1a0
void Unk_141d1a0(void* a0) {
    Unk_141d1a0_Self* self = static_cast<Unk_141d1a0_Self*>(a0);
    u32 number;
    switch (self->field_5d0->field_64) {
        case 1:
            number = Unk_137baa0_getField17c(
                As<Unk_137baa0>(Unk_239a418_Ref2<Unk_239a418>(Unk_24ba4e0->field_208).Get()));
            SetText(self, 0x3c964d776269e1c8);
            break;
        case 2:
            number = Unk_136b790_getField130(
                As<Unk_136b790>(Unk_239a418_Ref2<Unk_239a418>(Unk_24ba4e0->field_1e8).Get()));
            SetText(self, 0x9c757eed1afbaa01);
            break;
        default:
            number = Unk_137b8b0_getField64(
                As<Unk_137b8b0>(Unk_239a418_Ref2<Unk_239a418>(Unk_24ba4e0->field_208).Get()));
            SetText(self, 0x3c92c4776266c326);
            break;
    }
    Unk_1315b90(self->field_630->GetWords().Get(), 0, number, 7, 1, 1);
    SetPane(self->field_630, 0x0e3bf6556fb33c43);
}

// 0x710141d680
void Unk_141d680(void* a0, u32 index, u64, u32 a3) {
    Unk_141d1a0_Self* self = static_cast<Unk_141d1a0_Self*>(a0);
    self->field_618 = index;
    self->field_61c = a3;
    const u16 item = Unk_141a8b0(self->field_5f8, index);
    const u32 move = Unk_786c10_call(item);
    if (HasMove(self, item)) {
        SetText(self, 0x7f77f908c098a039);
        Unk_1315270(self->field_630->GetWords().Get(), 0, item, 1);
        SetPane(self->field_630, 0x0bd6272a07cb5bd3);
        Unk_141d1a0_Layout* layout = &self->field_100;
        {
            Unk_239a418_Ref2<Unk_239a418> icon(layout->field_438);
            if (icon.Get() != nullptr) {
                Unk_14d6920(icon.Get(), Unk_780d40(move), 1,
                            FindPane(layout->field_1b0, 0x5d2815e6410ca328), 0, 0);
            }
        }
        {
            Unk_23f4760* parts = reinterpret_cast<Unk_23f4760*>(layout);
            u64 key = 0xeece457f567c44ed;
            Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(layout), &key);
            switch (Unk_780d70(move)) {
                case 0:
                    Unk_e83930(parts, key, 2.0f);
                    break;
                case 1:
                    Unk_e83930(parts, key, 0.0f);
                    break;
                case 2:
                    Unk_e83930(parts, key, 1.0f);
                    break;
            }
        }
        {
            SetPower(self, Unk_780d10(move));
            SetPane(self->field_630, 0x2fb13913312fe2a5);
        }
        if (Unk_780e30(move)) {
            SetText(self, 0x7985c782aea2d209);
        } else {
            const u32 accuracy = Unk_780e00(move);
            SetText(self, 0x0d633deac9107bdd);
            Unk_1315b90(self->field_630->GetWords().Get(), 0, accuracy, 3, 0, 1);
        }
        SetPane(self->field_630, 0x2fb13713312fdf3f);
        {
            const u32 count = Unk_780ca0(move, 0);
            SetText(self, 0x02f4a656509ddd0d);
            Unk_1315b90(self->field_630->GetWords().Get(), 0, count, 2, 0, 1);
            SetPane(self->field_630, 0x2fb13513312fdbd9);
        }
    }
    if (HasMove(self, item)) {
        SetText(self, 0x70bfc42a6950d8dc);
        Unk_1314fd0(self->field_630->GetWords().Get(), 0, Unk_786c10_call(item));
    } else {
        SetText(self, 0x7f77f908c098a039);
        Unk_1315270(self->field_630->GetWords().Get(), 0, item, 1);
    }
    SetPane(self->field_630, 0x055e9408dd2c19f5);
    if (HasMove(self, item))
        Unk_67d080(self->field_608, move, self->field_630->GetMessage().Get());
    else
        Unk_67d080(self->field_600, item, self->field_630->GetMessage().Get());
    SetMessage(self->field_630, 0x5c87c917e2849780);
    if (self->field_5d0->field_60 == 3)
        SetFrame(self, 0x4d43e4231201e4ef, 1.0f);
    else if (Unk_786cf0(item))
        SetFrame(self, 0x4d43e4231201e4ef, 2.0f);
    else
        SetFrame(self, 0x4d43e4231201e4ef, 0.0f);
    if (self->field_5d0->field_60 != 3)
        Unk_141e080(self);
}
